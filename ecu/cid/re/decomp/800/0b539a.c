// FUN_ram_000b539a @ ram:000b539a  (14 bytes)

undefined4 FUN_ram_000b539a(int param_1)

{
  return (&DAT_ram_010c1fec)[param_1 * 3];
}


/* ---- disassembly ----
ram:000b539a  mulhi 0xc,r6,r17
ram:000b539e  movhi 0x10c,r17,r17
ram:000b53a2  ld.w 0x1fec[r17],r10
ram:000b53a6  jmp [lp]
*/
