// FUN_ram_0004c7e8 @ ram:0004c7e8  (110 bytes)

void FUN_ram_0004c7e8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0004c7a4(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004c7e8  add -0x10,sp
ram:0004c7ea  st.w lp,0xc[sp]
ram:0004c7ee  st.w r27,0x8[sp]
ram:0004c7f2  st.w r28,0x4[sp]
ram:0004c7f6  st.w r29,0x0[sp]
ram:0004c7fa  mov r6,r28
ram:0004c7fc  mov r7,r27
ram:0004c7fe  mov 0x0,r29
ram:0004c800  br 0x0004c838
ram:0004c802  LAB_ram_0004c802: mov r29,r10
ram:0004c804  shl 0x2,r10
ram:0004c806  mov r10,r16
ram:0004c808  add r28,r16
ram:0004c80a  ld.w 0x30[r16],r14
ram:0004c80e  cmp r14,r27
ram:0004c810  bne 0x0004c834
ram:0004c812  movea 0x30,r28,r13
ram:0004c816  add r13,r10
ram:0004c818  mov r10,r6
ram:0004c81a  addi 0x4,r10,r7
ram:0004c81e  sub r29,r12
ram:0004c820  addi -0x1,r12,r8
ram:0004c824  shl 0x2,r8
ram:0004c826  jarl 0x0004c7a4,lp
ram:0004c82a  ld.hu 0x64[r28],r14
ram:0004c82e  add -0x1,r14
ram:0004c830  st.h r14,0x64[r28]
ram:0004c834  LAB_ram_0004c834: add 0x1,r29
ram:0004c836  sxh r29
ram:0004c838  LAB_ram_0004c838: ld.hu 0x64[r28],r12
ram:0004c83c  cmp r12,r29
ram:0004c83e  blt 0x0004c802
ram:0004c840  ld.w 0x8[sp],r27
ram:0004c844  ld.w 0x4[sp],r28
ram:0004c848  ld.w 0x0[sp],r29
ram:0004c84c  ld.w 0xc[sp],lp
ram:0004c850  addi 0x10,sp,sp
ram:0004c854  jmp [lp]
*/
