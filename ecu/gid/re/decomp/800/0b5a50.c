// FUN_ram_000b5a50 @ ram:000b5a50  (200 bytes)

void FUN_ram_000b5a50(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  
  iVar1 = FUN_ram_000b5946();
  uVar2 = FUN_ram_000b5a48(iVar1 + 0x400);
  sVar3 = (short)param_3;
  iVar4 = (int)sVar3 * (int)(short)uVar2 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)(short)uVar2 * 0x10000 +
          (int)(short)((uVar2 >> 0xf) + 1 >> 1) * (int)sVar3 * 0x10000;
  uVar2 = FUN_ram_000b59c2(iVar1 + 0x400);
  iVar1 = (int)sVar3 * (int)(short)uVar2 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)(short)uVar2 * 0x10000 +
          (int)(short)((uVar2 >> 0xf) + 1 >> 1) * (int)sVar3 * 0x10000;
  if (iVar4 < 0) {
    iVar4 = -(0x200 - iVar4 >> 10);
  }
  else {
    iVar4 = iVar4 + 0x200 >> 10;
  }
  if (iVar1 < 0) {
    iVar1 = -(0x200 - iVar1 >> 10);
  }
  else {
    iVar1 = iVar1 + 0x200 >> 10;
  }
  *param_4 = iVar4;
  *param_5 = iVar1;
  return;
}


/* ---- disassembly ----
ram:000b5a50  addi -0x18,sp,sp
ram:000b5a54  st.w lp,0x14[sp]
ram:000b5a58  st.w r27,0x8[sp]
ram:000b5a5c  st.w r29,0x0[sp]
ram:000b5a60  st.w r28,0x4[sp]
ram:000b5a64  mov r8,r28
ram:000b5a66  st.w r26,0xc[sp]
ram:000b5a6a  mov r9,r26
ram:000b5a6c  st.w r25,0x10[sp]
ram:000b5a70  ld.w 0x18[sp],r25
ram:000b5a74  jarl 0x000b5946,lp
ram:000b5a78  addi 0x400,r10,r27
ram:000b5a7c  mov r27,r6
ram:000b5a7e  jarl 0x000b5a48,lp
ram:000b5a82  mov r28,r29
ram:000b5a84  mulh r10,r29
ram:000b5a86  mov r28,r11
ram:000b5a88  shr 0xf,r11
ram:000b5a8a  add 0x1,r11
ram:000b5a8c  shr 0x1,r11
ram:000b5a8e  mulh r10,r11
ram:000b5a90  shr 0xf,r10
ram:000b5a92  add 0x1,r10
ram:000b5a94  shr 0x1,r10
ram:000b5a96  mulh r28,r10
ram:000b5a98  shl 0x10,r11
ram:000b5a9a  add r11,r29
ram:000b5a9c  shl 0x10,r10
ram:000b5a9e  add r10,r29
ram:000b5aa0  mov r27,r6
ram:000b5aa2  jarl 0x000b59c2,lp
ram:000b5aa6  mov r28,r12
ram:000b5aa8  mulh r10,r12
ram:000b5aaa  mov r28,r11
ram:000b5aac  shr 0xf,r11
ram:000b5aae  add 0x1,r11
ram:000b5ab0  shr 0x1,r11
ram:000b5ab2  mulh r10,r11
ram:000b5ab4  shr 0xf,r10
ram:000b5ab6  add 0x1,r10
ram:000b5ab8  shr 0x1,r10
ram:000b5aba  mulh r28,r10
ram:000b5abc  shl 0x10,r11
ram:000b5abe  add r11,r12
ram:000b5ac0  shl 0x10,r10
ram:000b5ac2  add r10,r12
ram:000b5ac4  cmp r0,r29
ram:000b5ac6  bge 0x000b5ad4
ram:000b5ac8  movea 0x200,r0,r10
ram:000b5acc  sub r29,r10
ram:000b5ace  sar 0xa,r10
ram:000b5ad0  subr r0,r10
ram:000b5ad2  br 0x000b5ada
ram:000b5ad4  LAB_ram_000b5ad4: addi 0x200,r29,r10
ram:000b5ad8  sar 0xa,r10
ram:000b5ada  LAB_ram_000b5ada: mov r10,r29
ram:000b5adc  cmp r0,r12
ram:000b5ade  bge 0x000b5aec
ram:000b5ae0  movea 0x200,r0,r10
ram:000b5ae4  sub r12,r10
ram:000b5ae6  sar 0xa,r10
ram:000b5ae8  subr r0,r10
ram:000b5aea  br 0x000b5af2
ram:000b5aec  LAB_ram_000b5aec: addi 0x200,r12,r10
ram:000b5af0  sar 0xa,r10
ram:000b5af2  LAB_ram_000b5af2: st.w r29,0x0[r26]
ram:000b5af6  st.w r10,0x0[r25]
ram:000b5afa  ld.w 0x10[sp],r25
ram:000b5afe  ld.w 0xc[sp],r26
ram:000b5b02  ld.w 0x8[sp],r27
ram:000b5b06  ld.w 0x4[sp],r28
ram:000b5b0a  ld.w 0x0[sp],r29
ram:000b5b0e  ld.w 0x14[sp],lp
ram:000b5b12  addi 0x18,sp,sp
ram:000b5b16  jmp [lp]
*/
