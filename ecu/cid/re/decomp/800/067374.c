// CWnd_ToLocal @ ram:00067374  (30 bytes)

void CWnd_ToLocal(int param_1,short *param_2)

{
  *param_2 = *param_2 - *(short *)(param_1 + 0x10);
  param_2[1] = param_2[1] - *(short *)(param_1 + 0x12);
  return;
}


/* ---- disassembly ----
ram:00067374  ld.h 0x0[r7],r17
ram:00067378  ld.h 0x10[r6],r16
ram:0006737c  ld.h 0x2[r7],r14
ram:00067380  sub r16,r17
ram:00067382  st.h r17,0x0[r7]
ram:00067386  ld.h 0x12[r6],r13
ram:0006738a  sub r13,r14
ram:0006738c  st.h r14,0x2[r7]
ram:00067390  jmp [lp]
*/
