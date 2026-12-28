// CWodSpeller_SetMin @ ram:0008b9b8  (8 bytes)

/* Word at +0xDA; inferred: read in the code, not tried in the emulator */

void CWodSpeller_SetMin(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xda) = param_2;
  return;
}


/* ---- disassembly ----
ram:0008b9b8  sxh r7
ram:0008b9ba  st.h r7,0xda[r6]
ram:0008b9be  jmp [lp]
*/
