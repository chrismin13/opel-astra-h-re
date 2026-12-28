// tp3_sent @ ram:000a6e0c  (26 bytes)

/* Channel 3: 2C7 */

void tp3_sent(void)

{
  tp_confirm(&DAT_ram_011005c8,0);
  return;
}


/* ---- disassembly ----
ram:000a6e0c  add -0x4,sp
ram:000a6e0e  st.w lp,0x0[sp]
ram:000a6e12  mov 0x11005c8,r6
ram:000a6e18  mov 0x0,r7
ram:000a6e1a  jarl 0x000229b8,lp
ram:000a6e1e  ld.w 0x0[sp],lp
ram:000a6e22  add 0x4,sp
ram:000a6e24  jmp [lp]
*/
