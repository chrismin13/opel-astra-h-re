// IC_GetInjectionRate @ ram:00074b6e  (46 bytes)

/* Sum of the last 4 fuel samples x 5 = 10 uL per 10 s; shown as Inj-RC on the test page */

int IC_GetInjectionRate(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    iVar2 = iVar2 + *(int *)(uVar1 * 8 + param_1 + 0xd4);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return iVar2 * 5;
}


/* ---- disassembly ----
ram:00074b6e  mov 0x0,r11
ram:00074b70  mov 0x0,r10
ram:00074b72  LAB_ram_00074b72: mov r10,r16
ram:00074b74  shl 0x3,r16
ram:00074b76  mov r16,r17
ram:00074b78  movea 0xd4,r6,r14
ram:00074b7c  mov r17,r15
ram:00074b7e  add r14,r15
ram:00074b80  ld.w 0x0[r15],r13
ram:00074b84  add r13,r11
ram:00074b86  add 0x1,r10
ram:00074b88  zxb r10
ram:00074b8a  mov r10,r12
ram:00074b8c  cmp 0x4,r12
ram:00074b8e  bc 0x00074b72
ram:00074b90  mov r11,r10
ram:00074b92  mulu 0x5,r10,r0
ram:00074b96  mov r10,r11
ram:00074b98  mov r11,r10
ram:00074b9a  jmp [lp]
*/
