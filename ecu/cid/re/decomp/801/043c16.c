// DisplayCtrl_GetCorrectedTempC @ ram:00043c16  (32 bytes)

/* Corrected LCD temperature in whole C */

int DisplayCtrl_GetCorrectedTempC(int param_1)

{
  return (int)(short)((uint)(int)*(short *)(param_1 + 0x23e) / 100);
}


/* ---- disassembly ----
ram:00043c16  movea 0x238,r6,r16
ram:00043c1a  addi 0x6,r16,r17
ram:00043c1e  ld.h 0x0[r17],r15
ram:00043c22  movea 0x64,r0,r13
ram:00043c26  mov r15,r14
ram:00043c28  divh r13,r14
ram:00043c2a  mov r14,r12
ram:00043c2c  sxh r12
ram:00043c2e  mov r12,r11
ram:00043c30  sxh r11
ram:00043c32  mov r11,r10
ram:00043c34  jmp [lp]
*/
