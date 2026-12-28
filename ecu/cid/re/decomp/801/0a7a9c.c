// tp0_sent @ ram:000a7a9c  (26 bytes)

/* Channel 0: 646 */

void tp0_sent(void)

{
  tp_confirm(&DAT_ram_01100e3c,0);
  return;
}


/* ---- disassembly ----
ram:000a7a9c  add -0x4,sp
ram:000a7a9e  st.w lp,0x0[sp]
ram:000a7aa2  mov 0x1100e3c,r6
ram:000a7aa8  mov 0x0,r7
ram:000a7aaa  jarl 0x000229b8,lp
ram:000a7aae  ld.w 0x0[sp],lp
ram:000a7ab2  add 0x4,sp
ram:000a7ab4  jmp [lp]
*/
