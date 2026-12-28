// FUN_ram_000bb672 @ ram:000bb672  (86 bytes)

void FUN_ram_000bb672(short *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_ram_000baa34((int)DAT_ram_010454ec);
  *param_1 = *psVar1;
  param_1[1] = psVar1[1];
  param_1[2] = psVar1[2] + *psVar1 + -1;
  param_1[3] = psVar1[3] + psVar1[1] + -1;
  return;
}


/* ---- disassembly ----
ram:000bb672  add -0x8,sp
ram:000bb674  st.w lp,0x4[sp]
ram:000bb678  st.w r29,0x0[sp]
ram:000bb67c  mov r6,r29
ram:000bb67e  movhi 0x104,r0,r6
ram:000bb682  ld.h 0x54ec[r6],r6
ram:000bb686  jarl 0x000baa34,lp
ram:000bb68a  mov r10,r11
ram:000bb68c  ld.h 0x0[r11],r16
ram:000bb690  st.h r16,0x0[r29]
ram:000bb694  ld.h 0x2[r11],r15
ram:000bb698  st.h r15,0x2[r29]
ram:000bb69c  ld.h 0x4[r11],r13
ram:000bb6a0  ld.h 0x0[r11],r14
ram:000bb6a4  add r14,r13
ram:000bb6a6  add -0x1,r13
ram:000bb6a8  st.h r13,0x4[r29]
ram:000bb6ac  ld.h 0x6[r11],r17
ram:000bb6b0  ld.h 0x2[r11],r10
ram:000bb6b4  add r10,r17
ram:000bb6b6  add -0x1,r17
ram:000bb6b8  st.h r17,0x6[r29]
ram:000bb6bc  ld.w 0x0[sp],r29
ram:000bb6c0  ld.w 0x4[sp],lp
ram:000bb6c4  add 0x8,sp
ram:000bb6c6  jmp [lp]
*/
