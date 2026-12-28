// FUN_ram_00070aa4 @ ram:00070aa4  (34 bytes)

undefined4 FUN_ram_00070aa4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(int *)(param_1 + 0x30) != 4) && (*(int *)(param_1 + 0x30) != 5)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00070aa4  mov 0x1,r10
ram:00070aa6  ld.w 0x30[r6],r17
ram:00070aaa  cmp 0x4,r17
ram:00070aac  be 0x00070ab8
ram:00070aae  ld.w 0x30[r6],r16
ram:00070ab2  cmp 0x5,r16
ram:00070ab4  be 0x00070ab8
ram:00070ab6  mov 0x0,r10
ram:00070ab8  LAB_ram_00070ab8: mov r10,r15
ram:00070aba  zxb r15
ram:00070abc  mov r15,r14
ram:00070abe  mov r14,r11
ram:00070ac0  zxb r11
ram:00070ac2  mov r11,r10
ram:00070ac4  jmp [lp]
*/
