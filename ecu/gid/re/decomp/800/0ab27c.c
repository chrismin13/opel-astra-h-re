// FUN_ram_000ab27c @ ram:000ab27c  (56 bytes)

uint FUN_ram_000ab27c(uint param_1)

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
ram:000ab27c  zxb r6
ram:000ab27e  mov r6,r17
ram:000ab280  addi -0x64,r17,r0
ram:000ab284  bnc 0x000ab28c
ram:000ab286  movea 0x99,r0,r11
ram:000ab28a  br 0x000ab2b0
ram:000ab28c  LAB_ram_000ab28c: mov 0xa,r15
ram:000ab28e  mov r6,r14
ram:000ab290  divh r15,r14
ram:000ab292  mov r14,r16
ram:000ab294  mov r16,r12
ram:000ab296  shl 0x4,r12
ram:000ab298  mov r12,r13
ram:000ab29a  mov 0xa,r10
ram:000ab29c  mov r6,r17
ram:000ab29e  divh r10,r17,r11
ram:000ab2a2  mov r11,r16
ram:000ab2a4  add r13,r16
ram:000ab2a6  mov r16,r15
ram:000ab2a8  zxb r15
ram:000ab2aa  mov r15,r14
ram:000ab2ac  mov r14,r11
ram:000ab2ae  zxb r11
ram:000ab2b0  LAB_ram_000ab2b0: mov r11,r10
ram:000ab2b2  jmp [lp]
*/
