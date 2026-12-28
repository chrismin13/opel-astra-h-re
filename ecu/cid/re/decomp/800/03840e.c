// pow10 @ ram:0003840e  (40 bytes)

/* 10 to the n */

short pow10(byte param_1)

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
ram:0003840e  zxb r6
ram:00038410  mov 0x1,r11
ram:00038412  mov 0x0,r10
ram:00038414  br 0x00038428
ram:00038416  LAB_ram_00038416: mov r11,r15
ram:00038418  mulu 0xa,r15,r0
ram:0003841c  mov r15,r17
ram:0003841e  mov r17,r14
ram:00038420  zxh r14
ram:00038422  mov r14,r11
ram:00038424  add 0x1,r10
ram:00038426  zxb r10
ram:00038428  LAB_ram_00038428: mov r10,r13
ram:0003842a  mov r6,r12
ram:0003842c  cmp r12,r13
ram:0003842e  bc 0x00038416
ram:00038430  zxh r11
ram:00038432  mov r11,r10
ram:00038434  jmp [lp]
*/
