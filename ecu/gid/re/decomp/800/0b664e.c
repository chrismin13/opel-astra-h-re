// FUN_ram_000b664e @ ram:000b664e  (34 bytes)

int FUN_ram_000b664e(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = (int)DAT_ram_010454ae;
  DAT_ram_01045654 = FUN_ram_000b655a;
  DAT_ram_010454ae = param_1;
  return iVar1;
}


/* ---- disassembly ----
ram:000b664e  movhi 0x104,r0,r10
ram:000b6652  ld.b 0x54ae[r10],r10
ram:000b6656  movhi 0xb,r0,r17
ram:000b665a  movea 0x655a,r17,r17
ram:000b665e  movhi 0x104,r0,r1
ram:000b6662  st.w r17,0x5654[r1]
ram:000b6666  movhi 0x104,r0,r1
ram:000b666a  st.b r6,0x54ae[r1]
ram:000b666e  jmp [lp]
*/
