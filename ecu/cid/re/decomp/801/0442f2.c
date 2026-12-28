// CidDimming_ApplyProductionFactor @ ram:000442f2  (50 bytes)

/* Light x EEPROM 19E / 100, at most 1000 */

uint CidDimming_ApplyProductionFactor(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = ((param_2 & 0xffff) * (uint)*(byte *)(param_1 + 2)) / 100 & 0xffff;
  if (1000 < uVar1) {
    uVar1 = 1000;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000442f2  zxh r7
ram:000442f4  mov r7,r16
ram:000442f6  ld.bu 0x2[r6],r15
ram:000442fa  mulu r15,r16,r0
ram:000442fe  mov r16,r17
ram:00044300  mov r17,r14
ram:00044302  movea 0x64,r0,r13
ram:00044306  divu r13,r14,r0
ram:0004430a  mov r14,r12
ram:0004430c  zxh r12
ram:0004430e  mov r12,r10
ram:00044310  mov r10,r11
ram:00044312  addi -0x3e9,r11,r0
ram:00044316  bnc 0x0004431c
ram:00044318  movea 0x3e8,r0,r10
ram:0004431c  LAB_ram_0004431c: mov r10,r11
ram:0004431e  zxh r11
ram:00044320  mov r11,r10
ram:00044322  jmp [lp]
*/
