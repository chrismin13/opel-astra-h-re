// FUN_ram_0003b2b4 @ ram:0003b2b4  (18 bytes)

void FUN_ram_0003b2b4(void)

{
  FUN_ram_0003b262();
  return;
}


/* ---- disassembly ----
ram:0003b2b4  add -0x4,sp
ram:0003b2b6  st.w lp,0x0[sp]
ram:0003b2ba  jarl 0x0003b262,lp
ram:0003b2be  ld.w 0x0[sp],lp
ram:0003b2c2  add 0x4,sp
ram:0003b2c4  jmp [lp]
*/
