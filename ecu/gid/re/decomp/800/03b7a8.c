// FUN_ram_0003b7a8 @ ram:0003b7a8  (22 bytes)

void FUN_ram_0003b7a8(void)

{
  FUN_ram_0003b386(0x10e);
  return;
}


/* ---- disassembly ----
ram:0003b7a8  add -0x4,sp
ram:0003b7aa  st.w lp,0x0[sp]
ram:0003b7ae  movea 0x10e,r0,r6
ram:0003b7b2  jarl 0x0003b386,lp
ram:0003b7b6  ld.w 0x0[sp],lp
ram:0003b7ba  add 0x4,sp
ram:0003b7bc  jmp [lp]
*/
