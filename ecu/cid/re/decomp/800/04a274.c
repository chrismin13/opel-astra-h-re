// CLensItem_RemoveChild @ ram:0004a274  (110 bytes)

/* method RemoveChild of the class */

void CLensItem_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004a274  add -0x10,sp
ram:0004a276  st.w lp,0xc[sp]
ram:0004a27a  st.w r27,0x8[sp]
ram:0004a27e  st.w r28,0x4[sp]
ram:0004a282  st.w r29,0x0[sp]
ram:0004a286  mov r6,r28
ram:0004a288  mov r7,r27
ram:0004a28a  mov 0x0,r29
ram:0004a28c  br 0x0004a2c4
ram:0004a28e  LAB_ram_0004a28e: mov r29,r10
ram:0004a290  shl 0x2,r10
ram:0004a292  mov r10,r16
ram:0004a294  add r28,r16
ram:0004a296  ld.w 0x30[r16],r14
ram:0004a29a  cmp r14,r27
ram:0004a29c  bne 0x0004a2c0
ram:0004a29e  movea 0x30,r28,r13
ram:0004a2a2  add r13,r10
ram:0004a2a4  mov r10,r6
ram:0004a2a6  addi 0x4,r10,r7
ram:0004a2aa  sub r29,r12
ram:0004a2ac  addi -0x1,r12,r8
ram:0004a2b0  shl 0x2,r8
ram:0004a2b2  jarl 0x0004a230,lp
ram:0004a2b6  ld.hu 0x64[r28],r14
ram:0004a2ba  add -0x1,r14
ram:0004a2bc  st.h r14,0x64[r28]
ram:0004a2c0  LAB_ram_0004a2c0: add 0x1,r29
ram:0004a2c2  sxh r29
ram:0004a2c4  LAB_ram_0004a2c4: ld.hu 0x64[r28],r12
ram:0004a2c8  cmp r12,r29
ram:0004a2ca  blt 0x0004a28e
ram:0004a2cc  ld.w 0x8[sp],r27
ram:0004a2d0  ld.w 0x4[sp],r28
ram:0004a2d4  ld.w 0x0[sp],r29
ram:0004a2d8  ld.w 0xc[sp],lp
ram:0004a2dc  addi 0x10,sp,sp
ram:0004a2e0  jmp [lp]
*/
