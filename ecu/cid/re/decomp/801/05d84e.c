// Tpl_TypewriterItem @ ram:0005d84e  (52 bytes)

undefined * Tpl_TypewriterItem(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0x10)) {
    puVar2 = PTR_DAT_ram_0011f1e4_ram_0011c7c0 + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d84e  ld.hu 0x8[r7],r17
ram:0005d852  zxb r8
ram:0005d854  cmp r8,r17
ram:0005d856  bnh 0x0005d87e
ram:0005d858  ld.w 0x4[r7],r13
ram:0005d85c  shl 0x2,r8
ram:0005d85e  add r13,r8
ram:0005d860  ld.hu 0x0[r8],r12
ram:0005d864  addi -0x10,r12,r0
ram:0005d868  bne 0x0005d87e
ram:0005d86a  ld.hu 0x2[r8],r10
ram:0005d86e  movhi 0x12,r0,r16
ram:0005d872  ld.w -0x3840[r16],r16
ram:0005d876  mul 0xc,r10,r0
ram:0005d87a  add r16,r10
ram:0005d87c  br 0x0005d880
ram:0005d87e  LAB_ram_0005d87e: mov 0x0,r10
ram:0005d880  LAB_ram_0005d880: jmp [lp]
*/
