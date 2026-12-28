// CRollingCounter_Delta @ ram:00070016  (50 bytes)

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
ram:00070016  zxh r7
ram:00070018  zxh r8
ram:0007001a  ld.hu 0x0[sp],r11
ram:0007001e  mov 0x0,r10
ram:00070020  mov r7,r17
ram:00070022  mov r8,r16
ram:00070024  cmp r16,r17
ram:00070026  bc 0x00070032
ram:00070028  mov r7,r15
ram:0007002a  mov r8,r14
ram:0007002c  mov r15,r10
ram:0007002e  sub r14,r10
ram:00070030  br 0x0007003c
ram:00070032  LAB_ram_00070032: mov r9,r10
ram:00070034  mov r8,r13
ram:00070036  sub r13,r10
ram:00070038  mov r7,r12
ram:0007003a  add r12,r10
ram:0007003c  LAB_ram_0007003c: cmp r11,r10
ram:0007003e  bnh 0x00070042
ram:00070040  mov 0x0,r10
ram:00070042  LAB_ram_00070042: mov r10,r11
ram:00070044  mov r11,r10
ram:00070046  jmp [lp]
*/
