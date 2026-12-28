// CTextBase_Release @ ram:00060716  (6 bytes)

/* copy of TestScreen_Clear (5fa62), same code */

void CTextBase_Release(int param_1)

{
  *(undefined1 *)(param_1 + 0x8f) = 0;
  return;
}


/* ---- disassembly ----
ram:00060716  st.b r0,0x8f[r6]
ram:0006071a  jmp [lp]
*/
