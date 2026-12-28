// CSubPanelBase_RemoveChild @ ram:00066924  (110 bytes)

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
ram:00066924  add -0x10,sp
ram:00066926  st.w lp,0xc[sp]
ram:0006692a  st.w r27,0x8[sp]
ram:0006692e  st.w r28,0x4[sp]
ram:00066932  st.w r29,0x0[sp]
ram:00066936  mov r6,r28
ram:00066938  mov r7,r27
ram:0006693a  mov 0x0,r29
ram:0006693c  br 0x00066974
ram:0006693e  LAB_ram_0006693e: mov r29,r10
ram:00066940  shl 0x2,r10
ram:00066942  mov r10,r16
ram:00066944  add r28,r16
ram:00066946  ld.w 0x30[r16],r14
ram:0006694a  cmp r14,r27
ram:0006694c  bne 0x00066970
ram:0006694e  movea 0x30,r28,r13
ram:00066952  add r13,r10
ram:00066954  mov r10,r6
ram:00066956  addi 0x4,r10,r7
ram:0006695a  sub r29,r12
ram:0006695c  addi -0x1,r12,r8
ram:00066960  shl 0x2,r8
ram:00066962  jarl 0x000668e0,lp
ram:00066966  ld.hu 0x64[r28],r14
ram:0006696a  add -0x1,r14
ram:0006696c  st.h r14,0x64[r28]
ram:00066970  LAB_ram_00066970: add 0x1,r29
ram:00066972  sxh r29
ram:00066974  LAB_ram_00066974: ld.hu 0x64[r28],r12
ram:00066978  cmp r12,r29
ram:0006697a  blt 0x0006693e
ram:0006697c  ld.w 0x8[sp],r27
ram:00066980  ld.w 0x4[sp],r28
ram:00066984  ld.w 0x0[sp],r29
ram:00066988  ld.w 0xc[sp],lp
ram:0006698c  addi 0x10,sp,sp
ram:00066990  jmp [lp]
*/
