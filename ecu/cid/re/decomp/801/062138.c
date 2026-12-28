// CListWindowBase_RemoveChild @ ram:00062138  (110 bytes)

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
ram:00062138  add -0x10,sp
ram:0006213a  st.w lp,0xc[sp]
ram:0006213e  st.w r27,0x8[sp]
ram:00062142  st.w r28,0x4[sp]
ram:00062146  st.w r29,0x0[sp]
ram:0006214a  mov r6,r28
ram:0006214c  mov r7,r27
ram:0006214e  mov 0x0,r29
ram:00062150  br 0x00062188
ram:00062152  LAB_ram_00062152: mov r29,r10
ram:00062154  shl 0x2,r10
ram:00062156  mov r10,r16
ram:00062158  add r28,r16
ram:0006215a  ld.w 0x30[r16],r14
ram:0006215e  cmp r14,r27
ram:00062160  bne 0x00062184
ram:00062162  movea 0x30,r28,r13
ram:00062166  add r13,r10
ram:00062168  mov r10,r6
ram:0006216a  addi 0x4,r10,r7
ram:0006216e  sub r29,r12
ram:00062170  addi -0x1,r12,r8
ram:00062174  shl 0x2,r8
ram:00062176  jarl 0x000620f4,lp
ram:0006217a  ld.hu 0x64[r28],r14
ram:0006217e  add -0x1,r14
ram:00062180  st.h r14,0x64[r28]
ram:00062184  LAB_ram_00062184: add 0x1,r29
ram:00062186  sxh r29
ram:00062188  LAB_ram_00062188: ld.hu 0x64[r28],r12
ram:0006218c  cmp r12,r29
ram:0006218e  blt 0x00062152
ram:00062190  ld.w 0x8[sp],r27
ram:00062194  ld.w 0x4[sp],r28
ram:00062198  ld.w 0x0[sp],r29
ram:0006219c  ld.w 0xc[sp],lp
ram:000621a0  addi 0x10,sp,sp
ram:000621a4  jmp [lp]
*/
