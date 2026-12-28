// FUN_ram_00068e1c @ ram:00068e1c  (36 bytes)

undefined2 * FUN_ram_00068e1c(undefined2 *param_1,int param_2)

{
  *param_1 = *(undefined2 *)(param_2 + 0x10);
  param_1[1] = *(undefined2 *)(param_2 + 0x12);
  param_1[2] = *(undefined2 *)(param_2 + 0x14);
  param_1[3] = *(undefined2 *)(param_2 + 0x16);
  return param_1;
}


/* ---- disassembly ----
ram:00068e1c  ld.h 0x10[r7],r15
ram:00068e20  st.h r15,0x0[r6]
ram:00068e24  ld.h 0x12[r7],r14
ram:00068e28  st.h r14,0x2[r6]
ram:00068e2c  ld.h 0x14[r7],r13
ram:00068e30  st.h r13,0x4[r6]
ram:00068e34  ld.h 0x16[r7],r12
ram:00068e38  mov r6,r10
ram:00068e3a  st.h r12,0x6[r6]
ram:00068e3e  jmp [lp]
*/
