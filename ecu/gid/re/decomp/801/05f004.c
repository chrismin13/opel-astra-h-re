// FUN_ram_0005f004 @ ram:0005f004  (32 bytes)

undefined2 FUN_ram_0005f004(undefined4 param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  
  uVar1 = 0xffff;
  if ((param_3 & 0xffff) < (uint)*(ushort *)(param_2 + 8)) {
    uVar1 = *(undefined2 *)((param_3 & 0xffff) * 4 + *(int *)(param_2 + 4));
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005f004  ld.hu 0x8[r7],r16
ram:0005f008  ori 0xffff,r0,r10
ram:0005f00c  zxh r8
ram:0005f00e  cmp r16,r8
ram:0005f010  bnc 0x0005f022
ram:0005f012  ld.w 0x4[r7],r12
ram:0005f016  shl 0x2,r8
ram:0005f018  add r12,r8
ram:0005f01a  ld.hu 0x0[r8],r11
ram:0005f01e  mov r11,r10
ram:0005f020  zxh r10
ram:0005f022  LAB_ram_0005f022: jmp [lp]
*/
