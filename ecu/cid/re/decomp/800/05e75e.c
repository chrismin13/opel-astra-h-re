// TestScreen_Clear @ ram:0005e75e  (6 bytes)

void TestScreen_Clear(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 0;
  return;
}


/* ---- disassembly ----
ram:0005e75e  st.b r0,0x38[r6]
ram:0005e762  jmp [lp]
*/
