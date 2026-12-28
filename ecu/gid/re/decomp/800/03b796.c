// FUN_ram_0003b796 @ ram:0003b796  (18 bytes)

void FUN_ram_0003b796(void)

{
  FUN_ram_0003b340();
  return;
}


/* ---- disassembly ----
ram:0003b796  add -0x4,sp
ram:0003b798  st.w lp,0x0[sp]
ram:0003b79c  jarl 0x0003b340,lp
ram:0003b7a0  ld.w 0x0[sp],lp
ram:0003b7a4  add 0x4,sp
ram:0003b7a6  jmp [lp]
*/
