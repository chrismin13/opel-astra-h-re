// FUN_ram_0005f094 @ ram:0005f094  (50 bytes)

undefined * FUN_ram_0005f094(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0xb)) {
    puVar2 = PTR_DAT_ram_000f82fc_ram_000f5cb0 + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f094  ld.hu 0x8[r7],r17
ram:0005f098  zxb r8
ram:0005f09a  cmp r8,r17
ram:0005f09c  bnh 0x0005f0c2
ram:0005f09e  ld.w 0x4[r7],r13
ram:0005f0a2  shl 0x2,r8
ram:0005f0a4  add r13,r8
ram:0005f0a6  ld.hu 0x0[r8],r12
ram:0005f0aa  cmp 0xb,r12
ram:0005f0ac  bne 0x0005f0c2
ram:0005f0ae  ld.hu 0x2[r8],r10
ram:0005f0b2  movhi 0xf,r0,r16
ram:0005f0b6  ld.w 0x5cb0[r16],r16
ram:0005f0ba  mul 0x16,r10,r0
ram:0005f0be  add r16,r10
ram:0005f0c0  br 0x0005f0c4
ram:0005f0c2  LAB_ram_0005f0c2: mov 0x0,r10
ram:0005f0c4  LAB_ram_0005f0c4: jmp [lp]
*/
