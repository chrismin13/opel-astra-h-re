// FUN_ram_0005f0ce @ ram:0005f0ce  (50 bytes)

undefined * FUN_ram_0005f0ce(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0xb)) {
    puVar2 = PTR_DAT_ram_000f9698_ram_000f704c + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f0ce  ld.hu 0x8[r7],r17
ram:0005f0d2  zxb r8
ram:0005f0d4  cmp r8,r17
ram:0005f0d6  bnh 0x0005f0fc
ram:0005f0d8  ld.w 0x4[r7],r13
ram:0005f0dc  shl 0x2,r8
ram:0005f0de  add r13,r8
ram:0005f0e0  ld.hu 0x0[r8],r12
ram:0005f0e4  cmp 0xb,r12
ram:0005f0e6  bne 0x0005f0fc
ram:0005f0e8  ld.hu 0x2[r8],r10
ram:0005f0ec  movhi 0xf,r0,r16
ram:0005f0f0  ld.w 0x704c[r16],r16
ram:0005f0f4  mul 0x16,r10,r0
ram:0005f0f8  add r16,r10
ram:0005f0fa  br 0x0005f0fe
ram:0005f0fc  LAB_ram_0005f0fc: mov 0x0,r10
ram:0005f0fe  LAB_ram_0005f0fe: jmp [lp]
*/
