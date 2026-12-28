// tp4_sent @ ram:000a6ece  (26 bytes)

/* Channel 4: 2C8 */

void tp4_sent(void)

{
  tp_confirm(&DAT_ram_01100604,0);
  return;
}


/* ---- disassembly ----
ram:000a6ece  add -0x4,sp
ram:000a6ed0  st.w lp,0x0[sp]
ram:000a6ed4  mov 0x1100604,r6
ram:000a6eda  mov 0x0,r7
ram:000a6edc  jarl 0x000229b8,lp
ram:000a6ee0  ld.w 0x0[sp],lp
ram:000a6ee4  add 0x4,sp
ram:000a6ee6  jmp [lp]
*/
