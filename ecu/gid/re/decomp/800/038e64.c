// FUN_ram_00038e64 @ ram:00038e64  (40 bytes)

short FUN_ram_00038e64(byte param_1)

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
ram:00038e64  zxb r6
ram:00038e66  mov 0x1,r11
ram:00038e68  mov 0x0,r10
ram:00038e6a  br 0x00038e7e
ram:00038e6c  LAB_ram_00038e6c: mov r11,r15
ram:00038e6e  mulu 0xa,r15,r0
ram:00038e72  mov r15,r17
ram:00038e74  mov r17,r14
ram:00038e76  zxh r14
ram:00038e78  mov r14,r11
ram:00038e7a  add 0x1,r10
ram:00038e7c  zxb r10
ram:00038e7e  LAB_ram_00038e7e: mov r10,r13
ram:00038e80  mov r6,r12
ram:00038e82  cmp r12,r13
ram:00038e84  bc 0x00038e6c
ram:00038e86  zxh r11
ram:00038e88  mov r11,r10
ram:00038e8a  jmp [lp]
*/
