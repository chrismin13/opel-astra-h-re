// Txt_StyleSetLetter @ ram:00049936  (6 bytes)

void Txt_StyleSetLetter(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x18) = param_2;
  return;
}


/* ---- disassembly ----
ram:00049936  st.h r7,0x18[r6]
ram:0004993a  jmp [lp]
*/
