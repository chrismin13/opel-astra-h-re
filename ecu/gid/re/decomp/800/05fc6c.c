// FUN_ram_0005fc6c @ ram:0005fc6c  (110 bytes)

void FUN_ram_0005fc6c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005fc28(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0x34) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005fc6c  add -0x10,sp
ram:0005fc6e  st.w lp,0xc[sp]
ram:0005fc72  st.w r27,0x8[sp]
ram:0005fc76  st.w r28,0x4[sp]
ram:0005fc7a  st.w r29,0x0[sp]
ram:0005fc7e  mov r6,r28
ram:0005fc80  mov r7,r27
ram:0005fc82  mov 0x0,r29
ram:0005fc84  br 0x0005fcbc
ram:0005fc86  LAB_ram_0005fc86: mov r29,r10
ram:0005fc88  shl 0x2,r10
ram:0005fc8a  mov r10,r16
ram:0005fc8c  add r28,r16
ram:0005fc8e  ld.w 0x30[r16],r14
ram:0005fc92  cmp r14,r27
ram:0005fc94  bne 0x0005fcb8
ram:0005fc96  movea 0x30,r28,r13
ram:0005fc9a  add r13,r10
ram:0005fc9c  mov r10,r6
ram:0005fc9e  addi 0x4,r10,r7
ram:0005fca2  sub r29,r12
ram:0005fca4  addi -0x1,r12,r8
ram:0005fca8  shl 0x2,r8
ram:0005fcaa  jarl 0x0005fc28,lp
ram:0005fcae  ld.hu 0x34[r28],r14
ram:0005fcb2  add -0x1,r14
ram:0005fcb4  st.h r14,0x34[r28]
ram:0005fcb8  LAB_ram_0005fcb8: add 0x1,r29
ram:0005fcba  sxh r29
ram:0005fcbc  LAB_ram_0005fcbc: ld.hu 0x34[r28],r12
ram:0005fcc0  cmp r12,r29
ram:0005fcc2  blt 0x0005fc86
ram:0005fcc4  ld.w 0x8[sp],r27
ram:0005fcc8  ld.w 0x4[sp],r28
ram:0005fccc  ld.w 0x0[sp],r29
ram:0005fcd0  ld.w 0xc[sp],lp
ram:0005fcd4  addi 0x10,sp,sp
ram:0005fcd8  jmp [lp]
*/
