// FUN_ram_00053b54 @ ram:00053b54  (110 bytes)

void FUN_ram_00053b54(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00053b10(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00053b54  add -0x10,sp
ram:00053b56  st.w lp,0xc[sp]
ram:00053b5a  st.w r27,0x8[sp]
ram:00053b5e  st.w r28,0x4[sp]
ram:00053b62  st.w r29,0x0[sp]
ram:00053b66  mov r6,r28
ram:00053b68  mov r7,r27
ram:00053b6a  mov 0x0,r29
ram:00053b6c  br 0x00053ba4
ram:00053b6e  LAB_ram_00053b6e: mov r29,r10
ram:00053b70  shl 0x2,r10
ram:00053b72  mov r10,r16
ram:00053b74  add r28,r16
ram:00053b76  ld.w 0x30[r16],r14
ram:00053b7a  cmp r14,r27
ram:00053b7c  bne 0x00053ba0
ram:00053b7e  movea 0x30,r28,r13
ram:00053b82  add r13,r10
ram:00053b84  mov r10,r6
ram:00053b86  addi 0x4,r10,r7
ram:00053b8a  sub r29,r12
ram:00053b8c  addi -0x1,r12,r8
ram:00053b90  shl 0x2,r8
ram:00053b92  jarl 0x00053b10,lp
ram:00053b96  ld.hu 0x64[r28],r14
ram:00053b9a  add -0x1,r14
ram:00053b9c  st.h r14,0x64[r28]
ram:00053ba0  LAB_ram_00053ba0: add 0x1,r29
ram:00053ba2  sxh r29
ram:00053ba4  LAB_ram_00053ba4: ld.hu 0x64[r28],r12
ram:00053ba8  cmp r12,r29
ram:00053baa  blt 0x00053b6e
ram:00053bac  ld.w 0x8[sp],r27
ram:00053bb0  ld.w 0x4[sp],r28
ram:00053bb4  ld.w 0x0[sp],r29
ram:00053bb8  ld.w 0xc[sp],lp
ram:00053bbc  addi 0x10,sp,sp
ram:00053bc0  jmp [lp]
*/
