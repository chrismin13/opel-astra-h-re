// FUN_ram_0005ae38 @ ram:0005ae38  (110 bytes)

void FUN_ram_0005ae38(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005adf4(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005ae38  add -0x10,sp
ram:0005ae3a  st.w lp,0xc[sp]
ram:0005ae3e  st.w r27,0x8[sp]
ram:0005ae42  st.w r28,0x4[sp]
ram:0005ae46  st.w r29,0x0[sp]
ram:0005ae4a  mov r6,r28
ram:0005ae4c  mov r7,r27
ram:0005ae4e  mov 0x0,r29
ram:0005ae50  br 0x0005ae88
ram:0005ae52  LAB_ram_0005ae52: mov r29,r10
ram:0005ae54  shl 0x2,r10
ram:0005ae56  mov r10,r16
ram:0005ae58  add r28,r16
ram:0005ae5a  ld.w 0x30[r16],r14
ram:0005ae5e  cmp r14,r27
ram:0005ae60  bne 0x0005ae84
ram:0005ae62  movea 0x30,r28,r13
ram:0005ae66  add r13,r10
ram:0005ae68  mov r10,r6
ram:0005ae6a  addi 0x4,r10,r7
ram:0005ae6e  sub r29,r12
ram:0005ae70  addi -0x1,r12,r8
ram:0005ae74  shl 0x2,r8
ram:0005ae76  jarl 0x0005adf4,lp
ram:0005ae7a  ld.hu 0xf8[r28],r14
ram:0005ae7e  add -0x1,r14
ram:0005ae80  st.h r14,0xf8[r28]
ram:0005ae84  LAB_ram_0005ae84: add 0x1,r29
ram:0005ae86  sxh r29
ram:0005ae88  LAB_ram_0005ae88: ld.hu 0xf8[r28],r12
ram:0005ae8c  cmp r12,r29
ram:0005ae8e  blt 0x0005ae52
ram:0005ae90  ld.w 0x8[sp],r27
ram:0005ae94  ld.w 0x4[sp],r28
ram:0005ae98  ld.w 0x0[sp],r29
ram:0005ae9c  ld.w 0xc[sp],lp
ram:0005aea0  addi 0x10,sp,sp
ram:0005aea4  jmp [lp]
*/
