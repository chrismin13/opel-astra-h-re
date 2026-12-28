// FUN_ram_00053b1a @ ram:00053b1a  (110 bytes)

void FUN_ram_00053b1a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00053ad6(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00053b1a  add -0x10,sp
ram:00053b1c  st.w lp,0xc[sp]
ram:00053b20  st.w r27,0x8[sp]
ram:00053b24  st.w r28,0x4[sp]
ram:00053b28  st.w r29,0x0[sp]
ram:00053b2c  mov r6,r28
ram:00053b2e  mov r7,r27
ram:00053b30  mov 0x0,r29
ram:00053b32  br 0x00053b6a
ram:00053b34  LAB_ram_00053b34: mov r29,r10
ram:00053b36  shl 0x2,r10
ram:00053b38  mov r10,r16
ram:00053b3a  add r28,r16
ram:00053b3c  ld.w 0x30[r16],r14
ram:00053b40  cmp r14,r27
ram:00053b42  bne 0x00053b66
ram:00053b44  movea 0x30,r28,r13
ram:00053b48  add r13,r10
ram:00053b4a  mov r10,r6
ram:00053b4c  addi 0x4,r10,r7
ram:00053b50  sub r29,r12
ram:00053b52  addi -0x1,r12,r8
ram:00053b56  shl 0x2,r8
ram:00053b58  jarl 0x00053ad6,lp
ram:00053b5c  ld.hu 0x64[r28],r14
ram:00053b60  add -0x1,r14
ram:00053b62  st.h r14,0x64[r28]
ram:00053b66  LAB_ram_00053b66: add 0x1,r29
ram:00053b68  sxh r29
ram:00053b6a  LAB_ram_00053b6a: ld.hu 0x64[r28],r12
ram:00053b6e  cmp r12,r29
ram:00053b70  blt 0x00053b34
ram:00053b72  ld.w 0x8[sp],r27
ram:00053b76  ld.w 0x4[sp],r28
ram:00053b7a  ld.w 0x0[sp],r29
ram:00053b7e  ld.w 0xc[sp],lp
ram:00053b82  addi 0x10,sp,sp
ram:00053b86  jmp [lp]
*/
