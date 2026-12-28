// FUN_ram_00043db4 @ ram:00043db4  (60 bytes)

bool FUN_ram_00043db4(int param_1)

{
  bool bVar1;
  
  bVar1 = true;
  if (((((*(byte *)(param_1 + 0x22c) & 4) == 0) && ((*(byte *)(param_1 + 0x22c) & 8) == 0)) &&
      ((*(byte *)(param_1 + 0x22d) & 4) == 0)) && ((*(byte *)(param_1 + 0x22d) & 8) == 0)) {
    bVar1 = false;
  }
  return !bVar1;
}


/* ---- disassembly ----
ram:00043db4  mov 0x1,r10
ram:00043db6  tst1 0x2,0x22c[r6]
ram:00043dba  bne 0x00043de0
ram:00043dbc  tst1 0x3,0x22c[r6]
ram:00043dc0  bne 0x00043de0
ram:00043dc2  movea 0x22c,r6,r16
ram:00043dc6  addi 0x1,r16,r17
ram:00043dca  tst1 0x2,0x0[r17]
ram:00043dce  bne 0x00043de0
ram:00043dd0  movea 0x22c,r6,r14
ram:00043dd4  addi 0x1,r14,r15
ram:00043dd8  tst1 0x3,0x0[r15]
ram:00043ddc  bne 0x00043de0
ram:00043dde  mov 0x0,r10
ram:00043de0  LAB_ram_00043de0: cmp r0,r10
ram:00043de2  setfe r10
ram:00043de6  mov r10,r13
ram:00043de8  mov r13,r11
ram:00043dea  zxb r11
ram:00043dec  mov r11,r10
ram:00043dee  jmp [lp]
*/
