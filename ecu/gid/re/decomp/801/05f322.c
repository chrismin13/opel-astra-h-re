// FUN_ram_0005f322 @ ram:0005f322  (48 bytes)

undefined * FUN_ram_0005f322(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 0x10)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 0xc)), *psVar1 == 0xf)) {
    puVar2 = PTR_DAT_ram_000f9824_ram_000f7058 + (uint)(ushort)psVar1[1] * 8;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f322  ld.hu 0x10[r7],r17
ram:0005f326  zxb r8
ram:0005f328  cmp r8,r17
ram:0005f32a  bnh 0x0005f34e
ram:0005f32c  ld.w 0xc[r7],r13
ram:0005f330  shl 0x2,r8
ram:0005f332  add r13,r8
ram:0005f334  ld.hu 0x0[r8],r12
ram:0005f338  cmp 0xf,r12
ram:0005f33a  bne 0x0005f34e
ram:0005f33c  ld.hu 0x2[r8],r10
ram:0005f340  movhi 0xf,r0,r16
ram:0005f344  ld.w 0x7058[r16],r16
ram:0005f348  shl 0x3,r10
ram:0005f34a  add r16,r10
ram:0005f34c  br 0x0005f350
ram:0005f34e  LAB_ram_0005f34e: mov 0x0,r10
ram:0005f350  LAB_ram_0005f350: jmp [lp]
*/
