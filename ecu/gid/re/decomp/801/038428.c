// FUN_ram_00038428 @ ram:00038428  (20 bytes)

undefined4 FUN_ram_00038428(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) == param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00038428  ld.w 0x4[r7],r17
ram:0003842c  cmp r6,r17
ram:0003842e  bne 0x00038434
ram:00038430  mov 0x0,r11
ram:00038432  br 0x00038438
ram:00038434  LAB_ram_00038434: ld.w 0x4[r7],r11
ram:00038438  LAB_ram_00038438: mov r11,r10
ram:0003843a  jmp [lp]
*/
