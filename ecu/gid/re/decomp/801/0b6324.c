// FUN_ram_000b6324 @ ram:000b6324  (28 bytes)

void FUN_ram_000b6324(void)

{
  FUN_ram_000b62e8();
  return;
}


/* ---- disassembly ----
ram:000b6324  add -0x8,sp
ram:000b6326  st.w lp,0x4[sp]
ram:000b632a  st.w r28,0x0[sp]
ram:000b632e  mov sp,r28
ram:000b6330  jarl 0x000b62e8,lp
ram:000b6334  ld.w 0x4[sp],lp
ram:000b6338  ld.w 0x0[sp],r28
ram:000b633c  add 0x8,sp
ram:000b633e  jmp [lp]
*/
