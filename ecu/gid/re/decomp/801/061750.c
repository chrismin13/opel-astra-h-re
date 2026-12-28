// FUN_ram_00061750 @ ram:00061750  (110 bytes)

void FUN_ram_00061750(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0006170c(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00061750  add -0x10,sp
ram:00061752  st.w lp,0xc[sp]
ram:00061756  st.w r27,0x8[sp]
ram:0006175a  st.w r28,0x4[sp]
ram:0006175e  st.w r29,0x0[sp]
ram:00061762  mov r6,r28
ram:00061764  mov r7,r27
ram:00061766  mov 0x0,r29
ram:00061768  br 0x000617a0
ram:0006176a  LAB_ram_0006176a: mov r29,r10
ram:0006176c  shl 0x2,r10
ram:0006176e  mov r10,r16
ram:00061770  add r28,r16
ram:00061772  ld.w 0x30[r16],r14
ram:00061776  cmp r14,r27
ram:00061778  bne 0x0006179c
ram:0006177a  movea 0x30,r28,r13
ram:0006177e  add r13,r10
ram:00061780  mov r10,r6
ram:00061782  addi 0x4,r10,r7
ram:00061786  sub r29,r12
ram:00061788  addi -0x1,r12,r8
ram:0006178c  shl 0x2,r8
ram:0006178e  jarl 0x0006170c,lp
ram:00061792  ld.hu 0x64[r28],r14
ram:00061796  add -0x1,r14
ram:00061798  st.h r14,0x64[r28]
ram:0006179c  LAB_ram_0006179c: add 0x1,r29
ram:0006179e  sxh r29
ram:000617a0  LAB_ram_000617a0: ld.hu 0x64[r28],r12
ram:000617a4  cmp r12,r29
ram:000617a6  blt 0x0006176a
ram:000617a8  ld.w 0x8[sp],r27
ram:000617ac  ld.w 0x4[sp],r28
ram:000617b0  ld.w 0x0[sp],r29
ram:000617b4  ld.w 0xc[sp],lp
ram:000617b8  addi 0x10,sp,sp
ram:000617bc  jmp [lp]
*/
