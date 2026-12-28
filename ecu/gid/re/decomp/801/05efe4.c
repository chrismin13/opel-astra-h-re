// FUN_ram_0005efe4 @ ram:0005efe4  (32 bytes)

undefined2 FUN_ram_0005efe4(undefined4 param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  
  uVar1 = 0xffff;
  if ((param_3 & 0xffff) < (uint)*(ushort *)(param_2 + 0x10)) {
    uVar1 = *(undefined2 *)((param_3 & 0xffff) * 4 + *(int *)(param_2 + 0xc));
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005efe4  ld.hu 0x10[r7],r16
ram:0005efe8  ori 0xffff,r0,r10
ram:0005efec  zxh r8
ram:0005efee  cmp r16,r8
ram:0005eff0  bnc 0x0005f002
ram:0005eff2  ld.w 0xc[r7],r12
ram:0005eff6  shl 0x2,r8
ram:0005eff8  add r12,r8
ram:0005effa  ld.hu 0x0[r8],r11
ram:0005effe  mov r11,r10
ram:0005f000  zxh r10
ram:0005f002  LAB_ram_0005f002: jmp [lp]
*/
