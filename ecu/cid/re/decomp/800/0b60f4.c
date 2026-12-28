// memdev_GetRect @ ram:000b60f4  (86 bytes)

/* Device rectangle */

void memdev_GetRect(short *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)GUI_ALLOC_h2p((int)DAT_ram_010d4700);
  *param_1 = *psVar1;
  param_1[1] = psVar1[1];
  param_1[2] = psVar1[2] + *psVar1 + -1;
  param_1[3] = psVar1[3] + psVar1[1] + -1;
  return;
}


/* ---- disassembly ----
ram:000b60f4  add -0x8,sp
ram:000b60f6  st.w lp,0x4[sp]
ram:000b60fa  st.w r29,0x0[sp]
ram:000b60fe  mov r6,r29
ram:000b6100  movhi 0x10d,r0,r6
ram:000b6104  ld.h 0x4700[r6],r6
ram:000b6108  jarl 0x000b54a4,lp
ram:000b610c  mov r10,r11
ram:000b610e  ld.h 0x0[r11],r16
ram:000b6112  st.h r16,0x0[r29]
ram:000b6116  ld.h 0x2[r11],r15
ram:000b611a  st.h r15,0x2[r29]
ram:000b611e  ld.h 0x4[r11],r13
ram:000b6122  ld.h 0x0[r11],r14
ram:000b6126  add r14,r13
ram:000b6128  add -0x1,r13
ram:000b612a  st.h r13,0x4[r29]
ram:000b612e  ld.h 0x6[r11],r17
ram:000b6132  ld.h 0x2[r11],r10
ram:000b6136  add r10,r17
ram:000b6138  add -0x1,r17
ram:000b613a  st.h r17,0x6[r29]
ram:000b613e  ld.w 0x0[sp],r29
ram:000b6142  ld.w 0x4[sp],lp
ram:000b6146  add 0x8,sp
ram:000b6148  jmp [lp]
*/
