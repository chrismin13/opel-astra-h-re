// FUN_ram_0004f1c0 @ ram:0004f1c0  (110 bytes)

void FUN_ram_0004f1c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0004f17c(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004f1c0  add -0x10,sp
ram:0004f1c2  st.w lp,0xc[sp]
ram:0004f1c6  st.w r27,0x8[sp]
ram:0004f1ca  st.w r28,0x4[sp]
ram:0004f1ce  st.w r29,0x0[sp]
ram:0004f1d2  mov r6,r28
ram:0004f1d4  mov r7,r27
ram:0004f1d6  mov 0x0,r29
ram:0004f1d8  br 0x0004f210
ram:0004f1da  LAB_ram_0004f1da: mov r29,r10
ram:0004f1dc  shl 0x2,r10
ram:0004f1de  mov r10,r16
ram:0004f1e0  add r28,r16
ram:0004f1e2  ld.w 0x30[r16],r14
ram:0004f1e6  cmp r14,r27
ram:0004f1e8  bne 0x0004f20c
ram:0004f1ea  movea 0x30,r28,r13
ram:0004f1ee  add r13,r10
ram:0004f1f0  mov r10,r6
ram:0004f1f2  addi 0x4,r10,r7
ram:0004f1f6  sub r29,r12
ram:0004f1f8  addi -0x1,r12,r8
ram:0004f1fc  shl 0x2,r8
ram:0004f1fe  jarl 0x0004f17c,lp
ram:0004f202  ld.hu 0xf8[r28],r14
ram:0004f206  add -0x1,r14
ram:0004f208  st.h r14,0xf8[r28]
ram:0004f20c  LAB_ram_0004f20c: add 0x1,r29
ram:0004f20e  sxh r29
ram:0004f210  LAB_ram_0004f210: ld.hu 0xf8[r28],r12
ram:0004f214  cmp r12,r29
ram:0004f216  blt 0x0004f1da
ram:0004f218  ld.w 0x8[sp],r27
ram:0004f21c  ld.w 0x4[sp],r28
ram:0004f220  ld.w 0x0[sp],r29
ram:0004f224  ld.w 0xc[sp],lp
ram:0004f228  addi 0x10,sp,sp
ram:0004f22c  jmp [lp]
*/
