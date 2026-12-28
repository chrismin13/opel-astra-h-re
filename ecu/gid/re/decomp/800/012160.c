// FUN_ram_00012160 @ ram:00012160  (62 bytes)

byte FUN_ram_00012160(uint param_1)

{
  byte bVar1;
  
  bVar1 = (&DAT_ram_01045976)[param_1 & 0xffff] == -1;
  if (((&DAT_ram_0104595e)[param_1 & 0xffff] & 0x80) != 0) {
    bVar1 = bVar1 | 2;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00012160  zxh r6
ram:00012162  mov 0x0,r10
ram:00012164  mov 0x1045976,r16
ram:0001216a  mov r6,r17
ram:0001216c  add r16,r17
ram:0001216e  ld.bu 0x0[r17],r15
ram:00012172  addi -0xff,r15,r0
ram:00012176  bne 0x0001217c
ram:00012178  ori 0x1,r10,r10
ram:0001217c  LAB_ram_0001217c: mov 0x104595e,r13
ram:00012182  mov r6,r14
ram:00012184  add r13,r14
ram:00012186  ld.bu 0x0[r14],r11
ram:0001218a  andi 0x80,r11,r12
ram:0001218e  cmp r0,r12
ram:00012190  be 0x00012196
ram:00012192  ori 0x2,r10,r10
ram:00012196  LAB_ram_00012196: mov r10,r11
ram:00012198  zxb r11
ram:0001219a  mov r11,r10
ram:0001219c  jmp [lp]
*/
