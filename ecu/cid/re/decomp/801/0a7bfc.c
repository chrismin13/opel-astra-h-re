// tp2_sent @ ram:000a7bfc  (26 bytes)

/* Channel 2: 2C1 */

void tp2_sent(void)

{
  tp_confirm(&DAT_ram_01100eb4,0);
  return;
}


/* ---- disassembly ----
ram:000a7bfc  add -0x4,sp
ram:000a7bfe  st.w lp,0x0[sp]
ram:000a7c02  mov 0x1100eb4,r6
ram:000a7c08  mov 0x0,r7
ram:000a7c0a  jarl 0x000229b8,lp
ram:000a7c0e  ld.w 0x0[sp],lp
ram:000a7c12  add 0x4,sp
ram:000a7c14  jmp [lp]
*/
