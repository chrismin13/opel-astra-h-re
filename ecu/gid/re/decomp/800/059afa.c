// FUN_ram_00059afa @ ram:00059afa  (110 bytes)

void FUN_ram_00059afa(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00059ab6(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00059afa  add -0x10,sp
ram:00059afc  st.w lp,0xc[sp]
ram:00059b00  st.w r27,0x8[sp]
ram:00059b04  st.w r28,0x4[sp]
ram:00059b08  st.w r29,0x0[sp]
ram:00059b0c  mov r6,r28
ram:00059b0e  mov r7,r27
ram:00059b10  mov 0x0,r29
ram:00059b12  br 0x00059b4a
ram:00059b14  LAB_ram_00059b14: mov r29,r10
ram:00059b16  shl 0x2,r10
ram:00059b18  mov r10,r16
ram:00059b1a  add r28,r16
ram:00059b1c  ld.w 0x30[r16],r14
ram:00059b20  cmp r14,r27
ram:00059b22  bne 0x00059b46
ram:00059b24  movea 0x30,r28,r13
ram:00059b28  add r13,r10
ram:00059b2a  mov r10,r6
ram:00059b2c  addi 0x4,r10,r7
ram:00059b30  sub r29,r12
ram:00059b32  addi -0x1,r12,r8
ram:00059b36  shl 0x2,r8
ram:00059b38  jarl 0x00059ab6,lp
ram:00059b3c  ld.hu 0x64[r28],r14
ram:00059b40  add -0x1,r14
ram:00059b42  st.h r14,0x64[r28]
ram:00059b46  LAB_ram_00059b46: add 0x1,r29
ram:00059b48  sxh r29
ram:00059b4a  LAB_ram_00059b4a: ld.hu 0x64[r28],r12
ram:00059b4e  cmp r12,r29
ram:00059b50  blt 0x00059b14
ram:00059b52  ld.w 0x8[sp],r27
ram:00059b56  ld.w 0x4[sp],r28
ram:00059b5a  ld.w 0x0[sp],r29
ram:00059b5e  ld.w 0xc[sp],lp
ram:00059b62  addi 0x10,sp,sp
ram:00059b66  jmp [lp]
*/
