// CListWindowBase_RemoveChild @ ram:00062016  (110 bytes)

/* method RemoveChild of the class */

void CListWindowBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_r(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00062016  add -0x10,sp
ram:00062018  st.w lp,0xc[sp]
ram:0006201c  st.w r27,0x8[sp]
ram:00062020  st.w r28,0x4[sp]
ram:00062024  st.w r29,0x0[sp]
ram:00062028  mov r6,r28
ram:0006202a  mov r7,r27
ram:0006202c  mov 0x0,r29
ram:0006202e  br 0x00062066
ram:00062030  LAB_ram_00062030: mov r29,r10
ram:00062032  shl 0x2,r10
ram:00062034  mov r10,r16
ram:00062036  add r28,r16
ram:00062038  ld.w 0x30[r16],r14
ram:0006203c  cmp r14,r27
ram:0006203e  bne 0x00062062
ram:00062040  movea 0x30,r28,r13
ram:00062044  add r13,r10
ram:00062046  mov r10,r6
ram:00062048  addi 0x4,r10,r7
ram:0006204c  sub r29,r12
ram:0006204e  addi -0x1,r12,r8
ram:00062052  shl 0x2,r8
ram:00062054  jarl 0x00061fd2,lp
ram:00062058  ld.hu 0x64[r28],r14
ram:0006205c  add -0x1,r14
ram:0006205e  st.h r14,0x64[r28]
ram:00062062  LAB_ram_00062062: add 0x1,r29
ram:00062064  sxh r29
ram:00062066  LAB_ram_00062066: ld.hu 0x64[r28],r12
ram:0006206a  cmp r12,r29
ram:0006206c  blt 0x00062030
ram:0006206e  ld.w 0x8[sp],r27
ram:00062072  ld.w 0x4[sp],r28
ram:00062076  ld.w 0x0[sp],r29
ram:0006207a  ld.w 0xc[sp],lp
ram:0006207e  addi 0x10,sp,sp
ram:00062082  jmp [lp]
*/
