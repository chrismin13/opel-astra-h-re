// fabsf @ ram:000b903c  (8 bytes)

/* Clears the sign bit */

uint fabsf(uint param_1)

{
  return param_1 & 0x7fffffff;
}


/* ---- disassembly ----
ram:000b903c  mov r6,r10
ram:000b903e  shl 0x1,r10
ram:000b9040  shr 0x1,r10
ram:000b9042  jmp [lp]
*/
