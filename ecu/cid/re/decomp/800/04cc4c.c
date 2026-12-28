// CPanel_RemoveChild @ ram:0004cc4c  (110 bytes)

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
ram:0004cc4c  add -0x10,sp
ram:0004cc4e  st.w lp,0xc[sp]
ram:0004cc52  st.w r27,0x8[sp]
ram:0004cc56  st.w r28,0x4[sp]
ram:0004cc5a  st.w r29,0x0[sp]
ram:0004cc5e  mov r6,r28
ram:0004cc60  mov r7,r27
ram:0004cc62  mov 0x0,r29
ram:0004cc64  br 0x0004cc9c
ram:0004cc66  LAB_ram_0004cc66: mov r29,r10
ram:0004cc68  shl 0x2,r10
ram:0004cc6a  mov r10,r16
ram:0004cc6c  add r28,r16
ram:0004cc6e  ld.w 0x30[r16],r14
ram:0004cc72  cmp r14,r27
ram:0004cc74  bne 0x0004cc98
ram:0004cc76  movea 0x30,r28,r13
ram:0004cc7a  add r13,r10
ram:0004cc7c  mov r10,r6
ram:0004cc7e  addi 0x4,r10,r7
ram:0004cc82  sub r29,r12
ram:0004cc84  addi -0x1,r12,r8
ram:0004cc88  shl 0x2,r8
ram:0004cc8a  jarl 0x0004cc08,lp
ram:0004cc8e  ld.hu 0xf8[r28],r14
ram:0004cc92  add -0x1,r14
ram:0004cc94  st.h r14,0xf8[r28]
ram:0004cc98  LAB_ram_0004cc98: add 0x1,r29
ram:0004cc9a  sxh r29
ram:0004cc9c  LAB_ram_0004cc9c: ld.hu 0xf8[r28],r12
ram:0004cca0  cmp r12,r29
ram:0004cca2  blt 0x0004cc66
ram:0004cca4  ld.w 0x8[sp],r27
ram:0004cca8  ld.w 0x4[sp],r28
ram:0004ccac  ld.w 0x0[sp],r29
ram:0004ccb0  ld.w 0xc[sp],lp
ram:0004ccb4  addi 0x10,sp,sp
ram:0004ccb8  jmp [lp]
*/
