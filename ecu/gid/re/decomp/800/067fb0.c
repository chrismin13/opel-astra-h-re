// FUN_ram_00067fb0 @ ram:00067fb0  (110 bytes)

void FUN_ram_00067fb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00067f6c(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00067fb0  add -0x10,sp
ram:00067fb2  st.w lp,0xc[sp]
ram:00067fb6  st.w r27,0x8[sp]
ram:00067fba  st.w r28,0x4[sp]
ram:00067fbe  st.w r29,0x0[sp]
ram:00067fc2  mov r6,r28
ram:00067fc4  mov r7,r27
ram:00067fc6  mov 0x0,r29
ram:00067fc8  br 0x00068000
ram:00067fca  LAB_ram_00067fca: mov r29,r10
ram:00067fcc  shl 0x2,r10
ram:00067fce  mov r10,r16
ram:00067fd0  add r28,r16
ram:00067fd2  ld.w 0x30[r16],r14
ram:00067fd6  cmp r14,r27
ram:00067fd8  bne 0x00067ffc
ram:00067fda  movea 0x30,r28,r13
ram:00067fde  add r13,r10
ram:00067fe0  mov r10,r6
ram:00067fe2  addi 0x4,r10,r7
ram:00067fe6  sub r29,r12
ram:00067fe8  addi -0x1,r12,r8
ram:00067fec  shl 0x2,r8
ram:00067fee  jarl 0x00067f6c,lp
ram:00067ff2  ld.hu 0x64[r28],r14
ram:00067ff6  add -0x1,r14
ram:00067ff8  st.h r14,0x64[r28]
ram:00067ffc  LAB_ram_00067ffc: add 0x1,r29
ram:00067ffe  sxh r29
ram:00068000  LAB_ram_00068000: ld.hu 0x64[r28],r12
ram:00068004  cmp r12,r29
ram:00068006  blt 0x00067fca
ram:00068008  ld.w 0x8[sp],r27
ram:0006800c  ld.w 0x4[sp],r28
ram:00068010  ld.w 0x0[sp],r29
ram:00068014  ld.w 0xc[sp],lp
ram:00068018  addi 0x10,sp,sp
ram:0006801c  jmp [lp]
*/
