// get_environ @ ram:000ba0f8  (22 bytes)

/* Returns one library variable; unknown: which one */

undefined4 get_environ(void)

{
  int unaff_gp;
  
  return *(undefined4 *)(unaff_gp + 0x4caa0);
}


/* ---- disassembly ----
ram:000ba0f8  add -0x8,sp
ram:000ba0fa  st.w lp,0x4[sp]
ram:000ba0fe  st.w r28,0x0[sp]
ram:000ba102  movhi 0x5,gp,r10
ram:000ba106  ld.w -0x3560[r10],r10
ram:000ba10a  add 0x8,sp
ram:000ba10c  jmp [lp]
*/
