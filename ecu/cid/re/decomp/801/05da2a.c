// Tpl_MenuItem @ ram:0005da2a  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_MenuItem(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 6)) {
    puVar2 = PTR_DAT_ram_0011d2c4_ram_0011c770 + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005da2a  ld.hu 0x8[r7],r17
ram:0005da2e  zxb r8
ram:0005da30  cmp r8,r17
ram:0005da32  bnh 0x0005da58
ram:0005da34  ld.w 0x4[r7],r13
ram:0005da38  shl 0x2,r8
ram:0005da3a  add r13,r8
ram:0005da3c  ld.hu 0x0[r8],r12
ram:0005da40  cmp 0x6,r12
ram:0005da42  bne 0x0005da58
ram:0005da44  ld.hu 0x2[r8],r10
ram:0005da48  movhi 0x12,r0,r16
ram:0005da4c  ld.w -0x3890[r16],r16
ram:0005da50  mul 0x16,r10,r0
ram:0005da54  add r16,r10
ram:0005da56  br 0x0005da5a
ram:0005da58  LAB_ram_0005da58: mov 0x0,r10
ram:0005da5a  LAB_ram_0005da5a: jmp [lp]
*/
