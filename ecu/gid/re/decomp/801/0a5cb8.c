// FUN_ram_000a5cb8 @ ram:000a5cb8  (24 bytes)

void FUN_ram_000a5cb8(void)

{
  FUN_ram_000a5f76(4,0x640);
  return;
}


/* ---- disassembly ----
ram:000a5cb8  add -0x4,sp
ram:000a5cba  st.w lp,0x0[sp]
ram:000a5cbe  mov 0x4,r6
ram:000a5cc0  movea 0x640,r0,r7
ram:000a5cc4  jarl 0x000a5f76,lp
ram:000a5cc8  ld.w 0x0[sp],lp
ram:000a5ccc  add 0x4,sp
ram:000a5cce  jmp [lp]
*/
