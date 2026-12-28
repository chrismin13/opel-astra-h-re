// CSubPanelBase_RemoveChild @ ram:00066a46  (110 bytes)

/* method RemoveChild of the class */

void CSubPanelBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_u(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00066a46  add -0x10,sp
ram:00066a48  st.w lp,0xc[sp]
ram:00066a4c  st.w r27,0x8[sp]
ram:00066a50  st.w r28,0x4[sp]
ram:00066a54  st.w r29,0x0[sp]
ram:00066a58  mov r6,r28
ram:00066a5a  mov r7,r27
ram:00066a5c  mov 0x0,r29
ram:00066a5e  br 0x00066a96
ram:00066a60  LAB_ram_00066a60: mov r29,r10
ram:00066a62  shl 0x2,r10
ram:00066a64  mov r10,r16
ram:00066a66  add r28,r16
ram:00066a68  ld.w 0x30[r16],r14
ram:00066a6c  cmp r14,r27
ram:00066a6e  bne 0x00066a92
ram:00066a70  movea 0x30,r28,r13
ram:00066a74  add r13,r10
ram:00066a76  mov r10,r6
ram:00066a78  addi 0x4,r10,r7
ram:00066a7c  sub r29,r12
ram:00066a7e  addi -0x1,r12,r8
ram:00066a82  shl 0x2,r8
ram:00066a84  jarl 0x00066a02,lp
ram:00066a88  ld.hu 0x64[r28],r14
ram:00066a8c  add -0x1,r14
ram:00066a8e  st.h r14,0x64[r28]
ram:00066a92  LAB_ram_00066a92: add 0x1,r29
ram:00066a94  sxh r29
ram:00066a96  LAB_ram_00066a96: ld.hu 0x64[r28],r12
ram:00066a9a  cmp r12,r29
ram:00066a9c  blt 0x00066a60
ram:00066a9e  ld.w 0x8[sp],r27
ram:00066aa2  ld.w 0x4[sp],r28
ram:00066aa6  ld.w 0x0[sp],r29
ram:00066aaa  ld.w 0xc[sp],lp
ram:00066aae  addi 0x10,sp,sp
ram:00066ab2  jmp [lp]
*/
