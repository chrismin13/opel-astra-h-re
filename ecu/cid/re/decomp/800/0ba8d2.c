// mul_s16_s32 @ ram:000ba8d2  (30 bytes)

/* Compiler helper */

int mul_s16_s32(short param_1,uint param_2)

{
  return (int)(short)param_2 * (int)param_1 +
         (int)(short)((param_2 >> 0xf) + 1 >> 1) * (int)param_1 * 0x10000;
}


/* ---- disassembly ----
ram:000ba8d2  add -0x8,sp
ram:000ba8d4  st.w r7,0x4[sp]
ram:000ba8d8  mov r7,r10
ram:000ba8da  mulh r6,r10
ram:000ba8dc  shr 0xf,r7
ram:000ba8de  add 0x1,r7
ram:000ba8e0  shr 0x1,r7
ram:000ba8e2  mulh r6,r7
ram:000ba8e4  shl 0x10,r7
ram:000ba8e6  add r7,r10
ram:000ba8e8  ld.w 0x4[sp],r7
ram:000ba8ec  add 0x8,sp
ram:000ba8ee  jmp [lp]
*/
