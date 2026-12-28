// FUN_ram_0004c7c6 @ ram:0004c7c6  (110 bytes)

void FUN_ram_0004c7c6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0004c782(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004c7c6  add -0x10,sp
ram:0004c7c8  st.w lp,0xc[sp]
ram:0004c7cc  st.w r27,0x8[sp]
ram:0004c7d0  st.w r28,0x4[sp]
ram:0004c7d4  st.w r29,0x0[sp]
ram:0004c7d8  mov r6,r28
ram:0004c7da  mov r7,r27
ram:0004c7dc  mov 0x0,r29
ram:0004c7de  br 0x0004c816
ram:0004c7e0  LAB_ram_0004c7e0: mov r29,r10
ram:0004c7e2  shl 0x2,r10
ram:0004c7e4  mov r10,r16
ram:0004c7e6  add r28,r16
ram:0004c7e8  ld.w 0x30[r16],r14
ram:0004c7ec  cmp r14,r27
ram:0004c7ee  bne 0x0004c812
ram:0004c7f0  movea 0x30,r28,r13
ram:0004c7f4  add r13,r10
ram:0004c7f6  mov r10,r6
ram:0004c7f8  addi 0x4,r10,r7
ram:0004c7fc  sub r29,r12
ram:0004c7fe  addi -0x1,r12,r8
ram:0004c802  shl 0x2,r8
ram:0004c804  jarl 0x0004c782,lp
ram:0004c808  ld.hu 0x64[r28],r14
ram:0004c80c  add -0x1,r14
ram:0004c80e  st.h r14,0x64[r28]
ram:0004c812  LAB_ram_0004c812: add 0x1,r29
ram:0004c814  sxh r29
ram:0004c816  LAB_ram_0004c816: ld.hu 0x64[r28],r12
ram:0004c81a  cmp r12,r29
ram:0004c81c  blt 0x0004c7e0
ram:0004c81e  ld.w 0x8[sp],r27
ram:0004c822  ld.w 0x4[sp],r28
ram:0004c826  ld.w 0x0[sp],r29
ram:0004c82a  ld.w 0xc[sp],lp
ram:0004c82e  addi 0x10,sp,sp
ram:0004c832  jmp [lp]
*/
