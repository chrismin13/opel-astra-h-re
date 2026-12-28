// FUN_ram_000b6308 @ ram:000b6308  (28 bytes)

void FUN_ram_000b6308(void)

{
  FUN_ram_000b6166();
  return;
}


/* ---- disassembly ----
ram:000b6308  add -0x8,sp
ram:000b630a  st.w lp,0x4[sp]
ram:000b630e  st.w r28,0x0[sp]
ram:000b6312  mov sp,r28
ram:000b6314  jarl 0x000b6166,lp
ram:000b6318  ld.w 0x4[sp],lp
ram:000b631c  ld.w 0x0[sp],r28
ram:000b6320  add 0x8,sp
ram:000b6322  jmp [lp]
*/
