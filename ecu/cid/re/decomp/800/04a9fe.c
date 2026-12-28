// CCtrl_RemoveChild @ ram:0004a9fe  (110 bytes)

/* method RemoveChild of the class */

void CCtrl_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_b(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004a9fe  add -0x10,sp
ram:0004aa00  st.w lp,0xc[sp]
ram:0004aa04  st.w r27,0x8[sp]
ram:0004aa08  st.w r28,0x4[sp]
ram:0004aa0c  st.w r29,0x0[sp]
ram:0004aa10  mov r6,r28
ram:0004aa12  mov r7,r27
ram:0004aa14  mov 0x0,r29
ram:0004aa16  br 0x0004aa4e
ram:0004aa18  LAB_ram_0004aa18: mov r29,r10
ram:0004aa1a  shl 0x2,r10
ram:0004aa1c  mov r10,r16
ram:0004aa1e  add r28,r16
ram:0004aa20  ld.w 0x30[r16],r14
ram:0004aa24  cmp r14,r27
ram:0004aa26  bne 0x0004aa4a
ram:0004aa28  movea 0x30,r28,r13
ram:0004aa2c  add r13,r10
ram:0004aa2e  mov r10,r6
ram:0004aa30  addi 0x4,r10,r7
ram:0004aa34  sub r29,r12
ram:0004aa36  addi -0x1,r12,r8
ram:0004aa3a  shl 0x2,r8
ram:0004aa3c  jarl 0x0004a9ba,lp
ram:0004aa40  ld.hu 0x64[r28],r14
ram:0004aa44  add -0x1,r14
ram:0004aa46  st.h r14,0x64[r28]
ram:0004aa4a  LAB_ram_0004aa4a: add 0x1,r29
ram:0004aa4c  sxh r29
ram:0004aa4e  LAB_ram_0004aa4e: ld.hu 0x64[r28],r12
ram:0004aa52  cmp r12,r29
ram:0004aa54  blt 0x0004aa18
ram:0004aa56  ld.w 0x8[sp],r27
ram:0004aa5a  ld.w 0x4[sp],r28
ram:0004aa5e  ld.w 0x0[sp],r29
ram:0004aa62  ld.w 0xc[sp],lp
ram:0004aa66  addi 0x10,sp,sp
ram:0004aa6a  jmp [lp]
*/
