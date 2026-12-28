// Tpl_SubPanel @ ram:0005d9f8  (52 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_SubPanel(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0x19)) {
    puVar2 = PTR_DAT_ram_00128800_ram_00125dc8 + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d9f8  ld.hu 0x8[r7],r17
ram:0005d9fc  zxb r8
ram:0005d9fe  cmp r8,r17
ram:0005da00  bnh 0x0005da28
ram:0005da02  ld.w 0x4[r7],r13
ram:0005da06  shl 0x2,r8
ram:0005da08  add r13,r8
ram:0005da0a  ld.hu 0x0[r8],r12
ram:0005da0e  addi -0x19,r12,r0
ram:0005da12  bne 0x0005da28
ram:0005da14  ld.hu 0x2[r8],r10
ram:0005da18  movhi 0x12,r0,r16
ram:0005da1c  ld.w 0x5dc8[r16],r16
ram:0005da20  mul 0xc,r10,r0
ram:0005da24  add r16,r10
ram:0005da26  br 0x0005da2a
ram:0005da28  LAB_ram_0005da28: mov 0x0,r10
ram:0005da2a  LAB_ram_0005da2a: jmp [lp]
*/
