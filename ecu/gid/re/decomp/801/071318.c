// FUN_ram_00071318 @ ram:00071318  (38 bytes)

undefined4 FUN_ram_00071318(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((*(int *)(param_1 + 0x30) == 3) || (*(int *)(param_1 + 0x30) == 4)) ||
     (*(int *)(param_1 + 0x30) == 5)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00071318  mov 0x0,r10
ram:0007131a  ld.w 0x30[r6],r17
ram:0007131e  cmp 0x3,r17
ram:00071320  be 0x00071332
ram:00071322  ld.w 0x30[r6],r16
ram:00071326  cmp 0x4,r16
ram:00071328  be 0x00071332
ram:0007132a  ld.w 0x30[r6],r15
ram:0007132e  cmp 0x5,r15
ram:00071330  bne 0x00071334
ram:00071332  LAB_ram_00071332: mov 0x1,r10
ram:00071334  LAB_ram_00071334: mov r10,r14
ram:00071336  mov r14,r11
ram:00071338  zxb r11
ram:0007133a  mov r11,r10
ram:0007133c  jmp [lp]
*/
