// Txt_StyleLetter @ ram:0004990a  (6 bytes)

undefined2 Txt_StyleLetter(int param_1)

{
  return *(undefined2 *)(param_1 + 0x18);
}


/* ---- disassembly ----
ram:0004990a  ld.hu 0x18[r6],r10
ram:0004990e  jmp [lp]
*/
