// FUN_ram_000ad176 @ ram:000ad176  (120 bytes)

void FUN_ram_000ad176(undefined4 *param_1,int *param_2)

{
  *(undefined4 *)param_1[1] = 0x12345678;
  *(undefined4 *)((uint)*(ushort *)(param_1 + 3) * 4 + -8 + param_1[1]) = *param_1;
  *(undefined4 *)((uint)*(ushort *)(param_1 + 3) * 4 + -0xc + param_1[1]) = 0;
  *param_2 = (uint)*(ushort *)(param_1 + 3) * 4 + -0xc + param_1[1];
  FUN_ram_000ad1ee(*param_2);
  return;
}


/* ---- disassembly ----
ram:000ad176  add -0x4,sp
ram:000ad178  st.w lp,0x0[sp]
ram:000ad17c  mov r6,r9
ram:000ad17e  ld.w 0x4[r9],r17
ram:000ad182  mov 0x12345678,r16
ram:000ad188  st.w r16,0x0[r17]
ram:000ad18c  ld.hu 0xc[r9],r15
ram:000ad190  mov r15,r13
ram:000ad192  shl 0x2,r13
ram:000ad194  mov r13,r14
ram:000ad196  addi -0x8,r14,r12
ram:000ad19a  ld.w 0x4[r9],r10
ram:000ad19e  mov r12,r11
ram:000ad1a0  add r10,r11
ram:000ad1a2  ld.w 0x0[r9],r17
ram:000ad1a6  st.w r17,0x0[r11]
ram:000ad1aa  ld.hu 0xc[r9],r16
ram:000ad1ae  mov r16,r14
ram:000ad1b0  shl 0x2,r14
ram:000ad1b2  mov r14,r15
ram:000ad1b4  addi -0xc,r15,r13
ram:000ad1b8  ld.w 0x4[r9],r11
ram:000ad1bc  mov r13,r12
ram:000ad1be  add r11,r12
ram:000ad1c0  st.w r0,0x0[r12]
ram:000ad1c4  ld.hu 0xc[r9],r10
ram:000ad1c8  mov r10,r16
ram:000ad1ca  shl 0x2,r16
ram:000ad1cc  mov r16,r17
ram:000ad1ce  addi -0xc,r17,r15
ram:000ad1d2  ld.w 0x4[r9],r13
ram:000ad1d6  mov r15,r14
ram:000ad1d8  add r13,r14
ram:000ad1da  st.w r14,0x0[r7]
ram:000ad1de  ld.w 0x0[r7],r6
ram:000ad1e2  jarl 0x000ad1ee,lp
ram:000ad1e6  ld.w 0x0[sp],lp
ram:000ad1ea  add 0x4,sp
ram:000ad1ec  jmp [lp]
*/
