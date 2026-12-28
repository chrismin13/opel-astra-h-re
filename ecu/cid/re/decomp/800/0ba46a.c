// signal_default_exit @ ram:000ba46a  (30 bytes)

/* exit(1) */

void signal_default_exit(void)

{
  exit_run(1);
  return;
}


/* ---- disassembly ----
ram:000ba46a  add -0x8,sp
ram:000ba46c  st.w lp,0x4[sp]
ram:000ba470  st.w r28,0x0[sp]
ram:000ba474  mov sp,r28
ram:000ba476  mov 0x1,r6
ram:000ba478  jarl 0x000ba3c8,lp
ram:000ba47c  ld.w 0x4[sp],lp
ram:000ba480  ld.w 0x0[sp],r28
ram:000ba484  add 0x8,sp
ram:000ba486  jmp [lp]
*/
