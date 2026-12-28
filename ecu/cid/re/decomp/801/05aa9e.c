// CScaleData_Reset @ ram:0005aa9e  (42 bytes)

/* back to start values */

void CScaleData_Reset(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


/* ---- disassembly ----
ram:0005aa9e  st.b r0,0x0[r6]
ram:0005aaa2  st.h r0,0x2[r6]
ram:0005aaa6  st.h r0,0x4[r6]
ram:0005aaaa  st.h r0,0x6[r6]
ram:0005aaae  st.b r0,0x8[r6]
ram:0005aab2  st.b r0,0x9[r6]
ram:0005aab6  st.b r0,0xa[r6]
ram:0005aaba  st.b r0,0xb[r6]
ram:0005aabe  st.b r0,0xc[r6]
ram:0005aac2  st.w r0,0x10[r6]
ram:0005aac6  jmp [lp]
*/
