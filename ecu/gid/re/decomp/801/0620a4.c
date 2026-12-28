// FUN_ram_000620a4 @ ram:000620a4  (110 bytes)

void FUN_ram_000620a4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00062060(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000620a4  add -0x10,sp
ram:000620a6  st.w lp,0xc[sp]
ram:000620aa  st.w r27,0x8[sp]
ram:000620ae  st.w r28,0x4[sp]
ram:000620b2  st.w r29,0x0[sp]
ram:000620b6  mov r6,r28
ram:000620b8  mov r7,r27
ram:000620ba  mov 0x0,r29
ram:000620bc  br 0x000620f4
ram:000620be  LAB_ram_000620be: mov r29,r10
ram:000620c0  shl 0x2,r10
ram:000620c2  mov r10,r16
ram:000620c4  add r28,r16
ram:000620c6  ld.w 0x30[r16],r14
ram:000620ca  cmp r14,r27
ram:000620cc  bne 0x000620f0
ram:000620ce  movea 0x30,r28,r13
ram:000620d2  add r13,r10
ram:000620d4  mov r10,r6
ram:000620d6  addi 0x4,r10,r7
ram:000620da  sub r29,r12
ram:000620dc  addi -0x1,r12,r8
ram:000620e0  shl 0x2,r8
ram:000620e2  jarl 0x00062060,lp
ram:000620e6  ld.hu 0x64[r28],r14
ram:000620ea  add -0x1,r14
ram:000620ec  st.h r14,0x64[r28]
ram:000620f0  LAB_ram_000620f0: add 0x1,r29
ram:000620f2  sxh r29
ram:000620f4  LAB_ram_000620f4: ld.hu 0x64[r28],r12
ram:000620f8  cmp r12,r29
ram:000620fa  blt 0x000620be
ram:000620fc  ld.w 0x8[sp],r27
ram:00062100  ld.w 0x4[sp],r28
ram:00062104  ld.w 0x0[sp],r29
ram:00062108  ld.w 0xc[sp],lp
ram:0006210c  addi 0x10,sp,sp
ram:00062110  jmp [lp]
*/
