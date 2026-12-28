// FUN_ram_0003edd0 @ ram:0003edd0  (18 bytes)

void FUN_ram_0003edd0(void)

{
  FUN_ram_00013fda();
  return;
}


/* ---- disassembly ----
ram:0003edd0  add -0x4,sp
ram:0003edd2  st.w lp,0x0[sp]
ram:0003edd6  jarl 0x00013fda,lp
ram:0003edda  ld.w 0x0[sp],lp
ram:0003edde  add 0x4,sp
ram:0003ede0  jmp [lp]
*/
