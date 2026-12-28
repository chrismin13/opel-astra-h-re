// FUN_ram_0005f3b4 @ ram:0005f3b4  (50 bytes)

undefined * FUN_ram_0005f3b4(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 0x10)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 0xc)), *psVar1 == 0xe)) {
    puVar2 = PTR_DAT_ram_000f97c4_ram_000f7054 + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f3b4  ld.hu 0x10[r7],r17
ram:0005f3b8  zxb r8
ram:0005f3ba  cmp r8,r17
ram:0005f3bc  bnh 0x0005f3e2
ram:0005f3be  ld.w 0xc[r7],r13
ram:0005f3c2  shl 0x2,r8
ram:0005f3c4  add r13,r8
ram:0005f3c6  ld.hu 0x0[r8],r12
ram:0005f3ca  cmp 0xe,r12
ram:0005f3cc  bne 0x0005f3e2
ram:0005f3ce  ld.hu 0x2[r8],r10
ram:0005f3d2  movhi 0xf,r0,r16
ram:0005f3d6  ld.w 0x7054[r16],r16
ram:0005f3da  mul 0xc,r10,r0
ram:0005f3de  add r16,r10
ram:0005f3e0  br 0x0005f3e4
ram:0005f3e2  LAB_ram_0005f3e2: mov 0x0,r10
ram:0005f3e4  LAB_ram_0005f3e4: jmp [lp]
*/
