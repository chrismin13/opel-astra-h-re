// CText_RemoveChild @ ram:0005c3de  (110 bytes)

/* method RemoveChild of the class */

void CText_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_m(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005c3de  add -0x10,sp
ram:0005c3e0  st.w lp,0xc[sp]
ram:0005c3e4  st.w r27,0x8[sp]
ram:0005c3e8  st.w r28,0x4[sp]
ram:0005c3ec  st.w r29,0x0[sp]
ram:0005c3f0  mov r6,r28
ram:0005c3f2  mov r7,r27
ram:0005c3f4  mov 0x0,r29
ram:0005c3f6  br 0x0005c42e
ram:0005c3f8  LAB_ram_0005c3f8: mov r29,r10
ram:0005c3fa  shl 0x2,r10
ram:0005c3fc  mov r10,r16
ram:0005c3fe  add r28,r16
ram:0005c400  ld.w 0x30[r16],r14
ram:0005c404  cmp r14,r27
ram:0005c406  bne 0x0005c42a
ram:0005c408  movea 0x30,r28,r13
ram:0005c40c  add r13,r10
ram:0005c40e  mov r10,r6
ram:0005c410  addi 0x4,r10,r7
ram:0005c414  sub r29,r12
ram:0005c416  addi -0x1,r12,r8
ram:0005c41a  shl 0x2,r8
ram:0005c41c  jarl 0x0005c39a,lp
ram:0005c420  ld.hu 0x64[r28],r14
ram:0005c424  add -0x1,r14
ram:0005c426  st.h r14,0x64[r28]
ram:0005c42a  LAB_ram_0005c42a: add 0x1,r29
ram:0005c42c  sxh r29
ram:0005c42e  LAB_ram_0005c42e: ld.hu 0x64[r28],r12
ram:0005c432  cmp r12,r29
ram:0005c434  blt 0x0005c3f8
ram:0005c436  ld.w 0x8[sp],r27
ram:0005c43a  ld.w 0x4[sp],r28
ram:0005c43e  ld.w 0x0[sp],r29
ram:0005c442  ld.w 0xc[sp],lp
ram:0005c446  addi 0x10,sp,sp
ram:0005c44a  jmp [lp]
*/
