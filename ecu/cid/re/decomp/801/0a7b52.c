// tp1_sent @ ram:000a7b52  (26 bytes)

/* Channel 1: LS 646 */

void tp1_sent(void)

{
  tp_confirm(&DAT_ram_01100e78,0);
  return;
}


/* ---- disassembly ----
ram:000a7b52  add -0x4,sp
ram:000a7b54  st.w lp,0x0[sp]
ram:000a7b58  mov 0x1100e78,r6
ram:000a7b5e  mov 0x0,r7
ram:000a7b60  jarl 0x000229b8,lp
ram:000a7b64  ld.w 0x0[sp],lp
ram:000a7b68  add 0x4,sp
ram:000a7b6a  jmp [lp]
*/
