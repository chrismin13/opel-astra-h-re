// pow10 @ ram:00038420  (40 bytes)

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
ram:00038420  zxb r6
ram:00038422  mov 0x1,r11
ram:00038424  mov 0x0,r10
ram:00038426  br 0x0003843a
ram:00038428  LAB_ram_00038428: mov r11,r15
ram:0003842a  mulu 0xa,r15,r0
ram:0003842e  mov r15,r17
ram:00038430  mov r17,r14
ram:00038432  zxh r14
ram:00038434  mov r14,r11
ram:00038436  add 0x1,r10
ram:00038438  zxb r10
ram:0003843a  LAB_ram_0003843a: mov r10,r13
ram:0003843c  mov r6,r12
ram:0003843e  cmp r12,r13
ram:00038440  bc 0x00038428
ram:00038442  zxh r11
ram:00038444  mov r11,r10
ram:00038446  jmp [lp]
*/
