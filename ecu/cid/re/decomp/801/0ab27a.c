// task_init_stack @ ram:000ab27a  (120 bytes)

/* Guard word 12345678 at the stack bottom, entry address at the top */

void task_init_stack(undefined4 *param_1,int *param_2)

{
  *(undefined4 *)param_1[1] = 0x12345678;
  *(undefined4 *)((uint)*(ushort *)(param_1 + 3) * 4 + -8 + param_1[1]) = *param_1;
  *(undefined4 *)((uint)*(ushort *)(param_1 + 3) * 4 + -0xc + param_1[1]) = 0;
  *param_2 = (uint)*(ushort *)(param_1 + 3) * 4 + -0xc + param_1[1];
  task_init_saved_registers(*param_2);
  return;
}


/* ---- disassembly ----
ram:000ab27a  add -0x4,sp
ram:000ab27c  st.w lp,0x0[sp]
ram:000ab280  mov r6,r9
ram:000ab282  ld.w 0x4[r9],r17
ram:000ab286  mov 0x12345678,r16
ram:000ab28c  st.w r16,0x0[r17]
ram:000ab290  ld.hu 0xc[r9],r15
ram:000ab294  mov r15,r13
ram:000ab296  shl 0x2,r13
ram:000ab298  mov r13,r14
ram:000ab29a  addi -0x8,r14,r12
ram:000ab29e  ld.w 0x4[r9],r10
ram:000ab2a2  mov r12,r11
ram:000ab2a4  add r10,r11
ram:000ab2a6  ld.w 0x0[r9],r17
ram:000ab2aa  st.w r17,0x0[r11]
ram:000ab2ae  ld.hu 0xc[r9],r16
ram:000ab2b2  mov r16,r14
ram:000ab2b4  shl 0x2,r14
ram:000ab2b6  mov r14,r15
ram:000ab2b8  addi -0xc,r15,r13
ram:000ab2bc  ld.w 0x4[r9],r11
ram:000ab2c0  mov r13,r12
ram:000ab2c2  add r11,r12
ram:000ab2c4  st.w r0,0x0[r12]
ram:000ab2c8  ld.hu 0xc[r9],r10
ram:000ab2cc  mov r10,r16
ram:000ab2ce  shl 0x2,r16
ram:000ab2d0  mov r16,r17
ram:000ab2d2  addi -0xc,r17,r15
ram:000ab2d6  ld.w 0x4[r9],r13
ram:000ab2da  mov r15,r14
ram:000ab2dc  add r13,r14
ram:000ab2de  st.w r14,0x0[r7]
ram:000ab2e2  ld.w 0x0[r7],r6
ram:000ab2e6  jarl 0x000ab2f2,lp
ram:000ab2ea  ld.w 0x0[sp],lp
ram:000ab2ee  add 0x4,sp
ram:000ab2f0  jmp [lp]
*/
