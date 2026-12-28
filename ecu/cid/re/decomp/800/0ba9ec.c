// udiv_16 @ ram:000ba9ec  (26 bytes)

/* Compiler helper */

uint udiv_16(uint param_1,uint param_2)

{
  return param_1 / param_2;
}


/* ---- disassembly ----
ram:000ba9ec  add -0x8,sp
ram:000ba9ee  st.w lp,0x4[sp]
ram:000ba9f2  st.w r28,0x0[sp]
ram:000ba9f6  divh r7,r6
ram:000ba9f8  ld.w 0x0[sp],r28
ram:000ba9fc  ld.w 0x4[sp],lp
ram:000baa00  mov r6,r10
ram:000baa02  add 0x8,sp
ram:000baa04  jmp [lp]
*/
