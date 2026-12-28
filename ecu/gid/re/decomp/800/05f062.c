// FUN_ram_0005f062 @ ram:0005f062  (50 bytes)

undefined * FUN_ram_0005f062(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 9)) {
    puVar2 = PTR_DAT_ram_000f81ac_ram_000f5cac + (uint)(ushort)psVar1[1] * 0x2e;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f062  ld.hu 0x8[r7],r17
ram:0005f066  zxb r8
ram:0005f068  cmp r8,r17
ram:0005f06a  bnh 0x0005f090
ram:0005f06c  ld.w 0x4[r7],r13
ram:0005f070  shl 0x2,r8
ram:0005f072  add r13,r8
ram:0005f074  ld.hu 0x0[r8],r12
ram:0005f078  cmp 0x9,r12
ram:0005f07a  bne 0x0005f090
ram:0005f07c  ld.hu 0x2[r8],r10
ram:0005f080  movhi 0xf,r0,r16
ram:0005f084  ld.w 0x5cac[r16],r16
ram:0005f088  mul 0x2e,r10,r0
ram:0005f08c  add r16,r10
ram:0005f08e  br 0x0005f092
ram:0005f090  LAB_ram_0005f090: mov 0x0,r10
ram:0005f092  LAB_ram_0005f092: jmp [lp]
*/
