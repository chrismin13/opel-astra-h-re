// gl_abs @ ram:000afe38  (12 bytes)

/* Absolute value */

int gl_abs(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
}


/* ---- disassembly ----
ram:000afe38  mov r6,r17
ram:000afe3a  sar 0x1f,r17
ram:000afe3c  mov r6,r10
ram:000afe3e  xor r17,r10
ram:000afe40  sub r17,r10
ram:000afe42  jmp [lp]
*/
