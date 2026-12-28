// FUN_ram_000a56c0 @ ram:000a56c0  (34 bytes)

void FUN_ram_000a56c0(void)

{
  FUN_ram_000a54e2(&DAT_ram_010421d0);
  FUN_ram_000b57d8(&DAT_ram_0100252c);
  return;
}


/* ---- disassembly ----
ram:000a56c0  add -0x4,sp
ram:000a56c2  st.w lp,0x0[sp]
ram:000a56c6  mov 0x10421d0,r6
ram:000a56cc  jarl 0x000a54e2,lp
ram:000a56d0  mov 0x100252c,r6
ram:000a56d6  jarl 0x000b57d8,lp
ram:000a56da  ld.w 0x0[sp],lp
ram:000a56de  add 0x4,sp
ram:000a56e0  jmp [lp]
*/
