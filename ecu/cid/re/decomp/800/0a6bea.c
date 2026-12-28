// tp0_sent @ ram:000a6bea  (26 bytes)

/* Channel 0: 646 */

void tp0_sent(void)

{
  tp_confirm(&DAT_ram_01100514,0);
  return;
}


/* ---- disassembly ----
ram:000a6bea  add -0x4,sp
ram:000a6bec  st.w lp,0x0[sp]
ram:000a6bf0  mov 0x1100514,r6
ram:000a6bf6  mov 0x0,r7
ram:000a6bf8  jarl 0x000229b8,lp
ram:000a6bfc  ld.w 0x0[sp],lp
ram:000a6c00  add 0x4,sp
ram:000a6c02  jmp [lp]
*/
