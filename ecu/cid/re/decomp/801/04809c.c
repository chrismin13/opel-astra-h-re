// Txt_IsNewline @ ram:0004809c  (12 bytes)

/* true for 0x0A */

bool Txt_IsNewline(short *param_1)

{
  return *param_1 == 10;
}


/* ---- disassembly ----
ram:0004809c  ld.hu 0x0[r6],r16
ram:000480a0  cmp 0xa,r16
ram:000480a2  setfe r10
ram:000480a6  jmp [lp]
*/
