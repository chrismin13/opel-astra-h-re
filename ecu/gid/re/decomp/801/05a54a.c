// FUN_ram_0005a54a @ ram:0005a54a  (110 bytes)

void FUN_ram_0005a54a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005a506(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005a54a  add -0x10,sp
ram:0005a54c  st.w lp,0xc[sp]
ram:0005a550  st.w r27,0x8[sp]
ram:0005a554  st.w r28,0x4[sp]
ram:0005a558  st.w r29,0x0[sp]
ram:0005a55c  mov r6,r28
ram:0005a55e  mov r7,r27
ram:0005a560  mov 0x0,r29
ram:0005a562  br 0x0005a59a
ram:0005a564  LAB_ram_0005a564: mov r29,r10
ram:0005a566  shl 0x2,r10
ram:0005a568  mov r10,r16
ram:0005a56a  add r28,r16
ram:0005a56c  ld.w 0x30[r16],r14
ram:0005a570  cmp r14,r27
ram:0005a572  bne 0x0005a596
ram:0005a574  movea 0x30,r28,r13
ram:0005a578  add r13,r10
ram:0005a57a  mov r10,r6
ram:0005a57c  addi 0x4,r10,r7
ram:0005a580  sub r29,r12
ram:0005a582  addi -0x1,r12,r8
ram:0005a586  shl 0x2,r8
ram:0005a588  jarl 0x0005a506,lp
ram:0005a58c  ld.hu 0xf8[r28],r14
ram:0005a590  add -0x1,r14
ram:0005a592  st.h r14,0xf8[r28]
ram:0005a596  LAB_ram_0005a596: add 0x1,r29
ram:0005a598  sxh r29
ram:0005a59a  LAB_ram_0005a59a: ld.hu 0xf8[r28],r12
ram:0005a59e  cmp r12,r29
ram:0005a5a0  blt 0x0005a564
ram:0005a5a2  ld.w 0x8[sp],r27
ram:0005a5a6  ld.w 0x4[sp],r28
ram:0005a5aa  ld.w 0x0[sp],r29
ram:0005a5ae  ld.w 0xc[sp],lp
ram:0005a5b2  addi 0x10,sp,sp
ram:0005a5b6  jmp [lp]
*/
