// CTextBaseWnd_RemoveChild @ ram:00060b48  (110 bytes)

/* method RemoveChild of the class */

void CTextBaseWnd_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_q(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00060b48  add -0x10,sp
ram:00060b4a  st.w lp,0xc[sp]
ram:00060b4e  st.w r27,0x8[sp]
ram:00060b52  st.w r28,0x4[sp]
ram:00060b56  st.w r29,0x0[sp]
ram:00060b5a  mov r6,r28
ram:00060b5c  mov r7,r27
ram:00060b5e  mov 0x0,r29
ram:00060b60  br 0x00060b98
ram:00060b62  LAB_ram_00060b62: mov r29,r10
ram:00060b64  shl 0x2,r10
ram:00060b66  mov r10,r16
ram:00060b68  add r28,r16
ram:00060b6a  ld.w 0x30[r16],r14
ram:00060b6e  cmp r14,r27
ram:00060b70  bne 0x00060b94
ram:00060b72  movea 0x30,r28,r13
ram:00060b76  add r13,r10
ram:00060b78  mov r10,r6
ram:00060b7a  addi 0x4,r10,r7
ram:00060b7e  sub r29,r12
ram:00060b80  addi -0x1,r12,r8
ram:00060b84  shl 0x2,r8
ram:00060b86  jarl 0x00060b04,lp
ram:00060b8a  ld.hu 0x64[r28],r14
ram:00060b8e  add -0x1,r14
ram:00060b90  st.h r14,0x64[r28]
ram:00060b94  LAB_ram_00060b94: add 0x1,r29
ram:00060b96  sxh r29
ram:00060b98  LAB_ram_00060b98: ld.hu 0x64[r28],r12
ram:00060b9c  cmp r12,r29
ram:00060b9e  blt 0x00060b62
ram:00060ba0  ld.w 0x8[sp],r27
ram:00060ba4  ld.w 0x4[sp],r28
ram:00060ba8  ld.w 0x0[sp],r29
ram:00060bac  ld.w 0xc[sp],lp
ram:00060bb0  addi 0x10,sp,sp
ram:00060bb4  jmp [lp]
*/
