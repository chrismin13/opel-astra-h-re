// CListWindowCtrlBase_RemoveChild @ ram:00059722  (110 bytes)

/* method RemoveChild of the class */

void CListWindowCtrlBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_k(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00059722  add -0x10,sp
ram:00059724  st.w lp,0xc[sp]
ram:00059728  st.w r27,0x8[sp]
ram:0005972c  st.w r28,0x4[sp]
ram:00059730  st.w r29,0x0[sp]
ram:00059734  mov r6,r28
ram:00059736  mov r7,r27
ram:00059738  mov 0x0,r29
ram:0005973a  br 0x00059772
ram:0005973c  LAB_ram_0005973c: mov r29,r10
ram:0005973e  shl 0x2,r10
ram:00059740  mov r10,r16
ram:00059742  add r28,r16
ram:00059744  ld.w 0x30[r16],r14
ram:00059748  cmp r14,r27
ram:0005974a  bne 0x0005976e
ram:0005974c  movea 0x30,r28,r13
ram:00059750  add r13,r10
ram:00059752  mov r10,r6
ram:00059754  addi 0x4,r10,r7
ram:00059758  sub r29,r12
ram:0005975a  addi -0x1,r12,r8
ram:0005975e  shl 0x2,r8
ram:00059760  jarl 0x000596de,lp
ram:00059764  ld.hu 0x64[r28],r14
ram:00059768  add -0x1,r14
ram:0005976a  st.h r14,0x64[r28]
ram:0005976e  LAB_ram_0005976e: add 0x1,r29
ram:00059770  sxh r29
ram:00059772  LAB_ram_00059772: ld.hu 0x64[r28],r12
ram:00059776  cmp r12,r29
ram:00059778  blt 0x0005973c
ram:0005977a  ld.w 0x8[sp],r27
ram:0005977e  ld.w 0x4[sp],r28
ram:00059782  ld.w 0x0[sp],r29
ram:00059786  ld.w 0xc[sp],lp
ram:0005978a  addi 0x10,sp,sp
ram:0005978e  jmp [lp]
*/
