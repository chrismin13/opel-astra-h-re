// FUN_ram_0005efca @ ram:0005efca  (32 bytes)

undefined2 FUN_ram_0005efca(undefined4 param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  
  uVar1 = 0xffff;
  if ((param_3 & 0xffff) < (uint)*(ushort *)(param_2 + 8)) {
    uVar1 = *(undefined2 *)((param_3 & 0xffff) * 4 + *(int *)(param_2 + 4));
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005efca  ld.hu 0x8[r7],r16
ram:0005efce  ori 0xffff,r0,r10
ram:0005efd2  zxh r8
ram:0005efd4  cmp r16,r8
ram:0005efd6  bnc 0x0005efe8
ram:0005efd8  ld.w 0x4[r7],r12
ram:0005efdc  shl 0x2,r8
ram:0005efde  add r12,r8
ram:0005efe0  ld.hu 0x0[r8],r11
ram:0005efe4  mov r11,r10
ram:0005efe6  zxh r10
ram:0005efe8  LAB_ram_0005efe8: jmp [lp]
*/
