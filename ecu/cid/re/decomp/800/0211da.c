// theft_021132 @ ram:000211da  (22 bytes)

/* Theft protection, not analysed */

void theft_021132(void)

{
  theft_tp_dispatch();
  theft_0204b0();
  return;
}


/* ---- disassembly ----
ram:000211da  add -0x4,sp
ram:000211dc  st.w lp,0x0[sp]
ram:000211e0  jarl 0x00021c04,lp
ram:000211e4  jarl 0x00020558,lp
ram:000211e8  ld.w 0x0[sp],lp
ram:000211ec  add 0x4,sp
ram:000211ee  jmp [lp]
*/
