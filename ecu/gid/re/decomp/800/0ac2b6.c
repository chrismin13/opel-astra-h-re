// FUN_ram_000ac2b6 @ ram:000ac2b6  (120 bytes)

void FUN_ram_000ac2b6(undefined4 *param_1,int *param_2)

{
  *(undefined4 *)param_1[1] = 0x12345678;
  *(undefined4 *)((uint)*(ushort *)(param_1 + 3) * 4 + -8 + param_1[1]) = *param_1;
  *(undefined4 *)((uint)*(ushort *)(param_1 + 3) * 4 + -0xc + param_1[1]) = 0;
  *param_2 = (uint)*(ushort *)(param_1 + 3) * 4 + -0xc + param_1[1];
  FUN_ram_000ac32e(*param_2);
  return;
}


/* ---- disassembly ----
ram:000ac2b6  add -0x4,sp
ram:000ac2b8  st.w lp,0x0[sp]
ram:000ac2bc  mov r6,r9
ram:000ac2be  ld.w 0x4[r9],r17
ram:000ac2c2  mov 0x12345678,r16
ram:000ac2c8  st.w r16,0x0[r17]
ram:000ac2cc  ld.hu 0xc[r9],r15
ram:000ac2d0  mov r15,r13
ram:000ac2d2  shl 0x2,r13
ram:000ac2d4  mov r13,r14
ram:000ac2d6  addi -0x8,r14,r12
ram:000ac2da  ld.w 0x4[r9],r10
ram:000ac2de  mov r12,r11
ram:000ac2e0  add r10,r11
ram:000ac2e2  ld.w 0x0[r9],r17
ram:000ac2e6  st.w r17,0x0[r11]
ram:000ac2ea  ld.hu 0xc[r9],r16
ram:000ac2ee  mov r16,r14
ram:000ac2f0  shl 0x2,r14
ram:000ac2f2  mov r14,r15
ram:000ac2f4  addi -0xc,r15,r13
ram:000ac2f8  ld.w 0x4[r9],r11
ram:000ac2fc  mov r13,r12
ram:000ac2fe  add r11,r12
ram:000ac300  st.w r0,0x0[r12]
ram:000ac304  ld.hu 0xc[r9],r10
ram:000ac308  mov r10,r16
ram:000ac30a  shl 0x2,r16
ram:000ac30c  mov r16,r17
ram:000ac30e  addi -0xc,r17,r15
ram:000ac312  ld.w 0x4[r9],r13
ram:000ac316  mov r15,r14
ram:000ac318  add r13,r14
ram:000ac31a  st.w r14,0x0[r7]
ram:000ac31e  ld.w 0x0[r7],r6
ram:000ac322  jarl 0x000ac32e,lp
ram:000ac326  ld.w 0x0[sp],lp
ram:000ac32a  add 0x4,sp
ram:000ac32c  jmp [lp]
*/
