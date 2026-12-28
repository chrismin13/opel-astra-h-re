// CScrollBarBase_RemoveChild @ ram:0005303c  (110 bytes)

/* method RemoveChild of the class */

void CScrollBarBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_e(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0x34) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005303c  add -0x10,sp
ram:0005303e  st.w lp,0xc[sp]
ram:00053042  st.w r27,0x8[sp]
ram:00053046  st.w r28,0x4[sp]
ram:0005304a  st.w r29,0x0[sp]
ram:0005304e  mov r6,r28
ram:00053050  mov r7,r27
ram:00053052  mov 0x0,r29
ram:00053054  br 0x0005308c
ram:00053056  LAB_ram_00053056: mov r29,r10
ram:00053058  shl 0x2,r10
ram:0005305a  mov r10,r16
ram:0005305c  add r28,r16
ram:0005305e  ld.w 0x30[r16],r14
ram:00053062  cmp r14,r27
ram:00053064  bne 0x00053088
ram:00053066  movea 0x30,r28,r13
ram:0005306a  add r13,r10
ram:0005306c  mov r10,r6
ram:0005306e  addi 0x4,r10,r7
ram:00053072  sub r29,r12
ram:00053074  addi -0x1,r12,r8
ram:00053078  shl 0x2,r8
ram:0005307a  jarl 0x00052ff8,lp
ram:0005307e  ld.hu 0x34[r28],r14
ram:00053082  add -0x1,r14
ram:00053084  st.h r14,0x34[r28]
ram:00053088  LAB_ram_00053088: add 0x1,r29
ram:0005308a  sxh r29
ram:0005308c  LAB_ram_0005308c: ld.hu 0x34[r28],r12
ram:00053090  cmp r12,r29
ram:00053092  blt 0x00053056
ram:00053094  ld.w 0x8[sp],r27
ram:00053098  ld.w 0x4[sp],r28
ram:0005309c  ld.w 0x0[sp],r29
ram:000530a0  ld.w 0xc[sp],lp
ram:000530a4  addi 0x10,sp,sp
ram:000530a8  jmp [lp]
*/
