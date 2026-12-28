// FUN_ram_0005f2e8 @ ram:0005f2e8  (48 bytes)

undefined * FUN_ram_0005f2e8(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 0x10)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 0xc)), *psVar1 == 0xf)) {
    puVar2 = PTR_DAT_ram_000f8488_ram_000f5cbc + (uint)(ushort)psVar1[1] * 8;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f2e8  ld.hu 0x10[r7],r17
ram:0005f2ec  zxb r8
ram:0005f2ee  cmp r8,r17
ram:0005f2f0  bnh 0x0005f314
ram:0005f2f2  ld.w 0xc[r7],r13
ram:0005f2f6  shl 0x2,r8
ram:0005f2f8  add r13,r8
ram:0005f2fa  ld.hu 0x0[r8],r12
ram:0005f2fe  cmp 0xf,r12
ram:0005f300  bne 0x0005f314
ram:0005f302  ld.hu 0x2[r8],r10
ram:0005f306  movhi 0xf,r0,r16
ram:0005f30a  ld.w 0x5cbc[r16],r16
ram:0005f30e  shl 0x3,r10
ram:0005f310  add r16,r10
ram:0005f312  br 0x0005f316
ram:0005f314  LAB_ram_0005f314: mov 0x0,r10
ram:0005f316  LAB_ram_0005f316: jmp [lp]
*/
