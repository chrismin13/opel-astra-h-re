#!/usr/bin/env python3
"""Offline tests for tools/cim_read.py using the SimOp stand-in and the M:10.62 reference image.

    python3 -m unittest tools.test_cim_read
"""
import contextlib
import io
import tempfile
import unittest
from pathlib import Path

from tools import cim_read
from tools.cim_audio import CIM_TX, CIM_RX

REF = Path.home() / "Code" / "ghidra" / "cim" / "img" / "cim_10_lin.bin"


@unittest.skipUnless(REF.exists(), f"reference image not present: {REF}")
class TestCimRead(unittest.TestCase):
    def setUp(self):
        self.ref = REF.read_bytes()

    def test_flash_plan_covers_image_once(self):
        covered = bytearray(cim_read.IMG_SIZE)
        for _pp, _addr, size, off in cim_read.flash_plan():
            for i in range(off, off + size):
                covered[i] += 1
        self.assertTrue(all(c == 1 for c in covered), "every flash byte covered exactly once")

    def dump(self, op, **kw):
        """run_dump into a temporary directory -> (return code, printed text, saved flash)"""
        with tempfile.TemporaryDirectory() as d, contextlib.redirect_stdout(io.StringIO()) as t:
            rc = cim_read.run_dump(op, CIM_TX, CIM_RX, kw.pop("pin", "0000"), kw.pop("want_ram", False), True, out=Path(d), **kw)
            bins = list(Path(d).glob("*_sim.bin"))
            return rc, t.getvalue(), bins[0].read_bytes() if bins else None

    def test_dump_equals_reference(self):
        op = cim_read.SimOp(str(REF))
        rc, _, img = self.dump(op, want_ram=True)
        self.assertEqual(rc, 0)
        self.assertEqual(img, self.ref)
        self.assertTrue(cim_read.verify_flash(img)[0])
        self.assertEqual(op.sent[0], bytes([0xAA, 0x01, 0x7E]), "state is read before anything else")
        self.assertEqual(sum(x[:2] == b"\x3b\x60" for x in op.sent), 1, "the code is sent once")
        writes = {bytes(x[:2]) for x in op.sent if x[0] == 0x3B}
        self.assertEqual(writes, {b"\x3b\x60", b"\x3b\xa2"}, "no other 3B service")

    def test_locked(self):
        op = cim_read.SimOp(str(REF))
        with self.assertRaises(cim_read.ReadMemError):
            cim_read.read_mem(op, CIM_TX, CIM_RX, 0x3E, 0x4000, 0x10)

    def test_replaced_page_is_noticed(self):
        """Without the factory unlock the CIM reads page 30 whatever was asked."""
        op = cim_read.SimOp(str(REF), code_stored=False)
        with self.assertRaisesRegex(cim_read.ReadMemError, "page replaced"):
            cim_read.read_mem(op, CIM_TX, CIM_RX, 0x39, 0x8000, 0x10)

    def test_no_factory_unlock_reads_the_fixed_half(self):
        op = cim_read.SimOp(str(REF))
        rc, _, img = self.dump(op, factory=False, want_ram=True)
        self.assertEqual(rc, 0)
        self.assertEqual(img[0x18000:], self.ref[0x18000:])
        self.assertNotIn(cim_read.FACTORY_UNLOCK, op.sent)

    def test_code_not_sent_when_it_must_not_be(self):
        for kw, rc in (({"attempts": 9}, 2), ({"waiting": True}, 2), ({"code_stored": False}, 0)):
            op = cim_read.SimOp(str(REF), **kw)
            self.assertEqual(self.dump(op)[0], rc, kw)
            self.assertFalse([x for x in op.sent if x[:2] == b"\x3b\x60"], kw)

    def test_wrong_code_is_not_retried(self):
        op = cim_read.SimOp(str(REF), pin="1234")
        self.assertEqual(self.dump(op, pin="4321")[0], 3)
        self.assertEqual(op.attempts, 9)
        self.assertFalse([x for x in op.sent if x[0] == 0x23])


if __name__ == "__main__":
    unittest.main()
