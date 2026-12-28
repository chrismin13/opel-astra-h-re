// tp3_sent @ ram:000a7cbe  (26 bytes)

/* Channel 3: 2C7 */

void tp3_sent(void)

{
  tp_confirm(&DAT_ram_01100ef0,0);
  return;
}


/* ---- disassembly ----
ram:000a7cbe  add -0x4,sp
ram:000a7cc0  st.w lp,0x0[sp]
ram:000a7cc4  mov 0x1100ef0,r6
ram:000a7cca  mov 0x0,r7
ram:000a7ccc  jarl 0x000229b8,lp
ram:000a7cd0  ld.w 0x0[sp],lp
ram:000a7cd4  add 0x4,sp
ram:000a7cd6  jmp [lp]
*/
