// FUN_ram_0008a5b6 @ ram:0008a5b6  (40 bytes)

int FUN_ram_0008a5b6(int param_1,uint param_2)

{
  int iVar1;
  
  param_2 = param_2 & 0xff;
  if ((param_2 == 0) || (0x2e < param_2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 * 0x18 + param_1 + 0x598;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0008a5b6  zxb r7
ram:0008a5b8  mov r7,r17
ram:0008a5ba  cmp 0x1,r17
ram:0008a5bc  bc 0x0008a5d8
ram:0008a5be  mov r7,r16
ram:0008a5c0  addi -0x2f,r16,r0
ram:0008a5c4  bc 0x0008a5d8
ram:0008a5c6  movea 0x5b0,r6,r14
ram:0008a5ca  addi -0x18,r14,r15
ram:0008a5ce  mulhi 0x18,r7,r13
ram:0008a5d2  mov r13,r11
ram:0008a5d4  add r15,r11
ram:0008a5d6  br 0x0008a5da
ram:0008a5d8  LAB_ram_0008a5d8: mov 0x0,r11
ram:0008a5da  LAB_ram_0008a5da: mov r11,r10
ram:0008a5dc  jmp [lp]
*/
