// Txt_StyleLetter @ ram:00049800  (6 bytes)

undefined2 Txt_StyleLetter(int param_1)

{
  return *(undefined2 *)(param_1 + 0x18);
}


/* ---- disassembly ----
ram:00049800  ld.hu 0x18[r6],r10
ram:00049804  jmp [lp]
*/
