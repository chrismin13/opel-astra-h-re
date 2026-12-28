// CStartPictureBase_RemoveChild @ ram:00066208  (110 bytes)

/* method RemoveChild of the class */

void CStartPictureBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_t(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00066208  add -0x10,sp
ram:0006620a  st.w lp,0xc[sp]
ram:0006620e  st.w r27,0x8[sp]
ram:00066212  st.w r28,0x4[sp]
ram:00066216  st.w r29,0x0[sp]
ram:0006621a  mov r6,r28
ram:0006621c  mov r7,r27
ram:0006621e  mov 0x0,r29
ram:00066220  br 0x00066258
ram:00066222  LAB_ram_00066222: mov r29,r10
ram:00066224  shl 0x2,r10
ram:00066226  mov r10,r16
ram:00066228  add r28,r16
ram:0006622a  ld.w 0x30[r16],r14
ram:0006622e  cmp r14,r27
ram:00066230  bne 0x00066254
ram:00066232  movea 0x30,r28,r13
ram:00066236  add r13,r10
ram:00066238  mov r10,r6
ram:0006623a  addi 0x4,r10,r7
ram:0006623e  sub r29,r12
ram:00066240  addi -0x1,r12,r8
ram:00066244  shl 0x2,r8
ram:00066246  jarl 0x000661c4,lp
ram:0006624a  ld.hu 0x64[r28],r14
ram:0006624e  add -0x1,r14
ram:00066250  st.h r14,0x64[r28]
ram:00066254  LAB_ram_00066254: add 0x1,r29
ram:00066256  sxh r29
ram:00066258  LAB_ram_00066258: ld.hu 0x64[r28],r12
ram:0006625c  cmp r12,r29
ram:0006625e  blt 0x00066222
ram:00066260  ld.w 0x8[sp],r27
ram:00066264  ld.w 0x4[sp],r28
ram:00066268  ld.w 0x0[sp],r29
ram:0006626c  ld.w 0xc[sp],lp
ram:00066270  addi 0x10,sp,sp
ram:00066274  jmp [lp]
*/
