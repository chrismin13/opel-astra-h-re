// exit @ ram:000b8834  (28 bytes)

/* C library */

void exit(void)

{
  exit_run();
  return;
}


/* ---- disassembly ----
ram:000b8834  add -0x8,sp
ram:000b8836  st.w lp,0x4[sp]
ram:000b883a  st.w r28,0x0[sp]
ram:000b883e  mov sp,r28
ram:000b8840  jarl 0x000ba3c8,lp
ram:000b8844  ld.w 0x4[sp],lp
ram:000b8848  ld.w 0x0[sp],r28
ram:000b884c  add 0x8,sp
ram:000b884e  jmp [lp]
*/
