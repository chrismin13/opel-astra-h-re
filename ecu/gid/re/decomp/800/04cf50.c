// FUN_ram_0004cf50 @ ram:0004cf50  (110 bytes)

void FUN_ram_0004cf50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0004cf0c(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004cf50  add -0x10,sp
ram:0004cf52  st.w lp,0xc[sp]
ram:0004cf56  st.w r27,0x8[sp]
ram:0004cf5a  st.w r28,0x4[sp]
ram:0004cf5e  st.w r29,0x0[sp]
ram:0004cf62  mov r6,r28
ram:0004cf64  mov r7,r27
ram:0004cf66  mov 0x0,r29
ram:0004cf68  br 0x0004cfa0
ram:0004cf6a  LAB_ram_0004cf6a: mov r29,r10
ram:0004cf6c  shl 0x2,r10
ram:0004cf6e  mov r10,r16
ram:0004cf70  add r28,r16
ram:0004cf72  ld.w 0x30[r16],r14
ram:0004cf76  cmp r14,r27
ram:0004cf78  bne 0x0004cf9c
ram:0004cf7a  movea 0x30,r28,r13
ram:0004cf7e  add r13,r10
ram:0004cf80  mov r10,r6
ram:0004cf82  addi 0x4,r10,r7
ram:0004cf86  sub r29,r12
ram:0004cf88  addi -0x1,r12,r8
ram:0004cf8c  shl 0x2,r8
ram:0004cf8e  jarl 0x0004cf0c,lp
ram:0004cf92  ld.hu 0x64[r28],r14
ram:0004cf96  add -0x1,r14
ram:0004cf98  st.h r14,0x64[r28]
ram:0004cf9c  LAB_ram_0004cf9c: add 0x1,r29
ram:0004cf9e  sxh r29
ram:0004cfa0  LAB_ram_0004cfa0: ld.hu 0x64[r28],r12
ram:0004cfa4  cmp r12,r29
ram:0004cfa6  blt 0x0004cf6a
ram:0004cfa8  ld.w 0x8[sp],r27
ram:0004cfac  ld.w 0x4[sp],r28
ram:0004cfb0  ld.w 0x0[sp],r29
ram:0004cfb4  ld.w 0xc[sp],lp
ram:0004cfb8  addi 0x10,sp,sp
ram:0004cfbc  jmp [lp]
*/
