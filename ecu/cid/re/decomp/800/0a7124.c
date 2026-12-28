// tp567_sent @ ram:000a7124  (36 bytes)

/* Channels 5-7: 666 is free again */

void tp567_sent(void)

{
  tp_confirm(DAT_ram_01082bb8,0);
  DAT_ram_01082bb8 = 0;
  return;
}


/* ---- disassembly ----
ram:000a7124  add -0x4,sp
ram:000a7126  st.w lp,0x0[sp]
ram:000a712a  movhi 0x108,r0,r6
ram:000a712e  ld.w 0x2bb8[r6],r6
ram:000a7132  mov 0x0,r7
ram:000a7134  jarl 0x000229b8,lp
ram:000a7138  movhi 0x108,r0,r1
ram:000a713c  st.w r0,0x2bb8[r1]
ram:000a7140  ld.w 0x0[sp],lp
ram:000a7144  add 0x4,sp
ram:000a7146  jmp [lp]
*/
