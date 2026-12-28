// FUN_ram_0004cf72 @ ram:0004cf72  (110 bytes)

void FUN_ram_0004cf72(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0004cf2e(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004cf72  add -0x10,sp
ram:0004cf74  st.w lp,0xc[sp]
ram:0004cf78  st.w r27,0x8[sp]
ram:0004cf7c  st.w r28,0x4[sp]
ram:0004cf80  st.w r29,0x0[sp]
ram:0004cf84  mov r6,r28
ram:0004cf86  mov r7,r27
ram:0004cf88  mov 0x0,r29
ram:0004cf8a  br 0x0004cfc2
ram:0004cf8c  LAB_ram_0004cf8c: mov r29,r10
ram:0004cf8e  shl 0x2,r10
ram:0004cf90  mov r10,r16
ram:0004cf92  add r28,r16
ram:0004cf94  ld.w 0x30[r16],r14
ram:0004cf98  cmp r14,r27
ram:0004cf9a  bne 0x0004cfbe
ram:0004cf9c  movea 0x30,r28,r13
ram:0004cfa0  add r13,r10
ram:0004cfa2  mov r10,r6
ram:0004cfa4  addi 0x4,r10,r7
ram:0004cfa8  sub r29,r12
ram:0004cfaa  addi -0x1,r12,r8
ram:0004cfae  shl 0x2,r8
ram:0004cfb0  jarl 0x0004cf2e,lp
ram:0004cfb4  ld.hu 0x64[r28],r14
ram:0004cfb8  add -0x1,r14
ram:0004cfba  st.h r14,0x64[r28]
ram:0004cfbe  LAB_ram_0004cfbe: add 0x1,r29
ram:0004cfc0  sxh r29
ram:0004cfc2  LAB_ram_0004cfc2: ld.hu 0x64[r28],r12
ram:0004cfc6  cmp r12,r29
ram:0004cfc8  blt 0x0004cf8c
ram:0004cfca  ld.w 0x8[sp],r27
ram:0004cfce  ld.w 0x4[sp],r28
ram:0004cfd2  ld.w 0x0[sp],r29
ram:0004cfd6  ld.w 0xc[sp],lp
ram:0004cfda  addi 0x10,sp,sp
ram:0004cfde  jmp [lp]
*/
