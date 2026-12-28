// FUN_ram_000b58aa @ ram:000b58aa  (24 bytes)

void FUN_ram_000b58aa(int param_1,int param_2)

{
  FUN_ram_000b5898(param_1 + DAT_ram_010454e0,param_2 + DAT_ram_010454e4);
  return;
}


/* ---- disassembly ----
ram:000b58aa  movhi 0x104,r0,r17
ram:000b58ae  ld.w 0x54e0[r17],r17
ram:000b58b2  movhi 0x104,r0,r16
ram:000b58b6  ld.w 0x54e4[r16],r16
ram:000b58ba  add r17,r6
ram:000b58bc  add r16,r7
ram:000b58be  jr 0x000b5898
*/
