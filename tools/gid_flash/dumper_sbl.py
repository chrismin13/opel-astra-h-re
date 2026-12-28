"""Stage 2 read-only V850 RAM bootloader dumper (0x03FFA000, ZERO flash erase/write code).

Loaded into GID internal RAM at 0x03FFA000 in place of GM's sbl.bin during Stage 2.
Matches the exact sbl.bin header ABI:
  +0x00: magic 55 AA 00 00
  +0x04: erase_fn(r6=cb_tbl, r7=addr, r8=len) -> u32 status
  +0x08: write_fn(...) -> returns 5 (error) immediately

When the bootloader invokes erase_fn(), this code NEVER touches flash control sequences.
Instead it opens two unused NEC FCAN channel 0 (MS-CAN) message buffers:
  - MB 30 (0x018003C0): TX CAN ID 0x647 (DLC 8)
  - MB 31 (0x018003E0): RX CAN ID 0x247 (exact match, IE=0 polled)

Protocol on MS-CAN 0x247 (host -> GID) / 0x647 (GID -> host):
  - On entry, GID sends beacon on 0x647:  B0 07 D0 01 55 AA 00 00
  - Host sends 0x247: [0xD0, addr_hi, addr_lo, count_frames (1..16), 0, 0, 0, 0]
    -> GID reads (count_frames * 6) bytes starting at 0x00000000 + (addr_hi<<8 | addr_lo)
    -> GID sends count_frames frames on 0x647: [0xD1, seq (0..count-1), b0..b5]
  - Host sends 0x247: [0xDF, 0, 0, 0, 0, 0, 0, 0]
    -> GID sends ACK on 0x647: [0xDF, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00]
    -> Disables MB 30 & MB 31 and returns 5 (flash-ID error) to the bootloader so the
       bootloader aborts cleanly without erasing a single byte of flash!
  - Calls watchdog/service callback [cb_tbl + 0]() continuously while waiting/sending,
    and auto-exits returning 5 after ~idle timeout if host disconnects.
"""
import struct
from ecu.gid.custom.build_gid_custom import (
    Asm,
    lp,
    r0,
    r6,
    r7,
    r8,
    r10,
    r11,
    r12,
    r13,
    r14,
    r15,
    r16,
    r26,
    r27,
    r28,
    r29,
    sp,
)
from .gbf import GbfImage, wrap_ram_sbl

SBL_LOAD_ADDR = 0x03FFA000
MB_TX = 0x01800000 + 32 * 30  # MB 30 = 0x018003C0
MB_RX = 0x01800000 + 32 * 31  # MB 31 = 0x018003E0
DUMP_TX_ID = 0x247  # Host -> GID
DUMP_RX_ID = 0x647  # GID -> Host


def build_dumper_sbl() -> GbfImage:
    """Assemble the read-only bootloader dumper SBL and verify it contains zero flash commands."""
    a = Asm(SBL_LOAD_ADDR)

    # Header matching stock sbl.bin (0x03FFA000):
    # +0x00: 55 AA 00 00
    # +0x04: &erase_fn (dumper entry)
    # +0x08: &write_fn (always returns 5)
    a.w32(0x0000AA55)
    a.fixups.append((len(a.buf), "abs32", "dumper_entry"))
    a.w32(0)
    a.fixups.append((len(a.buf), "abs32", "write_stub"))
    a.w32(0)

    # write_stub: always returns 5 (never writes flash)
    a.label("write_stub")
    a.movi(5, r10)
    a.jmp(lp)

    # kick_wd(): if r29 (cb_tbl) != 0 and [r29] != 0, call [r29]()
    # Preserves r26..r29, lp.
    a.label("kick_wd")
    a.addi(-8, sp, sp)
    a.st_w(lp, 4, sp)
    a.cmp(r0, r29)
    a.b("e", "kw_done")
    a.ld_w(0, r29, r10)
    a.cmp(r0, r10)
    a.b("e", "kw_done")
    a.mov32("kw_done", lp)
    a.jmp(r10)
    a.label("kw_done")
    a.ld_w(4, sp, lp)
    a.addi(8, sp, sp)
    a.jmp(lp)

    # tx_frame(r6 = ptr to 8 bytes): transmits CAN ID 0x647 DLC 8 on MB 30 and waits for completion
    a.label("tx_frame")
    a.addi(-16, sp, sp)
    a.st_w(lp, 12, sp)
    a.st_w(r26, 8, sp)
    a.mov(r6, r26)
    a.mov32(MB_TX, r11)
    # Unlock MB 30 (clear RDY/TRQ)
    a.movea(0x00FF, r0, r10)
    a.st_h(r10, 0x16, r11)
    # Wait RDY (bit 0) clear
    a.label("tx_wait_unlock")
    a.ld_bu(0x15, r11, r10)
    a.andi(1, r10, r10)
    a.cmp(r0, r10)
    a.b("ne", "tx_wait_unlock")
    # Set config=0x01 (ch0 TX), ID=0x647<<2, DLC=8, copy 8 data bytes
    a.movi(1, r10)
    a.st_b(r10, 0x14, r11)
    a.st_h(r0, 0x10, r11)
    a.movea(DUMP_RX_ID << 2, r0, r10)
    a.st_h(r10, 0x12, r11)
    a.movi(8, r10)
    a.st_b(r10, 4, r11)
    for i in range(8):
        a.ld_bu(i, r26, r10)
        a.st_b(r10, 8 + i, r11)
    # Trigger TX: set RDY + TRQ (0x0300)
    a.movea(0x0300, r0, r10)
    a.st_h(r10, 0x16, r11)
    # Wait TRQ (bit 1) clear, kicking watchdog
    a.label("tx_wait_done")
    a.jarl("kick_wd")
    a.mov32(MB_TX, r11)
    a.ld_bu(0x15, r11, r10)
    a.andi(2, r10, r10)
    a.cmp(r0, r10)
    a.b("ne", "tx_wait_done")
    a.ld_w(8, sp, r26)
    a.ld_w(12, sp, lp)
    a.addi(16, sp, sp)
    a.jmp(lp)

    # Beacon payload (8 bytes)
    a.align(4)
    a.label("beacon_bytes")
    for b in (0xB0, 0x07, 0xD0, 0x01, 0x55, 0xAA, 0x00, 0x00):
        a.buf.append(b)
    a.label("ack_done_bytes")
    for b in (0xDF, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00):
        a.buf.append(b)

    # dumper_entry(r6=cb_tbl, r7=addr, r8=len) -> returns 5 (abort cleanly, 0 bytes erased)
    a.label("dumper_entry")
    a.addi(-32, sp, sp)
    a.st_w(lp, 28, sp)
    a.st_w(r29, 24, sp)
    a.st_w(r28, 20, sp)
    a.st_w(r27, 16, sp)
    a.st_w(r26, 12, sp)
    # sp[0..7] = 8-byte TX frame scratch buffer
    a.mov(r6, r29)  # r29 = cb_tbl

    # Configure MB 31 (RX 0x247 exact match, ch 0 = MS-CAN, IE = 0 polled)
    a.mov32(MB_RX, r28)
    a.movea(0x00FF, r0, r10)
    a.st_h(r10, 0x16, r28)
    a.label("rx_wait_unlock")
    a.ld_bu(0x15, r28, r10)
    a.andi(1, r10, r10)
    a.cmp(r0, r10)
    a.b("ne", "rx_wait_unlock")
    a.movi(0x09, r10)  # ch0 (1) | type=1 (exact match RX: 1<<3)
    a.st_b(r10, 0x14, r28)
    a.st_h(r0, 0x10, r28)
    a.movea(DUMP_TX_ID << 2, r0, r10)
    a.st_h(r10, 0x12, r28)
    a.movea(0x01FE, r0, r10)  # set RDY (bit 0), clear DN/MOW/etc., IE=0
    a.st_h(r10, 0x16, r28)

    # Send initial "alive" beacon on 0x647
    a.mov32("beacon_bytes", r6)
    a.jarl("tx_frame")

    # Main polling loop with generous idle counter (~4M iterations ~= ~20-60 s)
    a.label("poll_reset")
    a.mov32(4_000_000, r27)

    a.label("poll_loop")
    a.jarl("kick_wd")
    a.ld_bu(0x15, r28, r10)
    a.andi(4, r10, r10)  # DN bit (bit 2)
    a.cmp(r0, r10)
    a.b("ne", "got_cmd")
    a.addi5(-1, r27)
    a.cmp(r0, r27)
    a.b("ne", "poll_loop")
    a.jr("exit_dumper")

    a.label("got_cmd")
    # Read command bytes from MB 31 + 8..11, then clear DN (bit 2 = 0x0004)
    a.ld_bu(8, r28, r12)   # cmd
    a.ld_bu(9, r28, r13)   # addr_hi
    a.ld_bu(10, r28, r14)  # addr_lo
    a.ld_bu(11, r28, r15)  # count_frames (1..16)
    a.movi(4, r10)
    a.st_h(r10, 0x16, r28)

    # Cmd 0xDF: finish cleanly
    a.movea(0xDF, r0, r10)
    a.cmp(r10, r12)
    a.b("ne", "chk_read")
    a.mov32("ack_done_bytes", r6)
    a.jarl("tx_frame")
    a.jr("exit_dumper")

    # Cmd 0xD0: read count_frames * 6 bytes starting at (addr_hi<<8 | addr_lo)
    a.label("chk_read")
    a.movea(0xD0, r0, r10)
    a.cmp(r10, r12)
    a.b("ne", "poll_reset")
    # r26 = start address (16-bit 0x0000..0xFFFF)
    a.mov(r13, r26)
    a.shl(8, r26)
    a.or_(r14, r26)
    # Clamp count to 1..16
    a.cmp(r0, r15)
    a.b("e", "poll_reset")
    a.movea(16, r0, r10)
    a.cmp(r10, r15)
    a.b("nh", "cnt_ok")
    a.mov(r10, r15)
    a.label("cnt_ok")
    # Save (r15=count, r16=seq=0) across tx_frame using r27 (count) and r16? Use sp[8] for count/seq!
    a.st_b(r15, 8, sp)
    a.st_b(r0, 9, sp)

    a.label("send_chunk_loop")
    a.ld_bu(9, sp, r14)    # seq
    a.movea(0xD1, r0, r10)
    a.st_b(r10, 0, sp)
    a.st_b(r14, 1, sp)
    for i in range(6):
        a.ld_bu(i, r26, r10)
        a.st_b(r10, 2 + i, sp)
    a.addi5(6, r26)
    a.mov(sp, r6)
    a.jarl("tx_frame")
    # seq++, loop while seq < count
    a.ld_bu(9, sp, r14)
    a.addi5(1, r14)
    a.st_b(r14, 9, sp)
    a.ld_bu(8, sp, r15)
    a.cmp(r15, r14)
    a.b("l", "send_chunk_loop")
    a.jr("poll_reset")

    a.label("exit_dumper")
    # Cleanly disable MB 30 and MB 31 before returning to bootloader
    a.mov32(MB_TX, r10)
    a.movea(0x00FF, r0, r11)
    a.st_h(r11, 0x16, r10)
    a.st_b(r0, 0x14, r10)
    a.st_h(r11, 0x16, r28)
    a.st_b(r0, 0x14, r28)

    # Return 5 (non-zero error) so bootloader aborts cleanly without touching flash
    a.movi(5, r10)
    a.ld_w(12, sp, r26)
    a.ld_w(16, sp, r27)
    a.ld_w(20, sp, r28)
    a.ld_w(24, sp, r29)
    a.ld_w(28, sp, lp)
    a.addi(32, sp, sp)
    a.jmp(lp)

    code = a.link()
    # Safety check: verify zero NOR-flash unlock addresses (0x0AAA / 0x0554) appear anywhere in code
    assert b"\xaa\x0a" not in code and b"\x54\x05" not in code, "unexpected flash unlock constant in read-only dumper"
    return wrap_ram_sbl(SBL_LOAD_ADDR, code)
