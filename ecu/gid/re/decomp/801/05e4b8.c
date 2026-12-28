// FUN_ram_0005e4b8 @ ram:0005e4b8  (110 bytes)

void FUN_ram_0005e4b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005e474(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005e4b8  add -0x10,sp
ram:0005e4ba  st.w lp,0xc[sp]
ram:0005e4be  st.w r27,0x8[sp]
ram:0005e4c2  st.w r28,0x4[sp]
ram:0005e4c6  st.w r29,0x0[sp]
ram:0005e4ca  mov r6,r28
ram:0005e4cc  mov r7,r27
ram:0005e4ce  mov 0x0,r29
ram:0005e4d0  br 0x0005e508
ram:0005e4d2  LAB_ram_0005e4d2: mov r29,r10
ram:0005e4d4  shl 0x2,r10
ram:0005e4d6  mov r10,r16
ram:0005e4d8  add r28,r16
ram:0005e4da  ld.w 0x30[r16],r14
ram:0005e4de  cmp r14,r27
ram:0005e4e0  bne 0x0005e504
ram:0005e4e2  movea 0x30,r28,r13
ram:0005e4e6  add r13,r10
ram:0005e4e8  mov r10,r6
ram:0005e4ea  addi 0x4,r10,r7
ram:0005e4ee  sub r29,r12
ram:0005e4f0  addi -0x1,r12,r8
ram:0005e4f4  shl 0x2,r8
ram:0005e4f6  jarl 0x0005e474,lp
ram:0005e4fa  ld.hu 0x64[r28],r14
ram:0005e4fe  add -0x1,r14
ram:0005e500  st.h r14,0x64[r28]
ram:0005e504  LAB_ram_0005e504: add 0x1,r29
ram:0005e506  sxh r29
ram:0005e508  LAB_ram_0005e508: ld.hu 0x64[r28],r12
ram:0005e50c  cmp r12,r29
ram:0005e50e  blt 0x0005e4d2
ram:0005e510  ld.w 0x8[sp],r27
ram:0005e514  ld.w 0x4[sp],r28
ram:0005e518  ld.w 0x0[sp],r29
ram:0005e51c  ld.w 0xc[sp],lp
ram:0005e520  addi 0x10,sp,sp
ram:0005e524  jmp [lp]
*/
