// lib_signal_table @ ram:000bafd6  (10 bytes)

/* Address of the signal table */

int lib_signal_table(void)

{
  int unaff_gp;
  
  return unaff_gp + 0x4d2ec;
}


/* ---- disassembly ----
ram:000bafd6  movhi 0x5,gp,r10
ram:000bafda  movea -0x2d14,r10,r10
ram:000bafde  jmp [lp]
*/
