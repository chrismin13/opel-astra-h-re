// FUN_ram_0006206a @ ram:0006206a  (110 bytes)

void FUN_ram_0006206a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00062026(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006206a  add -0x10,sp
ram:0006206c  st.w lp,0xc[sp]
ram:00062070  st.w r27,0x8[sp]
ram:00062074  st.w r28,0x4[sp]
ram:00062078  st.w r29,0x0[sp]
ram:0006207c  mov r6,r28
ram:0006207e  mov r7,r27
ram:00062080  mov 0x0,r29
ram:00062082  br 0x000620ba
ram:00062084  LAB_ram_00062084: mov r29,r10
ram:00062086  shl 0x2,r10
ram:00062088  mov r10,r16
ram:0006208a  add r28,r16
ram:0006208c  ld.w 0x30[r16],r14
ram:00062090  cmp r14,r27
ram:00062092  bne 0x000620b6
ram:00062094  movea 0x30,r28,r13
ram:00062098  add r13,r10
ram:0006209a  mov r10,r6
ram:0006209c  addi 0x4,r10,r7
ram:000620a0  sub r29,r12
ram:000620a2  addi -0x1,r12,r8
ram:000620a6  shl 0x2,r8
ram:000620a8  jarl 0x00062026,lp
ram:000620ac  ld.hu 0x64[r28],r14
ram:000620b0  add -0x1,r14
ram:000620b2  st.h r14,0x64[r28]
ram:000620b6  LAB_ram_000620b6: add 0x1,r29
ram:000620b8  sxh r29
ram:000620ba  LAB_ram_000620ba: ld.hu 0x64[r28],r12
ram:000620be  cmp r12,r29
ram:000620c0  blt 0x00062084
ram:000620c2  ld.w 0x8[sp],r27
ram:000620c6  ld.w 0x4[sp],r28
ram:000620ca  ld.w 0x0[sp],r29
ram:000620ce  ld.w 0xc[sp],lp
ram:000620d2  addi 0x10,sp,sp
ram:000620d6  jmp [lp]
*/
