// CWnd_ToScreen @ ram:00067838  (30 bytes)

void CWnd_ToScreen(int param_1,short *param_2)

{
  *param_2 = *(short *)(param_1 + 0x10) + *param_2;
  param_2[1] = *(short *)(param_1 + 0x12) + param_2[1];
  return;
}


/* ---- disassembly ----
ram:00067838  ld.h 0x0[r7],r17
ram:0006783c  ld.h 0x10[r6],r16
ram:00067840  ld.h 0x2[r7],r14
ram:00067844  add r17,r16
ram:00067846  st.h r16,0x0[r7]
ram:0006784a  ld.h 0x12[r6],r13
ram:0006784e  add r14,r13
ram:00067850  st.h r13,0x2[r7]
ram:00067854  jmp [lp]
*/
