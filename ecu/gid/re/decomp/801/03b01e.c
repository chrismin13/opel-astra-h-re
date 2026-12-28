// FUN_ram_0003b01e @ ram:0003b01e  (18 bytes)

void FUN_ram_0003b01e(void)

{
  FUN_ram_0003afcc();
  return;
}


/* ---- disassembly ----
ram:0003b01e  add -0x4,sp
ram:0003b020  st.w lp,0x0[sp]
ram:0003b024  jarl 0x0003afcc,lp
ram:0003b028  ld.w 0x0[sp],lp
ram:0003b02c  add 0x4,sp
ram:0003b02e  jmp [lp]
*/
