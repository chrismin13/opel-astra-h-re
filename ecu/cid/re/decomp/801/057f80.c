// CPageCtrlPanel_RemoveChild @ ram:00057f80  (110 bytes)

/* method RemoveChild of the class */

void CPageCtrlPanel_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_h(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00057f80  add -0x10,sp
ram:00057f82  st.w lp,0xc[sp]
ram:00057f86  st.w r27,0x8[sp]
ram:00057f8a  st.w r28,0x4[sp]
ram:00057f8e  st.w r29,0x0[sp]
ram:00057f92  mov r6,r28
ram:00057f94  mov r7,r27
ram:00057f96  mov 0x0,r29
ram:00057f98  br 0x00057fd0
ram:00057f9a  LAB_ram_00057f9a: mov r29,r10
ram:00057f9c  shl 0x2,r10
ram:00057f9e  mov r10,r16
ram:00057fa0  add r28,r16
ram:00057fa2  ld.w 0x30[r16],r14
ram:00057fa6  cmp r14,r27
ram:00057fa8  bne 0x00057fcc
ram:00057faa  movea 0x30,r28,r13
ram:00057fae  add r13,r10
ram:00057fb0  mov r10,r6
ram:00057fb2  addi 0x4,r10,r7
ram:00057fb6  sub r29,r12
ram:00057fb8  addi -0x1,r12,r8
ram:00057fbc  shl 0x2,r8
ram:00057fbe  jarl 0x00057f3c,lp
ram:00057fc2  ld.hu 0xf8[r28],r14
ram:00057fc6  add -0x1,r14
ram:00057fc8  st.h r14,0xf8[r28]
ram:00057fcc  LAB_ram_00057fcc: add 0x1,r29
ram:00057fce  sxh r29
ram:00057fd0  LAB_ram_00057fd0: ld.hu 0xf8[r28],r12
ram:00057fd4  cmp r12,r29
ram:00057fd6  blt 0x00057f9a
ram:00057fd8  ld.w 0x8[sp],r27
ram:00057fdc  ld.w 0x4[sp],r28
ram:00057fe0  ld.w 0x0[sp],r29
ram:00057fe4  ld.w 0xc[sp],lp
ram:00057fe8  addi 0x10,sp,sp
ram:00057fec  jmp [lp]
*/
