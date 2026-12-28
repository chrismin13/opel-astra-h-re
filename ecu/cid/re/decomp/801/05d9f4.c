// Tpl_MenuItemN @ ram:0005d9f4  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_MenuItemN(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 0x10)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 0xc)), *psVar1 == 6)) {
    puVar2 = PTR_DAT_ram_0011d2c4_ram_0011c770 + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d9f4  ld.hu 0x10[r7],r17
ram:0005d9f8  zxb r8
ram:0005d9fa  cmp r8,r17
ram:0005d9fc  bnh 0x0005da22
ram:0005d9fe  ld.w 0xc[r7],r13
ram:0005da02  shl 0x2,r8
ram:0005da04  add r13,r8
ram:0005da06  ld.hu 0x0[r8],r12
ram:0005da0a  cmp 0x6,r12
ram:0005da0c  bne 0x0005da22
ram:0005da0e  ld.hu 0x2[r8],r10
ram:0005da12  movhi 0x12,r0,r16
ram:0005da16  ld.w -0x3890[r16],r16
ram:0005da1a  mul 0x16,r10,r0
ram:0005da1e  add r16,r10
ram:0005da20  br 0x0005da24
ram:0005da22  LAB_ram_0005da22: mov 0x0,r10
ram:0005da24  LAB_ram_0005da24: jmp [lp]
*/
