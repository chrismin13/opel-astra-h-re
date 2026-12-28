// FUN_ram_000bc532 @ ram:000bc532  (86 bytes)

void FUN_ram_000bc532(short *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_ram_000bb8f4((int)DAT_ram_01045e18);
  *param_1 = *psVar1;
  param_1[1] = psVar1[1];
  param_1[2] = psVar1[2] + *psVar1 + -1;
  param_1[3] = psVar1[3] + psVar1[1] + -1;
  return;
}


/* ---- disassembly ----
ram:000bc532  add -0x8,sp
ram:000bc534  st.w lp,0x4[sp]
ram:000bc538  st.w r29,0x0[sp]
ram:000bc53c  mov r6,r29
ram:000bc53e  movhi 0x104,r0,r6
ram:000bc542  ld.h 0x5e18[r6],r6
ram:000bc546  jarl 0x000bb8f4,lp
ram:000bc54a  mov r10,r11
ram:000bc54c  ld.h 0x0[r11],r16
ram:000bc550  st.h r16,0x0[r29]
ram:000bc554  ld.h 0x2[r11],r15
ram:000bc558  st.h r15,0x2[r29]
ram:000bc55c  ld.h 0x4[r11],r13
ram:000bc560  ld.h 0x0[r11],r14
ram:000bc564  add r14,r13
ram:000bc566  add -0x1,r13
ram:000bc568  st.h r13,0x4[r29]
ram:000bc56c  ld.h 0x6[r11],r17
ram:000bc570  ld.h 0x2[r11],r10
ram:000bc574  add r10,r17
ram:000bc576  add -0x1,r17
ram:000bc578  st.h r17,0x6[r29]
ram:000bc57c  ld.w 0x0[sp],r29
ram:000bc580  ld.w 0x4[sp],lp
ram:000bc584  add 0x8,sp
ram:000bc586  jmp [lp]
*/
