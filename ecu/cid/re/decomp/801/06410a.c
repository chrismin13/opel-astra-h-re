// CTypewriter_GetFunctionText @ ram:0006410a  (14 bytes)

undefined1 CTypewriter_GetFunctionText(int param_1,int *param_2)

{
  *param_2 = param_1 + 0x80;
  return *(undefined1 *)(param_1 + 0x7e);
}


/* ---- disassembly ----
ram:0006410a  movea 0x80,r6,r17
ram:0006410e  st.w r17,0x0[r7]
ram:00064112  ld.bu 0x7e[r6],r10
ram:00064116  jmp [lp]
*/
