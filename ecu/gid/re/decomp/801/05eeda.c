// FUN_ram_0005eeda @ ram:0005eeda  (24 bytes)

undefined4 FUN_ram_0005eeda(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 & 0xff) < 0x10) {
    uVar1 = *(undefined4 *)((param_2 & 0xff) * 4 + *(int *)(param_1 + 0x34));
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005eeda  zxb r7
ram:0005eedc  mov 0x0,r10
ram:0005eede  addi -0x10,r7,r0
ram:0005eee2  bc 0x0005eef0
ram:0005eee4  ld.w 0x34[r6],r13
ram:0005eee8  shl 0x2,r7
ram:0005eeea  add r13,r7
ram:0005eeec  ld.w 0x0[r7],r10
ram:0005eef0  LAB_ram_0005eef0: jmp [lp]
*/
