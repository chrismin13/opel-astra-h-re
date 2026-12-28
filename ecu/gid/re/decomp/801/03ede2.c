// FUN_ram_0003ede2 @ ram:0003ede2  (22 bytes)

void FUN_ram_0003ede2(void)

{
  FUN_ram_0001402c();
  FUN_ram_0006ab5c();
  return;
}


/* ---- disassembly ----
ram:0003ede2  add -0x4,sp
ram:0003ede4  st.w lp,0x0[sp]
ram:0003ede8  jarl 0x0001402c,lp
ram:0003edec  jarl 0x0006ab5c,lp
ram:0003edf0  ld.w 0x0[sp],lp
ram:0003edf4  add 0x4,sp
ram:0003edf6  jmp [lp]
*/
