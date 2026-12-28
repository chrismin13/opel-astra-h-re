// tp89_sent @ ram:000a8234  (36 bytes)

/* Channels 8-9: 766 is free again */

void tp89_sent(void)

{
  tp_confirm(DAT_ram_01082bbc,0);
  DAT_ram_01082bbc = 0;
  return;
}


/* ---- disassembly ----
ram:000a8234  add -0x4,sp
ram:000a8236  st.w lp,0x0[sp]
ram:000a823a  movhi 0x108,r0,r6
ram:000a823e  ld.w 0x2bbc[r6],r6
ram:000a8242  mov 0x0,r7
ram:000a8244  jarl 0x000229b8,lp
ram:000a8248  movhi 0x108,r0,r1
ram:000a824c  st.w r0,0x2bbc[r1]
ram:000a8250  ld.w 0x0[sp],lp
ram:000a8254  add 0x4,sp
ram:000a8256  jmp [lp]
*/
