// DisplayCtrl_GetLcdTemp @ ram:00043318  (70 bytes)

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
ram:00043318  movea 0x7fff,r0,r10
ram:0004331c  ld.w 0x1c0[r6],r17
ram:00043320  cmp r0,r17
ram:00043322  bne 0x0004332a
ram:00043324  ld.h 0x238[r6],r10
ram:00043328  br 0x00043354
ram:0004332a  LAB_ram_0004332a: ld.w 0x1c0[r6],r16
ram:0004332e  cmp 0x1,r16
ram:00043330  bne 0x00043354
ram:00043332  movea 0x238,r6,r14
ram:00043336  addi 0x4,r14,r15
ram:0004333a  ld.h 0x0[r15],r13
ram:0004333e  ld.b 0x2f8[r6],r12
ram:00043342  mov r12,r10
ram:00043344  mul 0x64,r10,r0
ram:00043348  mov r10,r11
ram:0004334a  mov r13,r17
ram:0004334c  sub r11,r17
ram:0004334e  mov r17,r16
ram:00043350  sxh r16
ram:00043352  mov r16,r10
ram:00043354  LAB_ram_00043354: mov r10,r15
ram:00043356  mov r15,r11
ram:00043358  sxh r11
ram:0004335a  mov r11,r10
ram:0004335c  jmp [lp]
*/
