// CMenuItem_RemoveChild @ ram:0005f214  (110 bytes)

/* method RemoveChild of the class */

void CMenuItem_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_o(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005f214  add -0x10,sp
ram:0005f216  st.w lp,0xc[sp]
ram:0005f21a  st.w r27,0x8[sp]
ram:0005f21e  st.w r28,0x4[sp]
ram:0005f222  st.w r29,0x0[sp]
ram:0005f226  mov r6,r28
ram:0005f228  mov r7,r27
ram:0005f22a  mov 0x0,r29
ram:0005f22c  br 0x0005f264
ram:0005f22e  LAB_ram_0005f22e: mov r29,r10
ram:0005f230  shl 0x2,r10
ram:0005f232  mov r10,r16
ram:0005f234  add r28,r16
ram:0005f236  ld.w 0x30[r16],r14
ram:0005f23a  cmp r14,r27
ram:0005f23c  bne 0x0005f260
ram:0005f23e  movea 0x30,r28,r13
ram:0005f242  add r13,r10
ram:0005f244  mov r10,r6
ram:0005f246  addi 0x4,r10,r7
ram:0005f24a  sub r29,r12
ram:0005f24c  addi -0x1,r12,r8
ram:0005f250  shl 0x2,r8
ram:0005f252  jarl 0x0005f1d0,lp
ram:0005f256  ld.hu 0x64[r28],r14
ram:0005f25a  add -0x1,r14
ram:0005f25c  st.h r14,0x64[r28]
ram:0005f260  LAB_ram_0005f260: add 0x1,r29
ram:0005f262  sxh r29
ram:0005f264  LAB_ram_0005f264: ld.hu 0x64[r28],r12
ram:0005f268  cmp r12,r29
ram:0005f26a  blt 0x0005f22e
ram:0005f26c  ld.w 0x8[sp],r27
ram:0005f270  ld.w 0x4[sp],r28
ram:0005f274  ld.w 0x0[sp],r29
ram:0005f278  ld.w 0xc[sp],lp
ram:0005f27c  addi 0x10,sp,sp
ram:0005f280  jmp [lp]
*/
