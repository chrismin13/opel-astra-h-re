// Tpl_ItemType @ ram:0005d70c  (32 bytes)

/* copy of Tpl_ItemTypeB (5efaa), same code */

undefined2 Tpl_ItemType(undefined4 param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  
  uVar1 = 0xffff;
  if ((param_3 & 0xffff) < (uint)*(ushort *)(param_2 + 8)) {
    uVar1 = *(undefined2 *)((param_3 & 0xffff) * 4 + *(int *)(param_2 + 4));
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005d70c  ld.hu 0x8[r7],r16
ram:0005d710  ori 0xffff,r0,r10
ram:0005d714  zxh r8
ram:0005d716  cmp r16,r8
ram:0005d718  bnc 0x0005d72a
ram:0005d71a  ld.w 0x4[r7],r12
ram:0005d71e  shl 0x2,r8
ram:0005d720  add r12,r8
ram:0005d722  ld.hu 0x0[r8],r11
ram:0005d726  mov r11,r10
ram:0005d728  zxh r10
ram:0005d72a  LAB_ram_0005d72a: jmp [lp]
*/
