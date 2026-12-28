// Tpl_MenuItem @ ram:0005d908  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_MenuItem(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 6)) {
    puVar2 = PTR_DAT_ram_001268bc_ram_00125d68 + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d908  ld.hu 0x8[r7],r17
ram:0005d90c  zxb r8
ram:0005d90e  cmp r8,r17
ram:0005d910  bnh 0x0005d936
ram:0005d912  ld.w 0x4[r7],r13
ram:0005d916  shl 0x2,r8
ram:0005d918  add r13,r8
ram:0005d91a  ld.hu 0x0[r8],r12
ram:0005d91e  cmp 0x6,r12
ram:0005d920  bne 0x0005d936
ram:0005d922  ld.hu 0x2[r8],r10
ram:0005d926  movhi 0x12,r0,r16
ram:0005d92a  ld.w 0x5d68[r16],r16
ram:0005d92e  mul 0x16,r10,r0
ram:0005d932  add r16,r10
ram:0005d934  br 0x0005d938
ram:0005d936  LAB_ram_0005d936: mov 0x0,r10
ram:0005d938  LAB_ram_0005d938: jmp [lp]
*/
