// FUN_ram_000ac13a @ ram:000ac13a  (56 bytes)

uint FUN_ram_000ac13a(uint param_1)

{
  uint uVar1;
  
  param_1 = param_1 & 0xff;
  if (param_1 < 100) {
    uVar1 = param_1 % 10 + (param_1 / 10) * 0x10 & 0xff;
  }
  else {
    uVar1 = 0x99;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000ac13a  zxb r6
ram:000ac13c  mov r6,r17
ram:000ac13e  addi -0x64,r17,r0
ram:000ac142  bnc 0x000ac14a
ram:000ac144  movea 0x99,r0,r11
ram:000ac148  br 0x000ac16e
ram:000ac14a  LAB_ram_000ac14a: mov 0xa,r15
ram:000ac14c  mov r6,r14
ram:000ac14e  divh r15,r14
ram:000ac150  mov r14,r16
ram:000ac152  mov r16,r12
ram:000ac154  shl 0x4,r12
ram:000ac156  mov r12,r13
ram:000ac158  mov 0xa,r10
ram:000ac15a  mov r6,r17
ram:000ac15c  divh r10,r17,r11
ram:000ac160  mov r11,r16
ram:000ac162  add r13,r16
ram:000ac164  mov r16,r15
ram:000ac166  zxb r15
ram:000ac168  mov r15,r14
ram:000ac16a  mov r14,r11
ram:000ac16c  zxb r11
ram:000ac16e  LAB_ram_000ac16e: mov r11,r10
ram:000ac170  jmp [lp]
*/
