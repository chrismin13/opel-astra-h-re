// FUN_ram_00055282 @ ram:00055282  (110 bytes)

void FUN_ram_00055282(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005523e(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0x34) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00055282  add -0x10,sp
ram:00055284  st.w lp,0xc[sp]
ram:00055288  st.w r27,0x8[sp]
ram:0005528c  st.w r28,0x4[sp]
ram:00055290  st.w r29,0x0[sp]
ram:00055294  mov r6,r28
ram:00055296  mov r7,r27
ram:00055298  mov 0x0,r29
ram:0005529a  br 0x000552d2
ram:0005529c  LAB_ram_0005529c: mov r29,r10
ram:0005529e  shl 0x2,r10
ram:000552a0  mov r10,r16
ram:000552a2  add r28,r16
ram:000552a4  ld.w 0x30[r16],r14
ram:000552a8  cmp r14,r27
ram:000552aa  bne 0x000552ce
ram:000552ac  movea 0x30,r28,r13
ram:000552b0  add r13,r10
ram:000552b2  mov r10,r6
ram:000552b4  addi 0x4,r10,r7
ram:000552b8  sub r29,r12
ram:000552ba  addi -0x1,r12,r8
ram:000552be  shl 0x2,r8
ram:000552c0  jarl 0x0005523e,lp
ram:000552c4  ld.hu 0x34[r28],r14
ram:000552c8  add -0x1,r14
ram:000552ca  st.h r14,0x34[r28]
ram:000552ce  LAB_ram_000552ce: add 0x1,r29
ram:000552d0  sxh r29
ram:000552d2  LAB_ram_000552d2: ld.hu 0x34[r28],r12
ram:000552d6  cmp r12,r29
ram:000552d8  blt 0x0005529c
ram:000552da  ld.w 0x8[sp],r27
ram:000552de  ld.w 0x4[sp],r28
ram:000552e2  ld.w 0x0[sp],r29
ram:000552e6  ld.w 0xc[sp],lp
ram:000552ea  addi 0x10,sp,sp
ram:000552ee  jmp [lp]
*/
