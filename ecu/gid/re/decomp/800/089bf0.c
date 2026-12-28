// FUN_ram_00089bf0 @ ram:00089bf0  (40 bytes)

int FUN_ram_00089bf0(int param_1,uint param_2)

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
ram:00089bf0  zxb r7
ram:00089bf2  mov r7,r17
ram:00089bf4  cmp 0x1,r17
ram:00089bf6  bc 0x00089c12
ram:00089bf8  mov r7,r16
ram:00089bfa  addi -0x2f,r16,r0
ram:00089bfe  bc 0x00089c12
ram:00089c00  movea 0x5b0,r6,r14
ram:00089c04  addi -0x18,r14,r15
ram:00089c08  mulhi 0x18,r7,r13
ram:00089c0c  mov r13,r11
ram:00089c0e  add r15,r11
ram:00089c10  br 0x00089c14
ram:00089c12  LAB_ram_00089c12: mov 0x0,r11
ram:00089c14  LAB_ram_00089c14: mov r11,r10
ram:00089c16  jmp [lp]
*/
