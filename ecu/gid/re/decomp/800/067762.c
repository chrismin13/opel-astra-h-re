// FUN_ram_00067762 @ ram:00067762  (110 bytes)

void FUN_ram_00067762(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0006771e(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00067762  add -0x10,sp
ram:00067764  st.w lp,0xc[sp]
ram:00067768  st.w r27,0x8[sp]
ram:0006776c  st.w r28,0x4[sp]
ram:00067770  st.w r29,0x0[sp]
ram:00067774  mov r6,r28
ram:00067776  mov r7,r27
ram:00067778  mov 0x0,r29
ram:0006777a  br 0x000677b2
ram:0006777c  LAB_ram_0006777c: mov r29,r10
ram:0006777e  shl 0x2,r10
ram:00067780  mov r10,r16
ram:00067782  add r28,r16
ram:00067784  ld.w 0x30[r16],r14
ram:00067788  cmp r14,r27
ram:0006778a  bne 0x000677ae
ram:0006778c  movea 0x30,r28,r13
ram:00067790  add r13,r10
ram:00067792  mov r10,r6
ram:00067794  addi 0x4,r10,r7
ram:00067798  sub r29,r12
ram:0006779a  addi -0x1,r12,r8
ram:0006779e  shl 0x2,r8
ram:000677a0  jarl 0x0006771e,lp
ram:000677a4  ld.hu 0x64[r28],r14
ram:000677a8  add -0x1,r14
ram:000677aa  st.h r14,0x64[r28]
ram:000677ae  LAB_ram_000677ae: add 0x1,r29
ram:000677b0  sxh r29
ram:000677b2  LAB_ram_000677b2: ld.hu 0x64[r28],r12
ram:000677b6  cmp r12,r29
ram:000677b8  blt 0x0006777c
ram:000677ba  ld.w 0x8[sp],r27
ram:000677be  ld.w 0x4[sp],r28
ram:000677c2  ld.w 0x0[sp],r29
ram:000677c6  ld.w 0xc[sp],lp
ram:000677ca  addi 0x10,sp,sp
ram:000677ce  jmp [lp]
*/
