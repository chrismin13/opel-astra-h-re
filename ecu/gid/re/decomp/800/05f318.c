// FUN_ram_0005f318 @ ram:0005f318  (48 bytes)

undefined * FUN_ram_0005f318(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 3)) {
    puVar2 = PTR_DAT_ram_000f60e8_ram_000f5c78 + (uint)(ushort)psVar1[1] * 8;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f318  ld.hu 0x8[r7],r17
ram:0005f31c  zxb r8
ram:0005f31e  cmp r8,r17
ram:0005f320  bnh 0x0005f344
ram:0005f322  ld.w 0x4[r7],r13
ram:0005f326  shl 0x2,r8
ram:0005f328  add r13,r8
ram:0005f32a  ld.hu 0x0[r8],r12
ram:0005f32e  cmp 0x3,r12
ram:0005f330  bne 0x0005f344
ram:0005f332  ld.hu 0x2[r8],r10
ram:0005f336  movhi 0xf,r0,r16
ram:0005f33a  ld.w 0x5c78[r16],r16
ram:0005f33e  shl 0x3,r10
ram:0005f340  add r16,r10
ram:0005f342  br 0x0005f346
ram:0005f344  LAB_ram_0005f344: mov 0x0,r10
ram:0005f346  LAB_ram_0005f346: jmp [lp]
*/
