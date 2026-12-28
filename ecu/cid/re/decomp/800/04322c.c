// DisplayCtrl_GetLcdTemp @ ram:0004322c  (70 bytes)

/* LCD sensor or, for sensor source 1, board temperature minus the EEPROM difference */

int DisplayCtrl_GetLcdTemp(int param_1)

{
  short sVar1;
  
  sVar1 = 0x7fff;
  if (*(int *)(param_1 + 0x1c0) == 0) {
    sVar1 = *(short *)(param_1 + 0x238);
  }
  else if (*(int *)(param_1 + 0x1c0) == 1) {
    sVar1 = *(short *)(param_1 + 0x23c) + *(char *)(param_1 + 0x2f8) * -100;
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:0004322c  movea 0x7fff,r0,r10
ram:00043230  ld.w 0x1c0[r6],r17
ram:00043234  cmp r0,r17
ram:00043236  bne 0x0004323e
ram:00043238  ld.h 0x238[r6],r10
ram:0004323c  br 0x00043268
ram:0004323e  LAB_ram_0004323e: ld.w 0x1c0[r6],r16
ram:00043242  cmp 0x1,r16
ram:00043244  bne 0x00043268
ram:00043246  movea 0x238,r6,r14
ram:0004324a  addi 0x4,r14,r15
ram:0004324e  ld.h 0x0[r15],r13
ram:00043252  ld.b 0x2f8[r6],r12
ram:00043256  mov r12,r10
ram:00043258  mul 0x64,r10,r0
ram:0004325c  mov r10,r11
ram:0004325e  mov r13,r17
ram:00043260  sub r11,r17
ram:00043262  mov r17,r16
ram:00043264  sxh r16
ram:00043266  mov r16,r10
ram:00043268  LAB_ram_00043268: mov r10,r15
ram:0004326a  mov r15,r11
ram:0004326c  sxh r11
ram:0004326e  mov r11,r10
ram:00043270  jmp [lp]
*/
