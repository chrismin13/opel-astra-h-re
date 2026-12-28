// tp2_sent @ ram:000a6d4a  (26 bytes)

/* Channel 2: 2C1 */

void tp2_sent(void)

{
  tp_confirm(&DAT_ram_0110058c,0);
  return;
}


/* ---- disassembly ----
ram:000a6d4a  add -0x4,sp
ram:000a6d4c  st.w lp,0x0[sp]
ram:000a6d50  mov 0x110058c,r6
ram:000a6d56  mov 0x0,r7
ram:000a6d58  jarl 0x000229b8,lp
ram:000a6d5c  ld.w 0x0[sp],lp
ram:000a6d60  add 0x4,sp
ram:000a6d62  jmp [lp]
*/
