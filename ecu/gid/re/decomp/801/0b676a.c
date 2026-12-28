// FUN_ram_000b676a @ ram:000b676a  (24 bytes)

void FUN_ram_000b676a(int param_1,int param_2)

{
  FUN_ram_000b6758(param_1 + DAT_ram_01045e0c,param_2 + DAT_ram_01045e10);
  return;
}


/* ---- disassembly ----
ram:000b676a  movhi 0x104,r0,r17
ram:000b676e  ld.w 0x5e0c[r17],r17
ram:000b6772  movhi 0x104,r0,r16
ram:000b6776  ld.w 0x5e10[r16],r16
ram:000b677a  add r17,r6
ram:000b677c  add r16,r7
ram:000b677e  jr 0x000b6758
*/
