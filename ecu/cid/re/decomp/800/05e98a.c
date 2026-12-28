// CTestScreenBase_RemoveChild @ ram:0005e98a  (110 bytes)

/* method RemoveChild of the class */

void CTestScreenBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_n(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0x34) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005e98a  add -0x10,sp
ram:0005e98c  st.w lp,0xc[sp]
ram:0005e990  st.w r27,0x8[sp]
ram:0005e994  st.w r28,0x4[sp]
ram:0005e998  st.w r29,0x0[sp]
ram:0005e99c  mov r6,r28
ram:0005e99e  mov r7,r27
ram:0005e9a0  mov 0x0,r29
ram:0005e9a2  br 0x0005e9da
ram:0005e9a4  LAB_ram_0005e9a4: mov r29,r10
ram:0005e9a6  shl 0x2,r10
ram:0005e9a8  mov r10,r16
ram:0005e9aa  add r28,r16
ram:0005e9ac  ld.w 0x30[r16],r14
ram:0005e9b0  cmp r14,r27
ram:0005e9b2  bne 0x0005e9d6
ram:0005e9b4  movea 0x30,r28,r13
ram:0005e9b8  add r13,r10
ram:0005e9ba  mov r10,r6
ram:0005e9bc  addi 0x4,r10,r7
ram:0005e9c0  sub r29,r12
ram:0005e9c2  addi -0x1,r12,r8
ram:0005e9c6  shl 0x2,r8
ram:0005e9c8  jarl 0x0005e946,lp
ram:0005e9cc  ld.hu 0x34[r28],r14
ram:0005e9d0  add -0x1,r14
ram:0005e9d2  st.h r14,0x34[r28]
ram:0005e9d6  LAB_ram_0005e9d6: add 0x1,r29
ram:0005e9d8  sxh r29
ram:0005e9da  LAB_ram_0005e9da: ld.hu 0x34[r28],r12
ram:0005e9de  cmp r12,r29
ram:0005e9e0  blt 0x0005e9a4
ram:0005e9e2  ld.w 0x8[sp],r27
ram:0005e9e6  ld.w 0x4[sp],r28
ram:0005e9ea  ld.w 0x0[sp],r29
ram:0005e9ee  ld.w 0xc[sp],lp
ram:0005e9f2  addi 0x10,sp,sp
ram:0005e9f6  jmp [lp]
*/
