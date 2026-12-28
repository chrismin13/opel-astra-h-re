// mul_32 @ ram:000ba92a  (62 bytes)

/* Compiler helper */

int mul_32(uint param_1,uint param_2)

{
  return (int)(short)param_1 * (int)(short)param_2 +
         (int)(short)((param_1 >> 0xf) + 1 >> 1) * (int)(short)param_2 * 0x10000 +
         (int)(short)((param_2 >> 0xf) + 1 >> 1) * (int)(short)param_1 * 0x10000;
}


/* ---- disassembly ----
ram:000ba92a  add -0x10,sp
ram:000ba92c  st.w r6,0x0[sp]
ram:000ba930  st.w r7,0x4[sp]
ram:000ba934  st.w r8,0x8[sp]
ram:000ba938  mov r6,r10
ram:000ba93a  mulh r7,r10
ram:000ba93c  mov r6,r8
ram:000ba93e  shr 0xf,r8
ram:000ba940  add 0x1,r8
ram:000ba942  shr 0x1,r8
ram:000ba944  mulh r7,r8
ram:000ba946  shr 0xf,r7
ram:000ba948  shl 0x10,r8
ram:000ba94a  add r8,r10
ram:000ba94c  add 0x1,r7
ram:000ba94e  shr 0x1,r7
ram:000ba950  mulh r6,r7
ram:000ba952  ld.w 0x8[sp],r8
ram:000ba956  shl 0x10,r7
ram:000ba958  add r7,r10
ram:000ba95a  ld.w 0x4[sp],r7
ram:000ba95e  ld.w 0x0[sp],r6
ram:000ba962  addi 0x10,sp,sp
ram:000ba966  jmp [lp]
*/
