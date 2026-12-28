// FUN_ram_0005eea0 @ ram:0005eea0  (24 bytes)

undefined4 FUN_ram_0005eea0(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 & 0xff) < 0x10) {
    uVar1 = *(undefined4 *)((param_2 & 0xff) * 4 + *(int *)(param_1 + 0x34));
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005eea0  zxb r7
ram:0005eea2  mov 0x0,r10
ram:0005eea4  addi -0x10,r7,r0
ram:0005eea8  bc 0x0005eeb6
ram:0005eeaa  ld.w 0x34[r6],r13
ram:0005eeae  shl 0x2,r7
ram:0005eeb0  add r13,r7
ram:0005eeb2  ld.w 0x0[r7],r10
ram:0005eeb6  LAB_ram_0005eeb6: jmp [lp]
*/
