// FUN_ram_00065f10 @ ram:00065f10  (110 bytes)

void FUN_ram_00065f10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00065ecc(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00065f10  add -0x10,sp
ram:00065f12  st.w lp,0xc[sp]
ram:00065f16  st.w r27,0x8[sp]
ram:00065f1a  st.w r28,0x4[sp]
ram:00065f1e  st.w r29,0x0[sp]
ram:00065f22  mov r6,r28
ram:00065f24  mov r7,r27
ram:00065f26  mov 0x0,r29
ram:00065f28  br 0x00065f60
ram:00065f2a  LAB_ram_00065f2a: mov r29,r10
ram:00065f2c  shl 0x2,r10
ram:00065f2e  mov r10,r16
ram:00065f30  add r28,r16
ram:00065f32  ld.w 0x30[r16],r14
ram:00065f36  cmp r14,r27
ram:00065f38  bne 0x00065f5c
ram:00065f3a  movea 0x30,r28,r13
ram:00065f3e  add r13,r10
ram:00065f40  mov r10,r6
ram:00065f42  addi 0x4,r10,r7
ram:00065f46  sub r29,r12
ram:00065f48  addi -0x1,r12,r8
ram:00065f4c  shl 0x2,r8
ram:00065f4e  jarl 0x00065ecc,lp
ram:00065f52  ld.hu 0x64[r28],r14
ram:00065f56  add -0x1,r14
ram:00065f58  st.h r14,0x64[r28]
ram:00065f5c  LAB_ram_00065f5c: add 0x1,r29
ram:00065f5e  sxh r29
ram:00065f60  LAB_ram_00065f60: ld.hu 0x64[r28],r12
ram:00065f64  cmp r12,r29
ram:00065f66  blt 0x00065f2a
ram:00065f68  ld.w 0x8[sp],r27
ram:00065f6c  ld.w 0x4[sp],r28
ram:00065f70  ld.w 0x0[sp],r29
ram:00065f74  ld.w 0xc[sp],lp
ram:00065f78  addi 0x10,sp,sp
ram:00065f7c  jmp [lp]
*/
