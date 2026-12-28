// CCtrl_RemoveChild @ ram:0004ab08  (110 bytes)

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
ram:0004ab08  add -0x10,sp
ram:0004ab0a  st.w lp,0xc[sp]
ram:0004ab0e  st.w r27,0x8[sp]
ram:0004ab12  st.w r28,0x4[sp]
ram:0004ab16  st.w r29,0x0[sp]
ram:0004ab1a  mov r6,r28
ram:0004ab1c  mov r7,r27
ram:0004ab1e  mov 0x0,r29
ram:0004ab20  br 0x0004ab58
ram:0004ab22  LAB_ram_0004ab22: mov r29,r10
ram:0004ab24  shl 0x2,r10
ram:0004ab26  mov r10,r16
ram:0004ab28  add r28,r16
ram:0004ab2a  ld.w 0x30[r16],r14
ram:0004ab2e  cmp r14,r27
ram:0004ab30  bne 0x0004ab54
ram:0004ab32  movea 0x30,r28,r13
ram:0004ab36  add r13,r10
ram:0004ab38  mov r10,r6
ram:0004ab3a  addi 0x4,r10,r7
ram:0004ab3e  sub r29,r12
ram:0004ab40  addi -0x1,r12,r8
ram:0004ab44  shl 0x2,r8
ram:0004ab46  jarl 0x0004aac4,lp
ram:0004ab4a  ld.hu 0x64[r28],r14
ram:0004ab4e  add -0x1,r14
ram:0004ab50  st.h r14,0x64[r28]
ram:0004ab54  LAB_ram_0004ab54: add 0x1,r29
ram:0004ab56  sxh r29
ram:0004ab58  LAB_ram_0004ab58: ld.hu 0x64[r28],r12
ram:0004ab5c  cmp r12,r29
ram:0004ab5e  blt 0x0004ab22
ram:0004ab60  ld.w 0x8[sp],r27
ram:0004ab64  ld.w 0x4[sp],r28
ram:0004ab68  ld.w 0x0[sp],r29
ram:0004ab6c  ld.w 0xc[sp],lp
ram:0004ab70  addi 0x10,sp,sp
ram:0004ab74  jmp [lp]
*/
