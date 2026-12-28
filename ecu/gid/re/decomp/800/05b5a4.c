// FUN_ram_0005b5a4 @ ram:0005b5a4  (110 bytes)

void FUN_ram_0005b5a4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005b560(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005b5a4  add -0x10,sp
ram:0005b5a6  st.w lp,0xc[sp]
ram:0005b5aa  st.w r27,0x8[sp]
ram:0005b5ae  st.w r28,0x4[sp]
ram:0005b5b2  st.w r29,0x0[sp]
ram:0005b5b6  mov r6,r28
ram:0005b5b8  mov r7,r27
ram:0005b5ba  mov 0x0,r29
ram:0005b5bc  br 0x0005b5f4
ram:0005b5be  LAB_ram_0005b5be: mov r29,r10
ram:0005b5c0  shl 0x2,r10
ram:0005b5c2  mov r10,r16
ram:0005b5c4  add r28,r16
ram:0005b5c6  ld.w 0x30[r16],r14
ram:0005b5ca  cmp r14,r27
ram:0005b5cc  bne 0x0005b5f0
ram:0005b5ce  movea 0x30,r28,r13
ram:0005b5d2  add r13,r10
ram:0005b5d4  mov r10,r6
ram:0005b5d6  addi 0x4,r10,r7
ram:0005b5da  sub r29,r12
ram:0005b5dc  addi -0x1,r12,r8
ram:0005b5e0  shl 0x2,r8
ram:0005b5e2  jarl 0x0005b560,lp
ram:0005b5e6  ld.hu 0xf8[r28],r14
ram:0005b5ea  add -0x1,r14
ram:0005b5ec  st.h r14,0xf8[r28]
ram:0005b5f0  LAB_ram_0005b5f0: add 0x1,r29
ram:0005b5f2  sxh r29
ram:0005b5f4  LAB_ram_0005b5f4: ld.hu 0xf8[r28],r12
ram:0005b5f8  cmp r12,r29
ram:0005b5fa  blt 0x0005b5be
ram:0005b5fc  ld.w 0x8[sp],r27
ram:0005b600  ld.w 0x4[sp],r28
ram:0005b604  ld.w 0x0[sp],r29
ram:0005b608  ld.w 0xc[sp],lp
ram:0005b60c  addi 0x10,sp,sp
ram:0005b610  jmp [lp]
*/
