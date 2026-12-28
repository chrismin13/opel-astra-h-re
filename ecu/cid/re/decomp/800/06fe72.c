// CRollingCounter_Delta @ ram:0006fe72  (50 bytes)

/* Difference with wrap at the modulus; 0 when larger than the plausible limit */

uint CRollingCounter_Delta(undefined4 param_1,uint param_2,uint param_3,int param_4,ushort param_5)

{
  uint uVar1;
  
  param_3 = param_3 & 0xffff;
  if ((param_2 & 0xffff) < param_3) {
    param_4 = param_4 - param_3;
  }
  else {
    param_4 = -param_3;
  }
  uVar1 = (param_2 & 0xffff) + param_4;
  if (param_5 < uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006fe72  zxh r7
ram:0006fe74  zxh r8
ram:0006fe76  ld.hu 0x0[sp],r11
ram:0006fe7a  mov 0x0,r10
ram:0006fe7c  mov r7,r17
ram:0006fe7e  mov r8,r16
ram:0006fe80  cmp r16,r17
ram:0006fe82  bc 0x0006fe8e
ram:0006fe84  mov r7,r15
ram:0006fe86  mov r8,r14
ram:0006fe88  mov r15,r10
ram:0006fe8a  sub r14,r10
ram:0006fe8c  br 0x0006fe98
ram:0006fe8e  LAB_ram_0006fe8e: mov r9,r10
ram:0006fe90  mov r8,r13
ram:0006fe92  sub r13,r10
ram:0006fe94  mov r7,r12
ram:0006fe96  add r12,r10
ram:0006fe98  LAB_ram_0006fe98: cmp r11,r10
ram:0006fe9a  bnh 0x0006fe9e
ram:0006fe9c  mov 0x0,r10
ram:0006fe9e  LAB_ram_0006fe9e: mov r10,r11
ram:0006fea0  mov r11,r10
ram:0006fea2  jmp [lp]
*/
