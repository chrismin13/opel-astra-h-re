// FuRuCom_IsFuInMask @ ram:0006da90  (62 bytes)

/* Bit test: unit id < 16 in mask */

bool FuRuCom_IsFuInMask(uint param_1,uint param_2)

{
  bool bVar1;
  
  if ((param_1 & 0xff) < 0x10) {
    bVar1 = (param_2 & 0xffff & 1 << (param_1 & 0x1f) & 0xffffU) != 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0006da90  zxh r7
ram:0006da92  mov 0x1,r10
ram:0006da94  mov r6,r17
ram:0006da96  zxb r17
ram:0006da98  mov r17,r16
ram:0006da9a  addi -0x10,r16,r0
ram:0006da9e  bc 0x0006dac8
ram:0006daa0  mov r6,r15
ram:0006daa2  zxb r15
ram:0006daa4  mov r15,r14
ram:0006daa6  mov r14,r13
ram:0006daa8  shl r13,r10
ram:0006daac  zxh r10
ram:0006daae  mov r10,r12
ram:0006dab0  mov r7,r11
ram:0006dab2  mov r11,r10
ram:0006dab4  and r12,r10
ram:0006dab6  cmp r0,r10
ram:0006dab8  be 0x0006dabe
ram:0006daba  mov 0x1,r10
ram:0006dabc  br 0x0006dac0
ram:0006dabe  LAB_ram_0006dabe: mov 0x0,r10
ram:0006dac0  LAB_ram_0006dac0: mov r10,r17
ram:0006dac2  mov r17,r11
ram:0006dac4  zxb r11
ram:0006dac6  br 0x0006daca
ram:0006dac8  LAB_ram_0006dac8: mov 0x0,r11
ram:0006daca  LAB_ram_0006daca: mov r11,r10
ram:0006dacc  jmp [lp]
*/
