// Tpl_ItemTypeB @ ram:0005d6ec  (32 bytes)

undefined2 Tpl_ItemTypeB(undefined4 param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  
  uVar1 = 0xffff;
  if ((param_3 & 0xffff) < (uint)*(ushort *)(param_2 + 0x10)) {
    uVar1 = *(undefined2 *)((param_3 & 0xffff) * 4 + *(int *)(param_2 + 0xc));
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005d6ec  ld.hu 0x10[r7],r16
ram:0005d6f0  ori 0xffff,r0,r10
ram:0005d6f4  zxh r8
ram:0005d6f6  cmp r16,r8
ram:0005d6f8  bnc 0x0005d70a
ram:0005d6fa  ld.w 0xc[r7],r12
ram:0005d6fe  shl 0x2,r8
ram:0005d700  add r12,r8
ram:0005d702  ld.hu 0x0[r8],r11
ram:0005d706  mov r11,r10
ram:0005d708  zxh r10
ram:0005d70a  LAB_ram_0005d70a: jmp [lp]
*/
