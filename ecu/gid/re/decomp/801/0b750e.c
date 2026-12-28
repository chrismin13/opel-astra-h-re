// FUN_ram_000b750e @ ram:000b750e  (34 bytes)

int FUN_ram_000b750e(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = (int)DAT_ram_01045dda;
  DAT_ram_01045f80 = FUN_ram_000b741a;
  DAT_ram_01045dda = param_1;
  return iVar1;
}


/* ---- disassembly ----
ram:000b750e  movhi 0x104,r0,r10
ram:000b7512  ld.b 0x5dda[r10],r10
ram:000b7516  movhi 0xb,r0,r17
ram:000b751a  movea 0x741a,r17,r17
ram:000b751e  movhi 0x104,r0,r1
ram:000b7522  st.w r17,0x5f80[r1]
ram:000b7526  movhi 0x104,r0,r1
ram:000b752a  st.b r6,0x5dda[r1]
ram:000b752e  jmp [lp]
*/
