// fabsf @ ram:000b9eec  (8 bytes)

/* Clears the sign bit */

uint fabsf(uint param_1)

{
  return param_1 & 0x7fffffff;
}


/* ---- disassembly ----
ram:000b9eec  mov r6,r10
ram:000b9eee  shl 0x1,r10
ram:000b9ef0  shr 0x1,r10
ram:000b9ef2  jmp [lp]
*/
