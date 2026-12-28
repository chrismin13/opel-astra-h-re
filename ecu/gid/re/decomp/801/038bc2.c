// FUN_ram_00038bc2 @ ram:00038bc2  (40 bytes)

short FUN_ram_00038bc2(byte param_1)

{
  byte bVar1;
  short sVar2;
  
  sVar2 = 1;
  for (bVar1 = 0; bVar1 < param_1; bVar1 = bVar1 + 1) {
    sVar2 = sVar2 * 10;
  }
  return sVar2;
}


/* ---- disassembly ----
ram:00038bc2  zxb r6
ram:00038bc4  mov 0x1,r11
ram:00038bc6  mov 0x0,r10
ram:00038bc8  br 0x00038bdc
ram:00038bca  LAB_ram_00038bca: mov r11,r15
ram:00038bcc  mulu 0xa,r15,r0
ram:00038bd0  mov r15,r17
ram:00038bd2  mov r17,r14
ram:00038bd4  zxh r14
ram:00038bd6  mov r14,r11
ram:00038bd8  add 0x1,r10
ram:00038bda  zxb r10
ram:00038bdc  LAB_ram_00038bdc: mov r10,r13
ram:00038bde  mov r6,r12
ram:00038be0  cmp r12,r13
ram:00038be2  bc 0x00038bca
ram:00038be4  zxh r11
ram:00038be6  mov r11,r10
ram:00038be8  jmp [lp]
*/
