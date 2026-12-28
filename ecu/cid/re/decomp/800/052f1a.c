// CScrollBarBase_RemoveChild @ ram:00052f1a  (110 bytes)

/* method RemoveChild of the class */

void CScrollBarBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_e(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0x34) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00052f1a  add -0x10,sp
ram:00052f1c  st.w lp,0xc[sp]
ram:00052f20  st.w r27,0x8[sp]
ram:00052f24  st.w r28,0x4[sp]
ram:00052f28  st.w r29,0x0[sp]
ram:00052f2c  mov r6,r28
ram:00052f2e  mov r7,r27
ram:00052f30  mov 0x0,r29
ram:00052f32  br 0x00052f6a
ram:00052f34  LAB_ram_00052f34: mov r29,r10
ram:00052f36  shl 0x2,r10
ram:00052f38  mov r10,r16
ram:00052f3a  add r28,r16
ram:00052f3c  ld.w 0x30[r16],r14
ram:00052f40  cmp r14,r27
ram:00052f42  bne 0x00052f66
ram:00052f44  movea 0x30,r28,r13
ram:00052f48  add r13,r10
ram:00052f4a  mov r10,r6
ram:00052f4c  addi 0x4,r10,r7
ram:00052f50  sub r29,r12
ram:00052f52  addi -0x1,r12,r8
ram:00052f56  shl 0x2,r8
ram:00052f58  jarl 0x00052ed6,lp
ram:00052f5c  ld.hu 0x34[r28],r14
ram:00052f60  add -0x1,r14
ram:00052f62  st.h r14,0x34[r28]
ram:00052f66  LAB_ram_00052f66: add 0x1,r29
ram:00052f68  sxh r29
ram:00052f6a  LAB_ram_00052f6a: ld.hu 0x34[r28],r12
ram:00052f6e  cmp r12,r29
ram:00052f70  blt 0x00052f34
ram:00052f72  ld.w 0x8[sp],r27
ram:00052f76  ld.w 0x4[sp],r28
ram:00052f7a  ld.w 0x0[sp],r29
ram:00052f7e  ld.w 0xc[sp],lp
ram:00052f82  addi 0x10,sp,sp
ram:00052f86  jmp [lp]
*/
