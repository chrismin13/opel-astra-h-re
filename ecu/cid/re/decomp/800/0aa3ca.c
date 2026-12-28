// task_init_stack @ ram:000aa3ca  (120 bytes)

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
ram:000aa3ca  add -0x4,sp
ram:000aa3cc  st.w lp,0x0[sp]
ram:000aa3d0  mov r6,r9
ram:000aa3d2  ld.w 0x4[r9],r17
ram:000aa3d6  mov 0x12345678,r16
ram:000aa3dc  st.w r16,0x0[r17]
ram:000aa3e0  ld.hu 0xc[r9],r15
ram:000aa3e4  mov r15,r13
ram:000aa3e6  shl 0x2,r13
ram:000aa3e8  mov r13,r14
ram:000aa3ea  addi -0x8,r14,r12
ram:000aa3ee  ld.w 0x4[r9],r10
ram:000aa3f2  mov r12,r11
ram:000aa3f4  add r10,r11
ram:000aa3f6  ld.w 0x0[r9],r17
ram:000aa3fa  st.w r17,0x0[r11]
ram:000aa3fe  ld.hu 0xc[r9],r16
ram:000aa402  mov r16,r14
ram:000aa404  shl 0x2,r14
ram:000aa406  mov r14,r15
ram:000aa408  addi -0xc,r15,r13
ram:000aa40c  ld.w 0x4[r9],r11
ram:000aa410  mov r13,r12
ram:000aa412  add r11,r12
ram:000aa414  st.w r0,0x0[r12]
ram:000aa418  ld.hu 0xc[r9],r10
ram:000aa41c  mov r10,r16
ram:000aa41e  shl 0x2,r16
ram:000aa420  mov r16,r17
ram:000aa422  addi -0xc,r17,r15
ram:000aa426  ld.w 0x4[r9],r13
ram:000aa42a  mov r15,r14
ram:000aa42c  add r13,r14
ram:000aa42e  st.w r14,0x0[r7]
ram:000aa432  ld.w 0x0[r7],r6
ram:000aa436  jarl 0x000aa442,lp
ram:000aa43a  ld.w 0x0[sp],lp
ram:000aa43e  add 0x4,sp
ram:000aa440  jmp [lp]
*/
