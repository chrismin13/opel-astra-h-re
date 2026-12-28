// CInfoText80_Buffer @ ram:00050bc6  (6 bytes)

/* copy of CInfoText40_Buffer (530c6), same code */

int CInfoText80_Buffer(int param_1)

{
  return param_1 + 0x10;
}


/* ---- disassembly ----
ram:00050bc6  movea 0x10,r6,r10
ram:00050bca  jmp [lp]
*/
