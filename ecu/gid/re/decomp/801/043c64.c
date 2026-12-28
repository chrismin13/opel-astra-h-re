// FUN_ram_00043c64 @ ram:00043c64  (60 bytes)

bool FUN_ram_00043c64(int param_1)

{
  bool bVar1;
  
  bVar1 = true;
  if (((((*(byte *)(param_1 + 0x230) & 4) == 0) && ((*(byte *)(param_1 + 0x230) & 8) == 0)) &&
      ((*(byte *)(param_1 + 0x231) & 4) == 0)) && ((*(byte *)(param_1 + 0x231) & 8) == 0)) {
    bVar1 = false;
  }
  return !bVar1;
}


/* ---- disassembly ----
ram:00043c64  mov 0x1,r10
ram:00043c66  tst1 0x2,0x230[r6]
ram:00043c6a  bne 0x00043c90
ram:00043c6c  tst1 0x3,0x230[r6]
ram:00043c70  bne 0x00043c90
ram:00043c72  movea 0x230,r6,r16
ram:00043c76  addi 0x1,r16,r17
ram:00043c7a  tst1 0x2,0x0[r17]
ram:00043c7e  bne 0x00043c90
ram:00043c80  movea 0x230,r6,r14
ram:00043c84  addi 0x1,r14,r15
ram:00043c88  tst1 0x3,0x0[r15]
ram:00043c8c  bne 0x00043c90
ram:00043c8e  mov 0x0,r10
ram:00043c90  LAB_ram_00043c90: cmp r0,r10
ram:00043c92  setfe r10
ram:00043c96  mov r10,r13
ram:00043c98  mov r13,r11
ram:00043c9a  zxb r11
ram:00043c9c  mov r11,r10
ram:00043c9e  jmp [lp]
*/
