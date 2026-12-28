// CWnd_ToLocal @ ram:00067496  (30 bytes)

void CWnd_ToLocal(int param_1,short *param_2)

{
  *param_2 = *param_2 - *(short *)(param_1 + 0x10);
  param_2[1] = param_2[1] - *(short *)(param_1 + 0x12);
  return;
}


/* ---- disassembly ----
ram:00067496  ld.h 0x0[r7],r17
ram:0006749a  ld.h 0x10[r6],r16
ram:0006749e  ld.h 0x2[r7],r14
ram:000674a2  sub r16,r17
ram:000674a4  st.h r17,0x0[r7]
ram:000674a8  ld.h 0x12[r6],r13
ram:000674ac  sub r13,r14
ram:000674ae  st.h r14,0x2[r7]
ram:000674b2  jmp [lp]
*/
