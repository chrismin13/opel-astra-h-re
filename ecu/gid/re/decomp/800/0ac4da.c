// FUN_ram_000ac4da @ ram:000ac4da  (26 bytes)

uint FUN_ram_000ac4da(void)

{
  return (uint)(DAT_ram_01044de0 * 1000) / 1000;
}


/* ---- disassembly ----
ram:000ac4da  movhi 0x104,r0,r17
ram:000ac4de  ld.w 0x4de0[r17],r17
ram:000ac4e2  movea 0x3e8,r0,r10
ram:000ac4e6  mulu r17,r10,r0
ram:000ac4ea  movea 0x3e8,r0,r15
ram:000ac4ee  divu r15,r10,r0
ram:000ac4f2  jmp [lp]
*/
