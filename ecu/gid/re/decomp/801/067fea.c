// FUN_ram_00067fea @ ram:00067fea  (110 bytes)

void FUN_ram_00067fea(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00067fa6(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00067fea  add -0x10,sp
ram:00067fec  st.w lp,0xc[sp]
ram:00067ff0  st.w r27,0x8[sp]
ram:00067ff4  st.w r28,0x4[sp]
ram:00067ff8  st.w r29,0x0[sp]
ram:00067ffc  mov r6,r28
ram:00067ffe  mov r7,r27
ram:00068000  mov 0x0,r29
ram:00068002  br 0x0006803a
ram:00068004  LAB_ram_00068004: mov r29,r10
ram:00068006  shl 0x2,r10
ram:00068008  mov r10,r16
ram:0006800a  add r28,r16
ram:0006800c  ld.w 0x30[r16],r14
ram:00068010  cmp r14,r27
ram:00068012  bne 0x00068036
ram:00068014  movea 0x30,r28,r13
ram:00068018  add r13,r10
ram:0006801a  mov r10,r6
ram:0006801c  addi 0x4,r10,r7
ram:00068020  sub r29,r12
ram:00068022  addi -0x1,r12,r8
ram:00068026  shl 0x2,r8
ram:00068028  jarl 0x00067fa6,lp
ram:0006802c  ld.hu 0x64[r28],r14
ram:00068030  add -0x1,r14
ram:00068032  st.h r14,0x64[r28]
ram:00068036  LAB_ram_00068036: add 0x1,r29
ram:00068038  sxh r29
ram:0006803a  LAB_ram_0006803a: ld.hu 0x64[r28],r12
ram:0006803e  cmp r12,r29
ram:00068040  blt 0x00068004
ram:00068042  ld.w 0x8[sp],r27
ram:00068046  ld.w 0x4[sp],r28
ram:0006804a  ld.w 0x0[sp],r29
ram:0006804e  ld.w 0xc[sp],lp
ram:00068052  addi 0x10,sp,sp
ram:00068056  jmp [lp]
*/
