// FUN_ram_0005b5de @ ram:0005b5de  (110 bytes)

void FUN_ram_0005b5de(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005b59a(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005b5de  add -0x10,sp
ram:0005b5e0  st.w lp,0xc[sp]
ram:0005b5e4  st.w r27,0x8[sp]
ram:0005b5e8  st.w r28,0x4[sp]
ram:0005b5ec  st.w r29,0x0[sp]
ram:0005b5f0  mov r6,r28
ram:0005b5f2  mov r7,r27
ram:0005b5f4  mov 0x0,r29
ram:0005b5f6  br 0x0005b62e
ram:0005b5f8  LAB_ram_0005b5f8: mov r29,r10
ram:0005b5fa  shl 0x2,r10
ram:0005b5fc  mov r10,r16
ram:0005b5fe  add r28,r16
ram:0005b600  ld.w 0x30[r16],r14
ram:0005b604  cmp r14,r27
ram:0005b606  bne 0x0005b62a
ram:0005b608  movea 0x30,r28,r13
ram:0005b60c  add r13,r10
ram:0005b60e  mov r10,r6
ram:0005b610  addi 0x4,r10,r7
ram:0005b614  sub r29,r12
ram:0005b616  addi -0x1,r12,r8
ram:0005b61a  shl 0x2,r8
ram:0005b61c  jarl 0x0005b59a,lp
ram:0005b620  ld.hu 0xf8[r28],r14
ram:0005b624  add -0x1,r14
ram:0005b626  st.h r14,0xf8[r28]
ram:0005b62a  LAB_ram_0005b62a: add 0x1,r29
ram:0005b62c  sxh r29
ram:0005b62e  LAB_ram_0005b62e: ld.hu 0xf8[r28],r12
ram:0005b632  cmp r12,r29
ram:0005b634  blt 0x0005b5f8
ram:0005b636  ld.w 0x8[sp],r27
ram:0005b63a  ld.w 0x4[sp],r28
ram:0005b63e  ld.w 0x0[sp],r29
ram:0005b642  ld.w 0xc[sp],lp
ram:0005b646  addi 0x10,sp,sp
ram:0005b64a  jmp [lp]
*/
