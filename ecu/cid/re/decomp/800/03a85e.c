// cputime_reset_cmd @ ram:0003a85e  (18 bytes)

/* Console command */

void cputime_reset_cmd(void)

{
  cputime_reset();
  return;
}


/* ---- disassembly ----
ram:0003a85e  add -0x4,sp
ram:0003a860  st.w lp,0x0[sp]
ram:0003a864  jarl 0x0003a80c,lp
ram:0003a868  ld.w 0x0[sp],lp
ram:0003a86c  add 0x4,sp
ram:0003a86e  jmp [lp]
*/
