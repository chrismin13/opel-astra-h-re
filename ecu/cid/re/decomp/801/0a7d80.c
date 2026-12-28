// tp4_sent @ ram:000a7d80  (26 bytes)

/* Channel 4: 2C8 */

void tp4_sent(void)

{
  tp_confirm(&DAT_ram_01100f2c,0);
  return;
}


/* ---- disassembly ----
ram:000a7d80  add -0x4,sp
ram:000a7d82  st.w lp,0x0[sp]
ram:000a7d86  mov 0x1100f2c,r6
ram:000a7d8c  mov 0x0,r7
ram:000a7d8e  jarl 0x000229b8,lp
ram:000a7d92  ld.w 0x0[sp],lp
ram:000a7d96  add 0x4,sp
ram:000a7d98  jmp [lp]
*/
