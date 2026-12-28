// FUN_ram_000ad39a @ ram:000ad39a  (26 bytes)

uint FUN_ram_000ad39a(void)

{
  return (uint)(DAT_ram_01045708 * 1000) / 1000;
}


/* ---- disassembly ----
ram:000ad39a  movhi 0x104,r0,r17
ram:000ad39e  ld.w 0x5708[r17],r17
ram:000ad3a2  movea 0x3e8,r0,r10
ram:000ad3a6  mulu r17,r10,r0
ram:000ad3aa  movea 0x3e8,r0,r15
ram:000ad3ae  divu r15,r10,r0
ram:000ad3b2  jmp [lp]
*/
