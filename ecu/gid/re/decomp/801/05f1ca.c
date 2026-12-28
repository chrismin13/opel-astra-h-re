// FUN_ram_0005f1ca @ ram:0005f1ca  (50 bytes)

undefined * FUN_ram_0005f1ca(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 0x10)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 0xc)), *psVar1 == 6)) {
    puVar2 = PTR_DAT_ram_000f78b4_ram_000f700c + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f1ca  ld.hu 0x10[r7],r17
ram:0005f1ce  zxb r8
ram:0005f1d0  cmp r8,r17
ram:0005f1d2  bnh 0x0005f1f8
ram:0005f1d4  ld.w 0xc[r7],r13
ram:0005f1d8  shl 0x2,r8
ram:0005f1da  add r13,r8
ram:0005f1dc  ld.hu 0x0[r8],r12
ram:0005f1e0  cmp 0x6,r12
ram:0005f1e2  bne 0x0005f1f8
ram:0005f1e4  ld.hu 0x2[r8],r10
ram:0005f1e8  movhi 0xf,r0,r16
ram:0005f1ec  ld.w 0x700c[r16],r16
ram:0005f1f0  mul 0x16,r10,r0
ram:0005f1f4  add r16,r10
ram:0005f1f6  br 0x0005f1fa
ram:0005f1f8  LAB_ram_0005f1f8: mov 0x0,r10
ram:0005f1fa  LAB_ram_0005f1fa: jmp [lp]
*/
