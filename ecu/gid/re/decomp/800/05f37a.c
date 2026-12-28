// FUN_ram_0005f37a @ ram:0005f37a  (50 bytes)

undefined * FUN_ram_0005f37a(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 0x10)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 0xc)), *psVar1 == 0xe)) {
    puVar2 = PTR_DAT_ram_000f8428_ram_000f5cb8 + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f37a  ld.hu 0x10[r7],r17
ram:0005f37e  zxb r8
ram:0005f380  cmp r8,r17
ram:0005f382  bnh 0x0005f3a8
ram:0005f384  ld.w 0xc[r7],r13
ram:0005f388  shl 0x2,r8
ram:0005f38a  add r13,r8
ram:0005f38c  ld.hu 0x0[r8],r12
ram:0005f390  cmp 0xe,r12
ram:0005f392  bne 0x0005f3a8
ram:0005f394  ld.hu 0x2[r8],r10
ram:0005f398  movhi 0xf,r0,r16
ram:0005f39c  ld.w 0x5cb8[r16],r16
ram:0005f3a0  mul 0xc,r10,r0
ram:0005f3a4  add r16,r10
ram:0005f3a6  br 0x0005f3aa
ram:0005f3a8  LAB_ram_0005f3a8: mov 0x0,r10
ram:0005f3aa  LAB_ram_0005f3aa: jmp [lp]
*/
