// FUN_ram_0003f078 @ ram:0003f078  (22 bytes)

void FUN_ram_0003f078(void)

{
  FUN_ram_0001402c();
  FUN_ram_0006aadc();
  return;
}


/* ---- disassembly ----
ram:0003f078  add -0x4,sp
ram:0003f07a  st.w lp,0x0[sp]
ram:0003f07e  jarl 0x0001402c,lp
ram:0003f082  jarl 0x0006aadc,lp
ram:0003f086  ld.w 0x0[sp],lp
ram:0003f08a  add 0x4,sp
ram:0003f08c  jmp [lp]
*/
