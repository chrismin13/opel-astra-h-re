// FUN_ram_00068e56 @ ram:00068e56  (36 bytes)

undefined2 * FUN_ram_00068e56(undefined2 *param_1,int param_2)

{
  *param_1 = *(undefined2 *)(param_2 + 0x10);
  param_1[1] = *(undefined2 *)(param_2 + 0x12);
  param_1[2] = *(undefined2 *)(param_2 + 0x14);
  param_1[3] = *(undefined2 *)(param_2 + 0x16);
  return param_1;
}


/* ---- disassembly ----
ram:00068e56  ld.h 0x10[r7],r15
ram:00068e5a  st.h r15,0x0[r6]
ram:00068e5e  ld.h 0x12[r7],r14
ram:00068e62  st.h r14,0x2[r6]
ram:00068e66  ld.h 0x14[r7],r13
ram:00068e6a  st.h r13,0x4[r6]
ram:00068e6e  ld.h 0x16[r7],r12
ram:00068e72  mov r6,r10
ram:00068e74  st.h r12,0x6[r6]
ram:00068e78  jmp [lp]
*/
