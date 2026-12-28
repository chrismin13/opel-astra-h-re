// nm_on_bus_on @ ram:0000a1d8  (18 bytes)

/* MS-CAN came up: tells the theft protection */

void nm_on_bus_on(void)

{
  theft_0211ee();
  return;
}


/* ---- disassembly ----
ram:0000a1d8  add -0x4,sp
ram:0000a1da  st.w lp,0x0[sp]
ram:0000a1de  jarl 0x00021296,lp
ram:0000a1e2  ld.w 0x0[sp],lp
ram:0000a1e6  add 0x4,sp
ram:0000a1e8  jmp [lp]
*/
