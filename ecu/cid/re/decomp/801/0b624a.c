// FUN_ram_000b624a @ ram:000b624a  (14 bytes)

undefined4 FUN_ram_000b624a(int param_1)

{
  return (&DAT_ram_010c2914)[param_1 * 3];
}


/* ---- disassembly ----
ram:000b624a  mulhi 0xc,r6,r17
ram:000b624e  movhi 0x10c,r17,r17
ram:000b6252  ld.w 0x2914[r17],r10
ram:000b6256  jmp [lp]
*/
