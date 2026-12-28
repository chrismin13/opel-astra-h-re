// FUN_ram_0004fe04 @ ram:0004fe04  (44 bytes)

uint FUN_ram_0004fe04(char param_1,char param_2)

{
  uint uVar1;
  
  if (((param_1 == '\x16') || (param_1 == 'j')) || (param_1 == -0x7d)) {
    uVar1 = (int)param_2 >> 0x1f;
    uVar1 = ((int)param_2 ^ uVar1) - uVar1 & 0xff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004fe04  zxb r6
ram:0004fe06  sxb r7
ram:0004fe08  addi -0x16,r6,r0
ram:0004fe0c  be 0x0004fe1a
ram:0004fe0e  addi -0x6a,r6,r0
ram:0004fe12  be 0x0004fe1a
ram:0004fe14  addi -0x83,r6,r0
ram:0004fe18  bne 0x0004fe28
ram:0004fe1a  LAB_ram_0004fe1a: mov r7,r16
ram:0004fe1c  sar 0x1f,r16
ram:0004fe1e  xor r16,r7
ram:0004fe20  sub r16,r7
ram:0004fe22  mov r7,r15
ram:0004fe24  zxb r15
ram:0004fe26  br 0x0004fe2a
ram:0004fe28  LAB_ram_0004fe28: mov 0x1,r15
ram:0004fe2a  LAB_ram_0004fe2a: mov r15,r10
ram:0004fe2c  zxb r10
ram:0004fe2e  jmp [lp]
*/
