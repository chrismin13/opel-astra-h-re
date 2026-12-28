// cputime_reset_cmd @ ram:0003a87c  (18 bytes)

/* Console command */

void cputime_reset_cmd(void)

{
  cputime_reset();
  return;
}


/* ---- disassembly ----
ram:0003a87c  add -0x4,sp
ram:0003a87e  st.w lp,0x0[sp]
ram:0003a882  jarl 0x0003a82a,lp
ram:0003a886  ld.w 0x0[sp],lp
ram:0003a88a  add 0x4,sp
ram:0003a88c  jmp [lp]
*/
