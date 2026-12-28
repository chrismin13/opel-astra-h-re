// FUN_ram_0005f06a @ ram:0005f06a  (50 bytes)

undefined * FUN_ram_0005f06a(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 8)) {
    puVar2 = PTR_DAT_ram_000f92e4_ram_000f7044 + (uint)(ushort)psVar1[1] * 0x44;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f06a  ld.hu 0x8[r7],r17
ram:0005f06e  zxb r8
ram:0005f070  cmp r8,r17
ram:0005f072  bnh 0x0005f098
ram:0005f074  ld.w 0x4[r7],r13
ram:0005f078  shl 0x2,r8
ram:0005f07a  add r13,r8
ram:0005f07c  ld.hu 0x0[r8],r12
ram:0005f080  cmp 0x8,r12
ram:0005f082  bne 0x0005f098
ram:0005f084  ld.hu 0x2[r8],r10
ram:0005f088  movhi 0xf,r0,r16
ram:0005f08c  ld.w 0x7044[r16],r16
ram:0005f090  mul 0x44,r10,r0
ram:0005f094  add r16,r10
ram:0005f096  br 0x0005f09a
ram:0005f098  LAB_ram_0005f098: mov 0x0,r10
ram:0005f09a  LAB_ram_0005f09a: jmp [lp]
*/
