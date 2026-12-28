// FUN_ram_0006779c @ ram:0006779c  (110 bytes)

void FUN_ram_0006779c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00067758(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006779c  add -0x10,sp
ram:0006779e  st.w lp,0xc[sp]
ram:000677a2  st.w r27,0x8[sp]
ram:000677a6  st.w r28,0x4[sp]
ram:000677aa  st.w r29,0x0[sp]
ram:000677ae  mov r6,r28
ram:000677b0  mov r7,r27
ram:000677b2  mov 0x0,r29
ram:000677b4  br 0x000677ec
ram:000677b6  LAB_ram_000677b6: mov r29,r10
ram:000677b8  shl 0x2,r10
ram:000677ba  mov r10,r16
ram:000677bc  add r28,r16
ram:000677be  ld.w 0x30[r16],r14
ram:000677c2  cmp r14,r27
ram:000677c4  bne 0x000677e8
ram:000677c6  movea 0x30,r28,r13
ram:000677ca  add r13,r10
ram:000677cc  mov r10,r6
ram:000677ce  addi 0x4,r10,r7
ram:000677d2  sub r29,r12
ram:000677d4  addi -0x1,r12,r8
ram:000677d8  shl 0x2,r8
ram:000677da  jarl 0x00067758,lp
ram:000677de  ld.hu 0x64[r28],r14
ram:000677e2  add -0x1,r14
ram:000677e4  st.h r14,0x64[r28]
ram:000677e8  LAB_ram_000677e8: add 0x1,r29
ram:000677ea  sxh r29
ram:000677ec  LAB_ram_000677ec: ld.hu 0x64[r28],r12
ram:000677f0  cmp r12,r29
ram:000677f2  blt 0x000677b6
ram:000677f4  ld.w 0x8[sp],r27
ram:000677f8  ld.w 0x4[sp],r28
ram:000677fc  ld.w 0x0[sp],r29
ram:00067800  ld.w 0xc[sp],lp
ram:00067804  addi 0x10,sp,sp
ram:00067808  jmp [lp]
*/
