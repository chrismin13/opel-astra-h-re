// FUN_ram_0007633c @ ram:0007633c  (46 bytes)

int FUN_ram_0007633c(int param_1)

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
ram:0007633c  mov 0x0,r11
ram:0007633e  mov 0x0,r10
ram:00076340  LAB_ram_00076340: mov r10,r16
ram:00076342  shl 0x3,r16
ram:00076344  mov r16,r17
ram:00076346  movea 0xd4,r6,r14
ram:0007634a  mov r17,r15
ram:0007634c  add r14,r15
ram:0007634e  ld.w 0x0[r15],r13
ram:00076352  add r13,r11
ram:00076354  add 0x1,r10
ram:00076356  zxb r10
ram:00076358  mov r10,r12
ram:0007635a  cmp 0x4,r12
ram:0007635c  bc 0x00076340
ram:0007635e  mov r11,r10
ram:00076360  mulu 0x5,r10,r0
ram:00076364  mov r10,r11
ram:00076366  mov r11,r10
ram:00076368  jmp [lp]
*/
