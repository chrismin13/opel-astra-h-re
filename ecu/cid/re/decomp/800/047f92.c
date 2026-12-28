// Txt_IsNewline @ ram:00047f92  (12 bytes)

/* true for 0x0A */

bool Txt_IsNewline(short *param_1)

{
  return *param_1 == 10;
}


/* ---- disassembly ----
ram:00047f92  ld.hu 0x0[r6],r16
ram:00047f96  cmp 0xa,r16
ram:00047f98  setfe r10
ram:00047f9c  jmp [lp]
*/
