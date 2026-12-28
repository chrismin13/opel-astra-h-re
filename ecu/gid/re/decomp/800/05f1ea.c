// FUN_ram_0005f1ea @ ram:0005f1ea  (50 bytes)

undefined * FUN_ram_0005f1ea(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 6)) {
    puVar2 = PTR_DAT_ram_000f6518_ram_000f5c70 + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f1ea  ld.hu 0x8[r7],r17
ram:0005f1ee  zxb r8
ram:0005f1f0  cmp r8,r17
ram:0005f1f2  bnh 0x0005f218
ram:0005f1f4  ld.w 0x4[r7],r13
ram:0005f1f8  shl 0x2,r8
ram:0005f1fa  add r13,r8
ram:0005f1fc  ld.hu 0x0[r8],r12
ram:0005f200  cmp 0x6,r12
ram:0005f202  bne 0x0005f218
ram:0005f204  ld.hu 0x2[r8],r10
ram:0005f208  movhi 0xf,r0,r16
ram:0005f20c  ld.w 0x5c70[r16],r16
ram:0005f210  mul 0x16,r10,r0
ram:0005f214  add r16,r10
ram:0005f216  br 0x0005f21a
ram:0005f218  LAB_ram_0005f218: mov 0x0,r10
ram:0005f21a  LAB_ram_0005f21a: jmp [lp]
*/
