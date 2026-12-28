// CTypewriterBase_RemoveChild @ ram:000647fe  (110 bytes)

/* method RemoveChild of the class */

void CTypewriterBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_s(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000647fe  add -0x10,sp
ram:00064800  st.w lp,0xc[sp]
ram:00064804  st.w r27,0x8[sp]
ram:00064808  st.w r28,0x4[sp]
ram:0006480c  st.w r29,0x0[sp]
ram:00064810  mov r6,r28
ram:00064812  mov r7,r27
ram:00064814  mov 0x0,r29
ram:00064816  br 0x0006484e
ram:00064818  LAB_ram_00064818: mov r29,r10
ram:0006481a  shl 0x2,r10
ram:0006481c  mov r10,r16
ram:0006481e  add r28,r16
ram:00064820  ld.w 0x30[r16],r14
ram:00064824  cmp r14,r27
ram:00064826  bne 0x0006484a
ram:00064828  movea 0x30,r28,r13
ram:0006482c  add r13,r10
ram:0006482e  mov r10,r6
ram:00064830  addi 0x4,r10,r7
ram:00064834  sub r29,r12
ram:00064836  addi -0x1,r12,r8
ram:0006483a  shl 0x2,r8
ram:0006483c  jarl 0x000647ba,lp
ram:00064840  ld.hu 0x64[r28],r14
ram:00064844  add -0x1,r14
ram:00064846  st.h r14,0x64[r28]
ram:0006484a  LAB_ram_0006484a: add 0x1,r29
ram:0006484c  sxh r29
ram:0006484e  LAB_ram_0006484e: ld.hu 0x64[r28],r12
ram:00064852  cmp r12,r29
ram:00064854  blt 0x00064818
ram:00064856  ld.w 0x8[sp],r27
ram:0006485a  ld.w 0x4[sp],r28
ram:0006485e  ld.w 0x0[sp],r29
ram:00064862  ld.w 0xc[sp],lp
ram:00064866  addi 0x10,sp,sp
ram:0006486a  jmp [lp]
*/
