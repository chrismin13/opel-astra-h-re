// FUN_ram_0004f19e @ ram:0004f19e  (110 bytes)

void FUN_ram_0004f19e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0004f15a(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004f19e  add -0x10,sp
ram:0004f1a0  st.w lp,0xc[sp]
ram:0004f1a4  st.w r27,0x8[sp]
ram:0004f1a8  st.w r28,0x4[sp]
ram:0004f1ac  st.w r29,0x0[sp]
ram:0004f1b0  mov r6,r28
ram:0004f1b2  mov r7,r27
ram:0004f1b4  mov 0x0,r29
ram:0004f1b6  br 0x0004f1ee
ram:0004f1b8  LAB_ram_0004f1b8: mov r29,r10
ram:0004f1ba  shl 0x2,r10
ram:0004f1bc  mov r10,r16
ram:0004f1be  add r28,r16
ram:0004f1c0  ld.w 0x30[r16],r14
ram:0004f1c4  cmp r14,r27
ram:0004f1c6  bne 0x0004f1ea
ram:0004f1c8  movea 0x30,r28,r13
ram:0004f1cc  add r13,r10
ram:0004f1ce  mov r10,r6
ram:0004f1d0  addi 0x4,r10,r7
ram:0004f1d4  sub r29,r12
ram:0004f1d6  addi -0x1,r12,r8
ram:0004f1da  shl 0x2,r8
ram:0004f1dc  jarl 0x0004f15a,lp
ram:0004f1e0  ld.hu 0xf8[r28],r14
ram:0004f1e4  add -0x1,r14
ram:0004f1e6  st.h r14,0xf8[r28]
ram:0004f1ea  LAB_ram_0004f1ea: add 0x1,r29
ram:0004f1ec  sxh r29
ram:0004f1ee  LAB_ram_0004f1ee: ld.hu 0xf8[r28],r12
ram:0004f1f2  cmp r12,r29
ram:0004f1f4  blt 0x0004f1b8
ram:0004f1f6  ld.w 0x8[sp],r27
ram:0004f1fa  ld.w 0x4[sp],r28
ram:0004f1fe  ld.w 0x0[sp],r29
ram:0004f202  ld.w 0xc[sp],lp
ram:0004f206  addi 0x10,sp,sp
ram:0004f20a  jmp [lp]
*/
