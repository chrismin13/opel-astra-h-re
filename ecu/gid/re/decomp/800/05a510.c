// FUN_ram_0005a510 @ ram:0005a510  (110 bytes)

void FUN_ram_0005a510(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005a4cc(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005a510  add -0x10,sp
ram:0005a512  st.w lp,0xc[sp]
ram:0005a516  st.w r27,0x8[sp]
ram:0005a51a  st.w r28,0x4[sp]
ram:0005a51e  st.w r29,0x0[sp]
ram:0005a522  mov r6,r28
ram:0005a524  mov r7,r27
ram:0005a526  mov 0x0,r29
ram:0005a528  br 0x0005a560
ram:0005a52a  LAB_ram_0005a52a: mov r29,r10
ram:0005a52c  shl 0x2,r10
ram:0005a52e  mov r10,r16
ram:0005a530  add r28,r16
ram:0005a532  ld.w 0x30[r16],r14
ram:0005a536  cmp r14,r27
ram:0005a538  bne 0x0005a55c
ram:0005a53a  movea 0x30,r28,r13
ram:0005a53e  add r13,r10
ram:0005a540  mov r10,r6
ram:0005a542  addi 0x4,r10,r7
ram:0005a546  sub r29,r12
ram:0005a548  addi -0x1,r12,r8
ram:0005a54c  shl 0x2,r8
ram:0005a54e  jarl 0x0005a4cc,lp
ram:0005a552  ld.hu 0xf8[r28],r14
ram:0005a556  add -0x1,r14
ram:0005a558  st.h r14,0xf8[r28]
ram:0005a55c  LAB_ram_0005a55c: add 0x1,r29
ram:0005a55e  sxh r29
ram:0005a560  LAB_ram_0005a560: ld.hu 0xf8[r28],r12
ram:0005a564  cmp r12,r29
ram:0005a566  blt 0x0005a52a
ram:0005a568  ld.w 0x8[sp],r27
ram:0005a56c  ld.w 0x4[sp],r28
ram:0005a570  ld.w 0x0[sp],r29
ram:0005a574  ld.w 0xc[sp],lp
ram:0005a578  addi 0x10,sp,sp
ram:0005a57c  jmp [lp]
*/
