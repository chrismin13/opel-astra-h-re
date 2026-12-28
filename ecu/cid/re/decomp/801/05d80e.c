// Tpl_ItemTypeB @ ram:0005d80e  (32 bytes)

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
ram:0005d80e  ld.hu 0x10[r7],r16
ram:0005d812  ori 0xffff,r0,r10
ram:0005d816  zxh r8
ram:0005d818  cmp r16,r8
ram:0005d81a  bnc 0x0005d82c
ram:0005d81c  ld.w 0xc[r7],r12
ram:0005d820  shl 0x2,r8
ram:0005d822  add r12,r8
ram:0005d824  ld.hu 0x0[r8],r11
ram:0005d828  mov r11,r10
ram:0005d82a  zxh r10
ram:0005d82c  LAB_ram_0005d82c: jmp [lp]
*/
