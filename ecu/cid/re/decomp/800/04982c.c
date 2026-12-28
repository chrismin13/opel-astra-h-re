// Txt_StyleSetLetter @ ram:0004982c  (6 bytes)

void Txt_StyleSetLetter(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x18) = param_2;
  return;
}


/* ---- disassembly ----
ram:0004982c  st.h r7,0x18[r6]
ram:00049830  jmp [lp]
*/
