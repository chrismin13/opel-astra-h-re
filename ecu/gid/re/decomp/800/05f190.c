// FUN_ram_0005f190 @ ram:0005f190  (50 bytes)

undefined * FUN_ram_0005f190(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 0x10)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 0xc)), *psVar1 == 6)) {
    puVar2 = PTR_DAT_ram_000f6518_ram_000f5c70 + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f190  ld.hu 0x10[r7],r17
ram:0005f194  zxb r8
ram:0005f196  cmp r8,r17
ram:0005f198  bnh 0x0005f1be
ram:0005f19a  ld.w 0xc[r7],r13
ram:0005f19e  shl 0x2,r8
ram:0005f1a0  add r13,r8
ram:0005f1a2  ld.hu 0x0[r8],r12
ram:0005f1a6  cmp 0x6,r12
ram:0005f1a8  bne 0x0005f1be
ram:0005f1aa  ld.hu 0x2[r8],r10
ram:0005f1ae  movhi 0xf,r0,r16
ram:0005f1b2  ld.w 0x5c70[r16],r16
ram:0005f1b6  mul 0x16,r10,r0
ram:0005f1ba  add r16,r10
ram:0005f1bc  br 0x0005f1c0
ram:0005f1be  LAB_ram_0005f1be: mov 0x0,r10
ram:0005f1c0  LAB_ram_0005f1c0: jmp [lp]
*/
