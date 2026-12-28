// FUN_ram_0004fde2 @ ram:0004fde2  (44 bytes)

uint FUN_ram_0004fde2(char param_1,char param_2)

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
ram:0004fde2  zxb r6
ram:0004fde4  sxb r7
ram:0004fde6  addi -0x16,r6,r0
ram:0004fdea  be 0x0004fdf8
ram:0004fdec  addi -0x6a,r6,r0
ram:0004fdf0  be 0x0004fdf8
ram:0004fdf2  addi -0x83,r6,r0
ram:0004fdf6  bne 0x0004fe06
ram:0004fdf8  LAB_ram_0004fdf8: mov r7,r16
ram:0004fdfa  sar 0x1f,r16
ram:0004fdfc  xor r16,r7
ram:0004fdfe  sub r16,r7
ram:0004fe00  mov r7,r15
ram:0004fe02  zxb r15
ram:0004fe04  br 0x0004fe08
ram:0004fe06  LAB_ram_0004fe06: mov 0x1,r15
ram:0004fe08  LAB_ram_0004fe08: mov r15,r10
ram:0004fe0a  zxb r10
ram:0004fe0c  jmp [lp]
*/
