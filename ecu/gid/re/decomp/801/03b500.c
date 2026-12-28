// FUN_ram_0003b500 @ ram:0003b500  (18 bytes)

void FUN_ram_0003b500(void)

{
  FUN_ram_0003b0aa();
  return;
}


/* ---- disassembly ----
ram:0003b500  add -0x4,sp
ram:0003b502  st.w lp,0x0[sp]
ram:0003b506  jarl 0x0003b0aa,lp
ram:0003b50a  ld.w 0x0[sp],lp
ram:0003b50e  add 0x4,sp
ram:0003b510  jmp [lp]
*/
