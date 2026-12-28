// FUN_ram_0005f09c @ ram:0005f09c  (50 bytes)

undefined * FUN_ram_0005f09c(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 9)) {
    puVar2 = PTR_DAT_ram_000f9548_ram_000f7048 + (uint)(ushort)psVar1[1] * 0x2e;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f09c  ld.hu 0x8[r7],r17
ram:0005f0a0  zxb r8
ram:0005f0a2  cmp r8,r17
ram:0005f0a4  bnh 0x0005f0ca
ram:0005f0a6  ld.w 0x4[r7],r13
ram:0005f0aa  shl 0x2,r8
ram:0005f0ac  add r13,r8
ram:0005f0ae  ld.hu 0x0[r8],r12
ram:0005f0b2  cmp 0x9,r12
ram:0005f0b4  bne 0x0005f0ca
ram:0005f0b6  ld.hu 0x2[r8],r10
ram:0005f0ba  movhi 0xf,r0,r16
ram:0005f0be  ld.w 0x7048[r16],r16
ram:0005f0c2  mul 0x2e,r10,r0
ram:0005f0c6  add r16,r10
ram:0005f0c8  br 0x0005f0cc
ram:0005f0ca  LAB_ram_0005f0ca: mov 0x0,r10
ram:0005f0cc  LAB_ram_0005f0cc: jmp [lp]
*/
