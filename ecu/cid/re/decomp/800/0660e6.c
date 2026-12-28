// CStartPictureBase_RemoveChild @ ram:000660e6  (110 bytes)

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
ram:000660e6  add -0x10,sp
ram:000660e8  st.w lp,0xc[sp]
ram:000660ec  st.w r27,0x8[sp]
ram:000660f0  st.w r28,0x4[sp]
ram:000660f4  st.w r29,0x0[sp]
ram:000660f8  mov r6,r28
ram:000660fa  mov r7,r27
ram:000660fc  mov 0x0,r29
ram:000660fe  br 0x00066136
ram:00066100  LAB_ram_00066100: mov r29,r10
ram:00066102  shl 0x2,r10
ram:00066104  mov r10,r16
ram:00066106  add r28,r16
ram:00066108  ld.w 0x30[r16],r14
ram:0006610c  cmp r14,r27
ram:0006610e  bne 0x00066132
ram:00066110  movea 0x30,r28,r13
ram:00066114  add r13,r10
ram:00066116  mov r10,r6
ram:00066118  addi 0x4,r10,r7
ram:0006611c  sub r29,r12
ram:0006611e  addi -0x1,r12,r8
ram:00066122  shl 0x2,r8
ram:00066124  jarl 0x000660a2,lp
ram:00066128  ld.hu 0x64[r28],r14
ram:0006612c  add -0x1,r14
ram:0006612e  st.h r14,0x64[r28]
ram:00066132  LAB_ram_00066132: add 0x1,r29
ram:00066134  sxh r29
ram:00066136  LAB_ram_00066136: ld.hu 0x64[r28],r12
ram:0006613a  cmp r12,r29
ram:0006613c  blt 0x00066100
ram:0006613e  ld.w 0x8[sp],r27
ram:00066142  ld.w 0x4[sp],r28
ram:00066146  ld.w 0x0[sp],r29
ram:0006614a  ld.w 0xc[sp],lp
ram:0006614e  addi 0x10,sp,sp
ram:00066152  jmp [lp]
*/
