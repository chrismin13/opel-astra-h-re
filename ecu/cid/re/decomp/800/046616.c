// CidBrightness_Get @ ram:00046616  (10 bytes)

/* Stored value */

void CidBrightness_Get(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 2);
  return;
}


/* ---- disassembly ----
ram:00046616  ld.hu 0x2[r6],r17
ram:0004661a  st.h r17,0x0[r7]
ram:0004661e  jmp [lp]
*/
