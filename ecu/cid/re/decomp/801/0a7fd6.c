// tp567_sent @ ram:000a7fd6  (36 bytes)

/* Channels 5-7: 666 is free again */

void tp567_sent(void)

{
  tp_confirm(DAT_ram_01082bb8,0);
  DAT_ram_01082bb8 = 0;
  return;
}


/* ---- disassembly ----
ram:000a7fd6  add -0x4,sp
ram:000a7fd8  st.w lp,0x0[sp]
ram:000a7fdc  movhi 0x108,r0,r6
ram:000a7fe0  ld.w 0x2bb8[r6],r6
ram:000a7fe4  mov 0x0,r7
ram:000a7fe6  jarl 0x000229b8,lp
ram:000a7fea  movhi 0x108,r0,r1
ram:000a7fee  st.w r0,0x2bb8[r1]
ram:000a7ff2  ld.w 0x0[sp],lp
ram:000a7ff6  add 0x4,sp
ram:000a7ff8  jmp [lp]
*/
