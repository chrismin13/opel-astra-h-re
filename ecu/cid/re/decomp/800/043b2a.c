// DisplayCtrl_GetCorrectedTempC @ ram:00043b2a  (32 bytes)

/* Corrected LCD temperature in whole C */

int DisplayCtrl_GetCorrectedTempC(int param_1)

{
  return (int)(short)((uint)(int)*(short *)(param_1 + 0x23e) / 100);
}


/* ---- disassembly ----
ram:00043b2a  movea 0x238,r6,r16
ram:00043b2e  addi 0x6,r16,r17
ram:00043b32  ld.h 0x0[r17],r15
ram:00043b36  movea 0x64,r0,r13
ram:00043b3a  mov r15,r14
ram:00043b3c  divh r13,r14
ram:00043b3e  mov r14,r12
ram:00043b40  sxh r12
ram:00043b42  mov r12,r11
ram:00043b44  sxh r11
ram:00043b46  mov r11,r10
ram:00043b48  jmp [lp]
*/
