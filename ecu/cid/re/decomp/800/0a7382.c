// tp89_sent @ ram:000a7382  (36 bytes)

/* Channels 8-9: 766 is free again */

void tp89_sent(void)

{
  tp_confirm(DAT_ram_01082bbc,0);
  DAT_ram_01082bbc = 0;
  return;
}


/* ---- disassembly ----
ram:000a7382  add -0x4,sp
ram:000a7384  st.w lp,0x0[sp]
ram:000a7388  movhi 0x108,r0,r6
ram:000a738c  ld.w 0x2bbc[r6],r6
ram:000a7390  mov 0x0,r7
ram:000a7392  jarl 0x000229b8,lp
ram:000a7396  movhi 0x108,r0,r1
ram:000a739a  st.w r0,0x2bbc[r1]
ram:000a739e  ld.w 0x0[sp],lp
ram:000a73a2  add 0x4,sp
ram:000a73a4  jmp [lp]
*/
