// FUN_ram_000746f0 @ ram:000746f0  (58 bytes)

void FUN_ram_000746f0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 0x6e6) - 0x80;
  if ((1 < uVar1) && ((uVar1 == 0x21 || (uVar1 == 0x23)))) {
    FUN_ram_0008f93e(param_1,0x91,9,0);
  }
  return;
}


/* ---- disassembly ----
ram:000746f0  add -0x4,sp
ram:000746f2  st.w lp,0x0[sp]
ram:000746f6  mov r6,r11
ram:000746f8  ld.bu 0x6e6[r11],r10
ram:000746fc  addi -0x80,r10,r10
ram:00074700  cmp 0x1,r10
ram:00074702  bnh 0x00074722
ram:00074704  movea 0x21,r0,r18
ram:00074708  cmp r18,r10
ram:0007470a  be 0x00074714
ram:0007470c  movea 0x23,r0,r18
ram:00074710  cmp r18,r10
ram:00074712  bne 0x00074722
ram:00074714  LAB_ram_00074714: mov r11,r6
ram:00074716  movea 0x91,r0,r7
ram:0007471a  mov 0x9,r8
ram:0007471c  mov 0x0,r9
ram:0007471e  jarl 0x0008f93e,lp
ram:00074722  LAB_ram_00074722: ld.w 0x0[sp],lp
ram:00074726  add 0x4,sp
ram:00074728  jmp [lp]
*/
