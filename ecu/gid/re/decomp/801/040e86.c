// FUN_ram_00040e86 @ ram:00040e86  (18 bytes)

void FUN_ram_00040e86(void)

{
  FUN_ram_0001b55c();
  return;
}


/* ---- disassembly ----
ram:00040e86  add -0x4,sp
ram:00040e88  st.w lp,0x0[sp]
ram:00040e8c  jarl 0x0001b55c,lp
ram:00040e90  ld.w 0x0[sp],lp
ram:00040e94  add 0x4,sp
ram:00040e96  jmp [lp]
*/
