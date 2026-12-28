// memdev_GetRect @ ram:000b6fa4  (86 bytes)

/* Device rectangle */

void memdev_GetRect(short *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)GUI_ALLOC_h2p((int)DAT_ram_010d5028);
  *param_1 = *psVar1;
  param_1[1] = psVar1[1];
  param_1[2] = psVar1[2] + *psVar1 + -1;
  param_1[3] = psVar1[3] + psVar1[1] + -1;
  return;
}


/* ---- disassembly ----
ram:000b6fa4  add -0x8,sp
ram:000b6fa6  st.w lp,0x4[sp]
ram:000b6faa  st.w r29,0x0[sp]
ram:000b6fae  mov r6,r29
ram:000b6fb0  movhi 0x10d,r0,r6
ram:000b6fb4  ld.h 0x5028[r6],r6
ram:000b6fb8  jarl 0x000b6354,lp
ram:000b6fbc  mov r10,r11
ram:000b6fbe  ld.h 0x0[r11],r16
ram:000b6fc2  st.h r16,0x0[r29]
ram:000b6fc6  ld.h 0x2[r11],r15
ram:000b6fca  st.h r15,0x2[r29]
ram:000b6fce  ld.h 0x4[r11],r13
ram:000b6fd2  ld.h 0x0[r11],r14
ram:000b6fd6  add r14,r13
ram:000b6fd8  add -0x1,r13
ram:000b6fda  st.h r13,0x4[r29]
ram:000b6fde  ld.h 0x6[r11],r17
ram:000b6fe2  ld.h 0x2[r11],r10
ram:000b6fe6  add r10,r17
ram:000b6fe8  add -0x1,r17
ram:000b6fea  st.h r17,0x6[r29]
ram:000b6fee  ld.w 0x0[sp],r29
ram:000b6ff2  ld.w 0x4[sp],lp
ram:000b6ff6  add 0x8,sp
ram:000b6ff8  jmp [lp]
*/
