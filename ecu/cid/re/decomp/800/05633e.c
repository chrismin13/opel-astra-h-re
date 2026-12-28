// CMenuCtrlPanel_RemoveChild @ ram:0005633e  (110 bytes)

/* method RemoveChild of the class */

void CMenuCtrlPanel_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_f(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005633e  add -0x10,sp
ram:00056340  st.w lp,0xc[sp]
ram:00056344  st.w r27,0x8[sp]
ram:00056348  st.w r28,0x4[sp]
ram:0005634c  st.w r29,0x0[sp]
ram:00056350  mov r6,r28
ram:00056352  mov r7,r27
ram:00056354  mov 0x0,r29
ram:00056356  br 0x0005638e
ram:00056358  LAB_ram_00056358: mov r29,r10
ram:0005635a  shl 0x2,r10
ram:0005635c  mov r10,r16
ram:0005635e  add r28,r16
ram:00056360  ld.w 0x30[r16],r14
ram:00056364  cmp r14,r27
ram:00056366  bne 0x0005638a
ram:00056368  movea 0x30,r28,r13
ram:0005636c  add r13,r10
ram:0005636e  mov r10,r6
ram:00056370  addi 0x4,r10,r7
ram:00056374  sub r29,r12
ram:00056376  addi -0x1,r12,r8
ram:0005637a  shl 0x2,r8
ram:0005637c  jarl 0x000562fa,lp
ram:00056380  ld.hu 0xf8[r28],r14
ram:00056384  add -0x1,r14
ram:00056386  st.h r14,0xf8[r28]
ram:0005638a  LAB_ram_0005638a: add 0x1,r29
ram:0005638c  sxh r29
ram:0005638e  LAB_ram_0005638e: ld.hu 0xf8[r28],r12
ram:00056392  cmp r12,r29
ram:00056394  blt 0x00056358
ram:00056396  ld.w 0x8[sp],r27
ram:0005639a  ld.w 0x4[sp],r28
ram:0005639e  ld.w 0x0[sp],r29
ram:000563a2  ld.w 0xc[sp],lp
ram:000563a6  addi 0x10,sp,sp
ram:000563aa  jmp [lp]
*/
