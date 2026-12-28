// FUN_ram_00046856 @ ram:00046856  (52 bytes)

undefined4 FUN_ram_00046856(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((1 < *(uint *)(param_1 + 0x2c)) && (*(uint *)(param_1 + 0x2c) < 5)) &&
     ((*(ushort *)(param_1 + 0x20) <= *(ushort *)(param_1 + 4) ||
      (*(ushort *)(param_1 + 4) <= *(ushort *)(param_1 + 0x1e))))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00046856  mov 0x0,r10
ram:00046858  ld.w 0x2c[r6],r17
ram:0004685c  cmp 0x1,r17
ram:0004685e  bnh 0x00046882
ram:00046860  ld.w 0x2c[r6],r16
ram:00046864  cmp 0x4,r16
ram:00046866  bh 0x00046882
ram:00046868  ld.hu 0x20[r6],r15
ram:0004686c  ld.hu 0x4[r6],r14
ram:00046870  cmp r14,r15
ram:00046872  bnh 0x00046880
ram:00046874  ld.hu 0x1e[r6],r13
ram:00046878  ld.hu 0x4[r6],r12
ram:0004687c  cmp r12,r13
ram:0004687e  bc 0x00046882
ram:00046880  LAB_ram_00046880: mov 0x1,r10
ram:00046882  LAB_ram_00046882: mov r10,r11
ram:00046884  zxb r11
ram:00046886  mov r11,r10
ram:00046888  jmp [lp]
*/
