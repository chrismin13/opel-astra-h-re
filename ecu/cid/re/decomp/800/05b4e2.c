// CScaleText_SetInverse @ ram:0005b4e2  (6 bytes)

void CScaleText_SetInverse(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 200) = param_2;
  return;
}


/* ---- disassembly ----
ram:0005b4e2  st.b r7,0xc8[r6]
ram:0005b4e6  jmp [lp]
*/
