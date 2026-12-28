// CWodSpeller_SetMax @ ram:0008b9c0  (8 bytes)

/* Word at +0xD8; inferred: read in the code, not tried in the emulator */

void CWodSpeller_SetMax(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xd8) = param_2;
  return;
}


/* ---- disassembly ----
ram:0008b9c0  sxh r7
ram:0008b9c2  st.h r7,0xd8[r6]
ram:0008b9c6  jmp [lp]
*/
