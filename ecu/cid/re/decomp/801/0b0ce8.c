// gl_abs @ ram:000b0ce8  (12 bytes)

/* Absolute value */

int gl_abs(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
}


/* ---- disassembly ----
ram:000b0ce8  mov r6,r17
ram:000b0cea  sar 0x1f,r17
ram:000b0cec  mov r6,r10
ram:000b0cee  xor r17,r10
ram:000b0cf0  sub r17,r10
ram:000b0cf2  jmp [lp]
*/
