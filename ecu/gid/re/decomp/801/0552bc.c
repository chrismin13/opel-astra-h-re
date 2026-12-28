// FUN_ram_000552bc @ ram:000552bc  (110 bytes)

void FUN_ram_000552bc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00055278(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0x34) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000552bc  add -0x10,sp
ram:000552be  st.w lp,0xc[sp]
ram:000552c2  st.w r27,0x8[sp]
ram:000552c6  st.w r28,0x4[sp]
ram:000552ca  st.w r29,0x0[sp]
ram:000552ce  mov r6,r28
ram:000552d0  mov r7,r27
ram:000552d2  mov 0x0,r29
ram:000552d4  br 0x0005530c
ram:000552d6  LAB_ram_000552d6: mov r29,r10
ram:000552d8  shl 0x2,r10
ram:000552da  mov r10,r16
ram:000552dc  add r28,r16
ram:000552de  ld.w 0x30[r16],r14
ram:000552e2  cmp r14,r27
ram:000552e4  bne 0x00055308
ram:000552e6  movea 0x30,r28,r13
ram:000552ea  add r13,r10
ram:000552ec  mov r10,r6
ram:000552ee  addi 0x4,r10,r7
ram:000552f2  sub r29,r12
ram:000552f4  addi -0x1,r12,r8
ram:000552f8  shl 0x2,r8
ram:000552fa  jarl 0x00055278,lp
ram:000552fe  ld.hu 0x34[r28],r14
ram:00055302  add -0x1,r14
ram:00055304  st.h r14,0x34[r28]
ram:00055308  LAB_ram_00055308: add 0x1,r29
ram:0005530a  sxh r29
ram:0005530c  LAB_ram_0005530c: ld.hu 0x34[r28],r12
ram:00055310  cmp r12,r29
ram:00055312  blt 0x000552d6
ram:00055314  ld.w 0x8[sp],r27
ram:00055318  ld.w 0x4[sp],r28
ram:0005531c  ld.w 0x0[sp],r29
ram:00055320  ld.w 0xc[sp],lp
ram:00055324  addi 0x10,sp,sp
ram:00055328  jmp [lp]
*/
