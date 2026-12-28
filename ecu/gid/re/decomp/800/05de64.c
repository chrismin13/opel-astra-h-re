// FUN_ram_0005de64 @ ram:0005de64  (110 bytes)

void FUN_ram_0005de64(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005de20(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005de64  add -0x10,sp
ram:0005de66  st.w lp,0xc[sp]
ram:0005de6a  st.w r27,0x8[sp]
ram:0005de6e  st.w r28,0x4[sp]
ram:0005de72  st.w r29,0x0[sp]
ram:0005de76  mov r6,r28
ram:0005de78  mov r7,r27
ram:0005de7a  mov 0x0,r29
ram:0005de7c  br 0x0005deb4
ram:0005de7e  LAB_ram_0005de7e: mov r29,r10
ram:0005de80  shl 0x2,r10
ram:0005de82  mov r10,r16
ram:0005de84  add r28,r16
ram:0005de86  ld.w 0x30[r16],r14
ram:0005de8a  cmp r14,r27
ram:0005de8c  bne 0x0005deb0
ram:0005de8e  movea 0x30,r28,r13
ram:0005de92  add r13,r10
ram:0005de94  mov r10,r6
ram:0005de96  addi 0x4,r10,r7
ram:0005de9a  sub r29,r12
ram:0005de9c  addi -0x1,r12,r8
ram:0005dea0  shl 0x2,r8
ram:0005dea2  jarl 0x0005de20,lp
ram:0005dea6  ld.hu 0x64[r28],r14
ram:0005deaa  add -0x1,r14
ram:0005deac  st.h r14,0x64[r28]
ram:0005deb0  LAB_ram_0005deb0: add 0x1,r29
ram:0005deb2  sxh r29
ram:0005deb4  LAB_ram_0005deb4: ld.hu 0x64[r28],r12
ram:0005deb8  cmp r12,r29
ram:0005deba  blt 0x0005de7e
ram:0005debc  ld.w 0x8[sp],r27
ram:0005dec0  ld.w 0x4[sp],r28
ram:0005dec4  ld.w 0x0[sp],r29
ram:0005dec8  ld.w 0xc[sp],lp
ram:0005decc  addi 0x10,sp,sp
ram:0005ded0  jmp [lp]
*/
