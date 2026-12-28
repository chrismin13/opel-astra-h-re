// FUN_ram_0005f352 @ ram:0005f352  (48 bytes)

undefined * FUN_ram_0005f352(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 3)) {
    puVar2 = PTR_DAT_ram_000f7484_ram_000f7014 + (uint)(ushort)psVar1[1] * 8;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f352  ld.hu 0x8[r7],r17
ram:0005f356  zxb r8
ram:0005f358  cmp r8,r17
ram:0005f35a  bnh 0x0005f37e
ram:0005f35c  ld.w 0x4[r7],r13
ram:0005f360  shl 0x2,r8
ram:0005f362  add r13,r8
ram:0005f364  ld.hu 0x0[r8],r12
ram:0005f368  cmp 0x3,r12
ram:0005f36a  bne 0x0005f37e
ram:0005f36c  ld.hu 0x2[r8],r10
ram:0005f370  movhi 0xf,r0,r16
ram:0005f374  ld.w 0x7014[r16],r16
ram:0005f378  shl 0x3,r10
ram:0005f37a  add r16,r10
ram:0005f37c  br 0x0005f380
ram:0005f37e  LAB_ram_0005f37e: mov 0x0,r10
ram:0005f380  LAB_ram_0005f380: jmp [lp]
*/
