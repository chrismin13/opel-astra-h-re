// CWnd_ToScreen @ ram:00067716  (30 bytes)

void CWnd_ToScreen(int param_1,short *param_2)

{
  *param_2 = *(short *)(param_1 + 0x10) + *param_2;
  param_2[1] = *(short *)(param_1 + 0x12) + param_2[1];
  return;
}


/* ---- disassembly ----
ram:00067716  ld.h 0x0[r7],r17
ram:0006771a  ld.h 0x10[r6],r16
ram:0006771e  ld.h 0x2[r7],r14
ram:00067722  add r17,r16
ram:00067724  st.h r16,0x0[r7]
ram:00067728  ld.h 0x12[r6],r13
ram:0006772c  add r14,r13
ram:0006772e  st.h r13,0x2[r7]
ram:00067732  jmp [lp]
*/
