// CTextBaseWnd_RemoveChild @ ram:00060a26  (110 bytes)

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
ram:00060a26  add -0x10,sp
ram:00060a28  st.w lp,0xc[sp]
ram:00060a2c  st.w r27,0x8[sp]
ram:00060a30  st.w r28,0x4[sp]
ram:00060a34  st.w r29,0x0[sp]
ram:00060a38  mov r6,r28
ram:00060a3a  mov r7,r27
ram:00060a3c  mov 0x0,r29
ram:00060a3e  br 0x00060a76
ram:00060a40  LAB_ram_00060a40: mov r29,r10
ram:00060a42  shl 0x2,r10
ram:00060a44  mov r10,r16
ram:00060a46  add r28,r16
ram:00060a48  ld.w 0x30[r16],r14
ram:00060a4c  cmp r14,r27
ram:00060a4e  bne 0x00060a72
ram:00060a50  movea 0x30,r28,r13
ram:00060a54  add r13,r10
ram:00060a56  mov r10,r6
ram:00060a58  addi 0x4,r10,r7
ram:00060a5c  sub r29,r12
ram:00060a5e  addi -0x1,r12,r8
ram:00060a62  shl 0x2,r8
ram:00060a64  jarl 0x000609e2,lp
ram:00060a68  ld.hu 0x64[r28],r14
ram:00060a6c  add -0x1,r14
ram:00060a6e  st.h r14,0x64[r28]
ram:00060a72  LAB_ram_00060a72: add 0x1,r29
ram:00060a74  sxh r29
ram:00060a76  LAB_ram_00060a76: ld.hu 0x64[r28],r12
ram:00060a7a  cmp r12,r29
ram:00060a7c  blt 0x00060a40
ram:00060a7e  ld.w 0x8[sp],r27
ram:00060a82  ld.w 0x4[sp],r28
ram:00060a86  ld.w 0x0[sp],r29
ram:00060a8a  ld.w 0xc[sp],lp
ram:00060a8e  addi 0x10,sp,sp
ram:00060a92  jmp [lp]
*/
