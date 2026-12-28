// FUN_ram_00065f4a @ ram:00065f4a  (110 bytes)

void FUN_ram_00065f4a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00065f06(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00065f4a  add -0x10,sp
ram:00065f4c  st.w lp,0xc[sp]
ram:00065f50  st.w r27,0x8[sp]
ram:00065f54  st.w r28,0x4[sp]
ram:00065f58  st.w r29,0x0[sp]
ram:00065f5c  mov r6,r28
ram:00065f5e  mov r7,r27
ram:00065f60  mov 0x0,r29
ram:00065f62  br 0x00065f9a
ram:00065f64  LAB_ram_00065f64: mov r29,r10
ram:00065f66  shl 0x2,r10
ram:00065f68  mov r10,r16
ram:00065f6a  add r28,r16
ram:00065f6c  ld.w 0x30[r16],r14
ram:00065f70  cmp r14,r27
ram:00065f72  bne 0x00065f96
ram:00065f74  movea 0x30,r28,r13
ram:00065f78  add r13,r10
ram:00065f7a  mov r10,r6
ram:00065f7c  addi 0x4,r10,r7
ram:00065f80  sub r29,r12
ram:00065f82  addi -0x1,r12,r8
ram:00065f86  shl 0x2,r8
ram:00065f88  jarl 0x00065f06,lp
ram:00065f8c  ld.hu 0x64[r28],r14
ram:00065f90  add -0x1,r14
ram:00065f92  st.h r14,0x64[r28]
ram:00065f96  LAB_ram_00065f96: add 0x1,r29
ram:00065f98  sxh r29
ram:00065f9a  LAB_ram_00065f9a: ld.hu 0x64[r28],r12
ram:00065f9e  cmp r12,r29
ram:00065fa0  blt 0x00065f64
ram:00065fa2  ld.w 0x8[sp],r27
ram:00065fa6  ld.w 0x4[sp],r28
ram:00065faa  ld.w 0x0[sp],r29
ram:00065fae  ld.w 0xc[sp],lp
ram:00065fb2  addi 0x10,sp,sp
ram:00065fb6  jmp [lp]
*/
