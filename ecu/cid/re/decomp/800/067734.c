// CWnd_GetRect @ ram:00067734  (36 bytes)

undefined2 * CWnd_GetRect(undefined2 *param_1,int param_2)

{
  *param_1 = *(undefined2 *)(param_2 + 0x10);
  param_1[1] = *(undefined2 *)(param_2 + 0x12);
  param_1[2] = *(undefined2 *)(param_2 + 0x14);
  param_1[3] = *(undefined2 *)(param_2 + 0x16);
  return param_1;
}


/* ---- disassembly ----
ram:00067734  ld.h 0x10[r7],r15
ram:00067738  st.h r15,0x0[r6]
ram:0006773c  ld.h 0x12[r7],r14
ram:00067740  st.h r14,0x2[r6]
ram:00067744  ld.h 0x14[r7],r13
ram:00067748  st.h r13,0x4[r6]
ram:0006774c  ld.h 0x16[r7],r12
ram:00067750  mov r6,r10
ram:00067752  st.h r12,0x6[r6]
ram:00067756  jmp [lp]
*/
