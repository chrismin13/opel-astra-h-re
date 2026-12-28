// FUN_ram_0005efaa @ ram:0005efaa  (32 bytes)

undefined2 FUN_ram_0005efaa(undefined4 param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  
  uVar1 = 0xffff;
  if ((param_3 & 0xffff) < (uint)*(ushort *)(param_2 + 0x10)) {
    uVar1 = *(undefined2 *)((param_3 & 0xffff) * 4 + *(int *)(param_2 + 0xc));
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005efaa  ld.hu 0x10[r7],r16
ram:0005efae  ori 0xffff,r0,r10
ram:0005efb2  zxh r8
ram:0005efb4  cmp r16,r8
ram:0005efb6  bnc 0x0005efc8
ram:0005efb8  ld.w 0xc[r7],r12
ram:0005efbc  shl 0x2,r8
ram:0005efbe  add r12,r8
ram:0005efc0  ld.hu 0x0[r8],r11
ram:0005efc4  mov r11,r10
ram:0005efc6  zxh r10
ram:0005efc8  LAB_ram_0005efc8: jmp [lp]
*/
