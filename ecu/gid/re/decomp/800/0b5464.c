// FUN_ram_000b5464 @ ram:000b5464  (28 bytes)

void FUN_ram_000b5464(void)

{
  FUN_ram_000b5428();
  return;
}


/* ---- disassembly ----
ram:000b5464  add -0x8,sp
ram:000b5466  st.w lp,0x4[sp]
ram:000b546a  st.w r28,0x0[sp]
ram:000b546e  mov sp,r28
ram:000b5470  jarl 0x000b5428,lp
ram:000b5474  ld.w 0x4[sp],lp
ram:000b5478  ld.w 0x0[sp],r28
ram:000b547c  add 0x8,sp
ram:000b547e  jmp [lp]
*/
