// FUN_ram_0005f348 @ ram:0005f348  (50 bytes)

undefined * FUN_ram_0005f348(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 7)) {
    puVar2 = PTR_DAT_ram_000f77f0_ram_000f5ca4 + (uint)(ushort)psVar1[1] * 0x14;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f348  ld.hu 0x8[r7],r17
ram:0005f34c  zxb r8
ram:0005f34e  cmp r8,r17
ram:0005f350  bnh 0x0005f376
ram:0005f352  ld.w 0x4[r7],r13
ram:0005f356  shl 0x2,r8
ram:0005f358  add r13,r8
ram:0005f35a  ld.hu 0x0[r8],r12
ram:0005f35e  cmp 0x7,r12
ram:0005f360  bne 0x0005f376
ram:0005f362  ld.hu 0x2[r8],r10
ram:0005f366  movhi 0xf,r0,r16
ram:0005f36a  ld.w 0x5ca4[r16],r16
ram:0005f36e  mul 0x14,r10,r0
ram:0005f372  add r16,r10
ram:0005f374  br 0x0005f378
ram:0005f376  LAB_ram_0005f376: mov 0x0,r10
ram:0005f378  LAB_ram_0005f378: jmp [lp]
*/
