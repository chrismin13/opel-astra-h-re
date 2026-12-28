// CListBase_RemoveChild @ ram:00054fa8  (110 bytes)

/* method RemoveChild of the class */

void CListBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_e(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00054fa8  add -0x10,sp
ram:00054faa  st.w lp,0xc[sp]
ram:00054fae  st.w r27,0x8[sp]
ram:00054fb2  st.w r28,0x4[sp]
ram:00054fb6  st.w r29,0x0[sp]
ram:00054fba  mov r6,r28
ram:00054fbc  mov r7,r27
ram:00054fbe  mov 0x0,r29
ram:00054fc0  br 0x00054ff8
ram:00054fc2  LAB_ram_00054fc2: mov r29,r10
ram:00054fc4  shl 0x2,r10
ram:00054fc6  mov r10,r16
ram:00054fc8  add r28,r16
ram:00054fca  ld.w 0x30[r16],r14
ram:00054fce  cmp r14,r27
ram:00054fd0  bne 0x00054ff4
ram:00054fd2  movea 0x30,r28,r13
ram:00054fd6  add r13,r10
ram:00054fd8  mov r10,r6
ram:00054fda  addi 0x4,r10,r7
ram:00054fde  sub r29,r12
ram:00054fe0  addi -0x1,r12,r8
ram:00054fe4  shl 0x2,r8
ram:00054fe6  jarl 0x00052ed6,lp
ram:00054fea  ld.hu 0x64[r28],r14
ram:00054fee  add -0x1,r14
ram:00054ff0  st.h r14,0x64[r28]
ram:00054ff4  LAB_ram_00054ff4: add 0x1,r29
ram:00054ff6  sxh r29
ram:00054ff8  LAB_ram_00054ff8: ld.hu 0x64[r28],r12
ram:00054ffc  cmp r12,r29
ram:00054ffe  blt 0x00054fc2
ram:00055000  ld.w 0x8[sp],r27
ram:00055004  ld.w 0x4[sp],r28
ram:00055008  ld.w 0x0[sp],r29
ram:0005500c  ld.w 0xc[sp],lp
ram:00055010  addi 0x10,sp,sp
ram:00055014  jmp [lp]
*/
