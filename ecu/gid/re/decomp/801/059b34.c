// FUN_ram_00059b34 @ ram:00059b34  (110 bytes)

void FUN_ram_00059b34(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00059af0(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00059b34  add -0x10,sp
ram:00059b36  st.w lp,0xc[sp]
ram:00059b3a  st.w r27,0x8[sp]
ram:00059b3e  st.w r28,0x4[sp]
ram:00059b42  st.w r29,0x0[sp]
ram:00059b46  mov r6,r28
ram:00059b48  mov r7,r27
ram:00059b4a  mov 0x0,r29
ram:00059b4c  br 0x00059b84
ram:00059b4e  LAB_ram_00059b4e: mov r29,r10
ram:00059b50  shl 0x2,r10
ram:00059b52  mov r10,r16
ram:00059b54  add r28,r16
ram:00059b56  ld.w 0x30[r16],r14
ram:00059b5a  cmp r14,r27
ram:00059b5c  bne 0x00059b80
ram:00059b5e  movea 0x30,r28,r13
ram:00059b62  add r13,r10
ram:00059b64  mov r10,r6
ram:00059b66  addi 0x4,r10,r7
ram:00059b6a  sub r29,r12
ram:00059b6c  addi -0x1,r12,r8
ram:00059b70  shl 0x2,r8
ram:00059b72  jarl 0x00059af0,lp
ram:00059b76  ld.hu 0x64[r28],r14
ram:00059b7a  add -0x1,r14
ram:00059b7c  st.h r14,0x64[r28]
ram:00059b80  LAB_ram_00059b80: add 0x1,r29
ram:00059b82  sxh r29
ram:00059b84  LAB_ram_00059b84: ld.hu 0x64[r28],r12
ram:00059b88  cmp r12,r29
ram:00059b8a  blt 0x00059b4e
ram:00059b8c  ld.w 0x8[sp],r27
ram:00059b90  ld.w 0x4[sp],r28
ram:00059b94  ld.w 0x0[sp],r29
ram:00059b98  ld.w 0xc[sp],lp
ram:00059b9c  addi 0x10,sp,sp
ram:00059ba0  jmp [lp]
*/
