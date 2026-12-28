// CTypewriter_GetFunctionText @ ram:00063fe8  (14 bytes)

undefined1 CTypewriter_GetFunctionText(int param_1,int *param_2)

{
  *param_2 = param_1 + 0x80;
  return *(undefined1 *)(param_1 + 0x7e);
}


/* ---- disassembly ----
ram:00063fe8  movea 0x80,r6,r17
ram:00063fec  st.w r17,0x0[r7]
ram:00063ff0  ld.bu 0x7e[r6],r10
ram:00063ff4  jmp [lp]
*/
