// CListWindowCtrlBase_RemoveChild @ ram:00059600  (110 bytes)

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
ram:00059600  add -0x10,sp
ram:00059602  st.w lp,0xc[sp]
ram:00059606  st.w r27,0x8[sp]
ram:0005960a  st.w r28,0x4[sp]
ram:0005960e  st.w r29,0x0[sp]
ram:00059612  mov r6,r28
ram:00059614  mov r7,r27
ram:00059616  mov 0x0,r29
ram:00059618  br 0x00059650
ram:0005961a  LAB_ram_0005961a: mov r29,r10
ram:0005961c  shl 0x2,r10
ram:0005961e  mov r10,r16
ram:00059620  add r28,r16
ram:00059622  ld.w 0x30[r16],r14
ram:00059626  cmp r14,r27
ram:00059628  bne 0x0005964c
ram:0005962a  movea 0x30,r28,r13
ram:0005962e  add r13,r10
ram:00059630  mov r10,r6
ram:00059632  addi 0x4,r10,r7
ram:00059636  sub r29,r12
ram:00059638  addi -0x1,r12,r8
ram:0005963c  shl 0x2,r8
ram:0005963e  jarl 0x000595bc,lp
ram:00059642  ld.hu 0x64[r28],r14
ram:00059646  add -0x1,r14
ram:00059648  st.h r14,0x64[r28]
ram:0005964c  LAB_ram_0005964c: add 0x1,r29
ram:0005964e  sxh r29
ram:00059650  LAB_ram_00059650: ld.hu 0x64[r28],r12
ram:00059654  cmp r12,r29
ram:00059656  blt 0x0005961a
ram:00059658  ld.w 0x8[sp],r27
ram:0005965c  ld.w 0x4[sp],r28
ram:00059660  ld.w 0x0[sp],r29
ram:00059664  ld.w 0xc[sp],lp
ram:00059668  addi 0x10,sp,sp
ram:0005966c  jmp [lp]
*/
