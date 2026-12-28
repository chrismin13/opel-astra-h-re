"""Checks of Doom on the emulated GID (about 40 s). Skipped when ecu/gid/doom/build.py (for Menu: with --menu) has not run.

    python3 -m unittest tools.gid_emu.test_doom.Doom -v
    python3 -m unittest tools.gid_emu.test_doom.Menu -v
"""
import unittest
from concurrent.futures import ProcessPoolExecutor

from tools.gid_emu import doom as D


def lit(rows):
    return sum(map(sum, rows)) / (D.W * D.H)


def level(m):
    """Start map m, walk, turn and shoot, look at the map, leave the level."""
    b = D.DoomBoard()
    b.run_ms(1500)
    b.cpu.call(b.sym["G_DeferedInitNew"], 2, 1, m)
    b.run_ms(2500)
    out = {"view": b.frame()}
    for k in ("UP", "B"):
        b.key(k, True)
    b.run_ms(1500)
    b.key("LEFT", True)
    b.run_ms(1500)
    for k in ("UP", "B", "LEFT"):
        b.key(k, False)
    b.run_ms(500)
    out["moved"] = b.frame()
    b.key("SELECT", True)
    b.run_ms(100)
    b.key("SELECT", False)
    b.run_ms(400)
    out["map"] = b.frame()
    b.cpu.call(b.sym["G_ExitLevel"])
    b.run_ms(6000)
    out["exit"] = b.frame()
    return out


class Doom(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        if not (D.DIR / "doomgid.bin").exists():
            raise unittest.SkipTest("Doom is not built")

    def test_levels(self):
        """All nine maps load, draw, react to the pad and end. DoomBoard raises on I_Error, bad memory and bad opcodes."""
        with ProcessPoolExecutor(4) as ex:
            for m, o in enumerate(ex.map(level, range(1, 10)), 1):
                with self.subTest(map=m):
                    self.assertNotEqual(o["view"], o["moved"])
                    self.assertNotEqual(o["moved"], o["map"])
                    self.assertTrue(all(0.02 < lit(f) < 0.9 for f in o.values()), {k: round(lit(f), 2) for k, f in o.items()})

    def test_radio_controls(self):
        """The radio's own messages: SETTINGS opens the menu, the knob moves in it, pressing it chooses."""
        b = D.DoomBoard()
        b.run_ms(2000)
        title = b.frame()

        def msg(*d):
            b.send(0, 0x201, bytes(d))
            b.run_ms(150)
            return b.frame()
        msg(1, 0xFF, 0)
        menu = msg(0, 0xFF, 0)
        self.assertLess(lit(menu), lit(title) / 2)
        self.assertNotEqual(menu, msg(8, 0x6A, 1))
        msg(8, 0x6A, 0xFF)
        for _ in range(3):
            msg(1, 0x6B, 0)
            msg(0, 0x6B, 0)
        b.run_ms(3000)
        self.assertEqual([1] * D.W, b.frame()[112])           # the line above the status bar


class Menu(unittest.TestCase):
    """Doom as a line of the board computer menu, in a car with the engine running."""
    @classmethod
    def setUpClass(cls):
        if not (D.DIR / "doommenu.bin").exists():
            raise unittest.SkipTest("Doom is not built with --menu")

    def setUp(self, **board):
        self.car = D.menu_car(**board)
        self.b = self.car.b
        self.b.run_ms(9000)
        self.main = self.b.frame()
        self.saved = self.values()

    def values(self):
        """The settings, without the two pages that the stock program itself renews at each save: key settings and error bits."""
        m = self.b.eeprom.mem
        return bytes(m[:0x360] + m[0x380:0x3E0])

    def tap(self, *names, ms=300):
        for k in names:
            self.b.key(k, True)
            self.b.run_ms(100)
            self.b.key(k, False)
            self.b.run_ms(ms)

    def drive(self, kmh):
        self.car.override[0x108] = lambda d: d[:4] + (kmh * 128).to_bytes(2, "big") + d[6:]
        self.b.run_ms(500)

    def to_line(self):
        self.tap("BC", "DOWN", "DOWN", "DOWN", "DOWN", "DOWN")  # BC 1, BC 2, Timer, Sport, Service, Doom

    def start(self):
        self.to_line()
        self.tap("A", "RIGHT", "A")
        self.b.run_ms(3000)
        self.assertTrue(self.b.playing)

    def assert_stock_again(self):
        self.b.run_ms(9000)
        self.assertFalse(self.b.playing)
        self.assertEqual(1, len(self.b.resets))
        self.assertEqual(self.main, self.b.frame())             # with the trip values
        self.assertEqual(self.saved, self.values())

    def test_asks_first(self):
        """One press asks, the second one says No."""
        self.to_line()
        line = self.b.frame()
        self.tap("A")
        asked = self.b.frame()
        self.assertNotEqual(line, asked)
        self.tap("A")
        self.b.run_ms(3000)
        self.assertEqual(line, self.b.frame())
        self.tap("A", "RIGHT", "LEFT")
        self.assertEqual(asked, self.b.frame())                 # the question starts at No every time
        self.assertFalse(self.b.playing or self.b.resets)

    def test_seven_lines(self):
        """With tyre pressures the list has seven lines and slides; Doom starts from there and ends as always."""
        from tools.gid_emu.scenes.functions import ee
        self.setUp(eeprom=ee({0x97: 0x0B}))
        self.tap("BC")
        frames = [self.b.frame()]
        for _ in range(6):
            self.tap("DOWN")
            frames.append(self.b.frame())
        self.assertEqual(7, len({str(f) for f in frames}))
        self.tap("A", "RIGHT", "A")
        self.b.run_ms(3000)
        self.assertTrue(self.b.playing)
        self.b.key("BC", True)
        self.b.run_ms(1800)
        self.b.key("BC", False)
        self.assert_stock_again()

    def test_play_and_hold_bc(self):
        self.start()
        self.tap("START", "A", "A", "A")
        self.b.run_ms(8000)                                     # longer than the watchdog and the stock program's time limits
        self.assertFalse(self.b.resets)
        self.assertEqual([1] * D.W, self.b.frame()[112])        # the line above the status bar
        # Real Opera repeats 01 <key> <hold_cnt> every 100 ms while held: must not double-click!
        self.b.send(0, 0x201, bytes([1, 0x01, 0]))              # BC press -> opens automap
        self.b.run_ms(100)
        self.b.send(0, 0x201, bytes([1, 0x01, 1]))              # 100 ms hold repeat -> must NOT close automap
        self.b.run_ms(100)
        self.b.send(0, 0x201, bytes([0, 0x01, 1]))              # BC release
        self.b.run_ms(300)
        automap = self.b.frame()
        self.b.send(0, 0x201, bytes([1, 0x01, 0]))              # second BC press -> closes automap
        self.b.run_ms(100)
        self.b.send(0, 0x201, bytes([0, 0x01, 0]))
        self.b.run_ms(300)
        self.assertNotEqual(automap, self.b.frame())
        self.tap("BC", ms=1000)
        self.assertTrue(self.b.playing)                         # a short press does nothing
        self.b.key("BC", True)
        self.b.run_ms(1800)
        self.b.key("BC", False)
        self.assert_stock_again()

    def test_quit_game(self):
        self.start()
        self.tap("START", "UP", "A")                            # Quit Game is the last line
        self.assert_stock_again()

    def test_only_when_parked(self):
        self.drive(20)
        self.to_line()
        self.tap("A", "RIGHT", "A")
        self.b.run_ms(3000)
        self.assertFalse(self.b.playing)
        self.drive(0)
        self.tap("A")
        self.b.run_ms(3000)
        self.assertTrue(self.b.playing)
        self.drive(20)
        self.b.run_ms(9000)
        self.assertFalse(self.b.playing)
        self.assertEqual(1, len(self.b.resets))

    def test_ignition_off_exits(self):
        """Ignition switched off (LS 0x170 power mode 0) exits Doom back to stock so the GID can sleep."""
        self.start()
        self.car.override[0x170] = lambda d: bytes([0x00]) + d[1:]
        self.b.run_ms(2000)
        self.assertFalse(self.b.playing)
        self.assertEqual(1, len(self.b.resets))

    def test_ignition_lost_exits(self):
        """If LS 0x170 stops arriving (CIM asleep after key-off), Doom exits within ~5 s back to stock."""
        self.start()
        self.b.run_ms(1000)
        self.assertTrue(self.b.playing)
        self.car.block.add(0x170)
        self.b.run_ms(7000)
        self.assertFalse(self.b.playing)
        self.assertEqual(1, len(self.b.resets))

    def test_idle_timeout_exits(self):
        """5 minutes with no button/knob input exits Doom so it cannot drain the battery."""
        import re, subprocess
        from ecu.gid.doom.build import CC
        self.start()
        out = subprocess.check_output([CC.with_name("v850-elf-nm"), D.DIR / "doommenu.elf"], text=True)
        syms = {m[2]: int(m[1], 16) for m in re.finditer(r"^(\w+) \w _(\S+)$", out, re.M)}
        now = self.b.cpu.u32(syms["ms"])
        self.b.cpu.w32(syms["last_input_ms"], (now - 299500) & 0xFFFFFFFF)
        self.b.run_ms(1500)
        self.assertFalse(self.b.playing)
        self.assertEqual(1, len(self.b.resets))

    def test_bus_keepalive(self):
        """While Doom runs, it keeps MS-CAN (0x506 ring, 0x2B0, 0x450, 0x696) and LS-CAN (0x626) alive so the radio never sleeps."""
        self.start()
        self.b.tx.clear()
        self.b.send(0, 0x501, bytes.fromhex("6101420601204000"))
        self.b.send(0, 0x508, bytes.fromhex("1801421600000000"))
        self.b.run_ms(3000)
        ms_ids = {cid for _, ch, cid, _ in self.b.tx if ch == 0}
        ls_ids = {cid for _, ch, cid, _ in self.b.tx if ch == 1}
        self.assertTrue({0x506, 0x2B0, 0x450, 0x696} <= ms_ids, ms_ids)
        self.assertIn(0x626, ls_ids)
        r506 = [d for _, ch, cid, d in self.b.tx if ch == 0 and cid == 0x506][-1]
        self.assertEqual(r506[:4], bytes([0x86, 0x01, 0x42, 0x16]))

    def test_steering_wheel_controls(self):
        """LS-CAN 0x175 walks (Left UP), turns (Left roller), and exits cleanly on 2 s Left press hold."""
        self.start()
        self.tap("START", "A", "A", "A")
        self.b.run_ms(2000)
        view0 = self.b.frame()
        self.car.block.add(0x175)
        for _ in range(15):                                     # hold Left UP (walk forward) for 1.5 s
            self.b.send(1, 0x175, bytes([0, 0, 0, 0, 0, 0x40, 0, 0]))
            self.b.run_ms(100)
        self.b.send(1, 0x175, bytes(8))
        self.b.run_ms(300)
        view1 = self.b.frame()
        self.assertNotEqual(view0, view1)
        for _ in range(5):                                      # roll Left roller (turn right)
            self.b.send(1, 0x175, bytes([0, 0, 0, 0, 0, 0, 1, 0]))
            self.b.run_ms(100)
        self.b.run_ms(400)
        view2 = self.b.frame()
        self.assertNotEqual(view1, view2)
        for _ in range(23):                                     # hold Left roller press for 2.3 s -> exit Doom
            self.b.send(1, 0x175, bytes([0, 0, 0, 0, 0, 0x30, 0, 0]))
            self.b.run_ms(100)
            if not self.b.playing:
                break
        self.assert_stock_again()

    def test_p41_hardware_reset_real_bootloader(self):
        """Even with WDT disabled, _gid_restart pulls P4.1 low (stock 03f0b6.c) to hard-reset through the real bootloader."""
        from pathlib import Path
        bls = sorted(Path("ecu/gid/backups").glob("*_bootloader_0000_7fff.bin"))
        if not bls:
            self.skipTest("no real bootloader dump")
        bl_path = bls[0]
        self.start()
        self.tap("START", "A", "A", "A")
        self.b.run_ms(2000)
        self.b.cpu.write(0, bl_path.read_bytes())
        self.b.cpu.s.vec_base = 0x0000
        self.b.WATCHDOG = 10**9                                 # disable WDT: reset MUST come from P4.1!
        self.b.fed = 10**18
        self.b.send(0, 0x201, bytes([0x01, 0x01, 0x14]))        # BC hold -> I_Quit() -> P4.1 low -> reset
        self.b.run_ms(4000)
        self.assertFalse(self.b.playing)
        self.assertEqual(1, len(self.b.resets))
        self.assertEqual(0x01008000, self.b.cpu.s.r[4])         # stock 8.0.0 gp restored!
        self.assertIn(0x506, {cid for _, ch, cid, _ in self.b.tx if ch == 0})

    def test_real_car_session(self):
        """End-to-end real-car constraints: real bootloader, >15 s Opera sleep gate, 100 ms Opera repeats, LS 0x175, P4.1 reset."""
        from pathlib import Path
        bls = sorted(Path("ecu/gid/backups").glob("*_bootloader_0000_7fff.bin"))
        if not bls:
            self.skipTest("no real bootloader dump")
        bl_path = bls[0]
        self.b.cpu.write(0, bl_path.read_bytes())
        self.b.cpu.s.vec_base = 0x0000
        self.start()

        def opera_press(code, hold_ms=150):
            self.assertTrue(self.car.opera_on, "Opera went silent on MS-CAN!")
            for n in range(hold_ms // 100 + 1):
                self.b.send(0, 0x201, bytes([1, code, n]))
                self.b.run_ms(min(100, hold_ms - n * 100) if n * 100 < hold_ms else 10)
            self.b.send(0, 0x201, bytes([0, code, hold_ms // 100]))
            self.b.run_ms(300)

        opera_press(0xFF)                                       # SETTINGS (held 150 ms -> 2 frames, must open menu once!)
        opera_press(0x6B)                                       # New Game (150 ms -> must not skip episode!)
        opera_press(0x6B)                                       # Episode 1
        opera_press(0x6B)                                       # Hurt Me Plenty
        self.b.run_ms(16000)                                    # >15 s: Opera MUST still be awake via Doom's 0x506/0x450!
        self.assertTrue(self.car.opera_on)
        self.assertEqual([1] * D.W, self.b.frame()[112])        # status bar active in E1M1
        self.assertEqual(2, self.b.wdm)                         # locked to stock NMI-only (0x90) — WDT cannot fake-reset!
        for n in range(18):                                     # hold BC 1.8 s over real Opera 0x201 -> P4.1 hard reset!
            self.assertTrue(self.car.opera_on)
            self.b.send(0, 0x201, bytes([1, 0x01, n]))
            self.b.run_ms(100)
            if not self.b.playing:
                break
        self.b.run_ms(4000)
        self.assertFalse(self.b.playing)
        self.assertEqual(1, len(self.b.resets))
        self.assertEqual(0x01008000, self.b.cpu.s.r[4])


if __name__ == "__main__":
    unittest.main()
