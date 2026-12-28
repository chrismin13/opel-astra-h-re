// FUN_ram_0007125c @ ram:0007125c  (38 bytes)

undefined4 FUN_ram_0007125c(int param_1)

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
ram:0007125c  mov 0x0,r10
ram:0007125e  ld.w 0x30[r6],r17
ram:00071262  cmp 0x3,r17
ram:00071264  be 0x00071276
ram:00071266  ld.w 0x30[r6],r16
ram:0007126a  cmp 0x4,r16
ram:0007126c  be 0x00071276
ram:0007126e  ld.w 0x30[r6],r15
ram:00071272  cmp 0x5,r15
ram:00071274  bne 0x00071278
ram:00071276  LAB_ram_00071276: mov 0x1,r10
ram:00071278  LAB_ram_00071278: mov r10,r14
ram:0007127a  mov r14,r11
ram:0007127c  zxb r11
ram:0007127e  mov r11,r10
ram:00071280  jmp [lp]
*/
