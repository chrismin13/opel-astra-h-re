// CPanel_RemoveChild @ ram:0004cd56  (110 bytes)

/* method RemoveChild of the class */

void CPanel_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_c(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004cd56  add -0x10,sp
ram:0004cd58  st.w lp,0xc[sp]
ram:0004cd5c  st.w r27,0x8[sp]
ram:0004cd60  st.w r28,0x4[sp]
ram:0004cd64  st.w r29,0x0[sp]
ram:0004cd68  mov r6,r28
ram:0004cd6a  mov r7,r27
ram:0004cd6c  mov 0x0,r29
ram:0004cd6e  br 0x0004cda6
ram:0004cd70  LAB_ram_0004cd70: mov r29,r10
ram:0004cd72  shl 0x2,r10
ram:0004cd74  mov r10,r16
ram:0004cd76  add r28,r16
ram:0004cd78  ld.w 0x30[r16],r14
ram:0004cd7c  cmp r14,r27
ram:0004cd7e  bne 0x0004cda2
ram:0004cd80  movea 0x30,r28,r13
ram:0004cd84  add r13,r10
ram:0004cd86  mov r10,r6
ram:0004cd88  addi 0x4,r10,r7
ram:0004cd8c  sub r29,r12
ram:0004cd8e  addi -0x1,r12,r8
ram:0004cd92  shl 0x2,r8
ram:0004cd94  jarl 0x0004cd12,lp
ram:0004cd98  ld.hu 0xf8[r28],r14
ram:0004cd9c  add -0x1,r14
ram:0004cd9e  st.h r14,0xf8[r28]
ram:0004cda2  LAB_ram_0004cda2: add 0x1,r29
ram:0004cda4  sxh r29
ram:0004cda6  LAB_ram_0004cda6: ld.hu 0xf8[r28],r12
ram:0004cdaa  cmp r12,r29
ram:0004cdac  blt 0x0004cd70
ram:0004cdae  ld.w 0x8[sp],r27
ram:0004cdb2  ld.w 0x4[sp],r28
ram:0004cdb6  ld.w 0x0[sp],r29
ram:0004cdba  ld.w 0xc[sp],lp
ram:0004cdbe  addi 0x10,sp,sp
ram:0004cdc2  jmp [lp]
*/
