// CIconBase_RemoveChild @ ram:0005164a  (110 bytes)

/* method RemoveChild of the class */

void CIconBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_d(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005164a  add -0x10,sp
ram:0005164c  st.w lp,0xc[sp]
ram:00051650  st.w r27,0x8[sp]
ram:00051654  st.w r28,0x4[sp]
ram:00051658  st.w r29,0x0[sp]
ram:0005165c  mov r6,r28
ram:0005165e  mov r7,r27
ram:00051660  mov 0x0,r29
ram:00051662  br 0x0005169a
ram:00051664  LAB_ram_00051664: mov r29,r10
ram:00051666  shl 0x2,r10
ram:00051668  mov r10,r16
ram:0005166a  add r28,r16
ram:0005166c  ld.w 0x30[r16],r14
ram:00051670  cmp r14,r27
ram:00051672  bne 0x00051696
ram:00051674  movea 0x30,r28,r13
ram:00051678  add r13,r10
ram:0005167a  mov r10,r6
ram:0005167c  addi 0x4,r10,r7
ram:00051680  sub r29,r12
ram:00051682  addi -0x1,r12,r8
ram:00051686  shl 0x2,r8
ram:00051688  jarl 0x00051606,lp
ram:0005168c  ld.hu 0x64[r28],r14
ram:00051690  add -0x1,r14
ram:00051692  st.h r14,0x64[r28]
ram:00051696  LAB_ram_00051696: add 0x1,r29
ram:00051698  sxh r29
ram:0005169a  LAB_ram_0005169a: ld.hu 0x64[r28],r12
ram:0005169e  cmp r12,r29
ram:000516a0  blt 0x00051664
ram:000516a2  ld.w 0x8[sp],r27
ram:000516a6  ld.w 0x4[sp],r28
ram:000516aa  ld.w 0x0[sp],r29
ram:000516ae  ld.w 0xc[sp],lp
ram:000516b2  addi 0x10,sp,sp
ram:000516b6  jmp [lp]
*/
