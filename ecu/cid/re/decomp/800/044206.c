// CidDimming_ApplyProductionFactor @ ram:00044206  (50 bytes)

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
ram:00044206  zxh r7
ram:00044208  mov r7,r16
ram:0004420a  ld.bu 0x2[r6],r15
ram:0004420e  mulu r15,r16,r0
ram:00044212  mov r16,r17
ram:00044214  mov r17,r14
ram:00044216  movea 0x64,r0,r13
ram:0004421a  divu r13,r14,r0
ram:0004421e  mov r14,r12
ram:00044220  zxh r12
ram:00044222  mov r12,r10
ram:00044224  mov r10,r11
ram:00044226  addi -0x3e9,r11,r0
ram:0004422a  bnc 0x00044230
ram:0004422c  movea 0x3e8,r0,r10
ram:00044230  LAB_ram_00044230: mov r10,r11
ram:00044232  zxh r11
ram:00044234  mov r11,r10
ram:00044236  jmp [lp]
*/
