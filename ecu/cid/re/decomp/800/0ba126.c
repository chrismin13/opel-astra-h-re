// lib_signal_table @ ram:000ba126  (10 bytes)

/* Address of the signal table */

int lib_signal_table(void)

{
  int unaff_gp;
  
  return unaff_gp + 0x4c9c4;
}


/* ---- disassembly ----
ram:000ba126  movhi 0x5,gp,r10
ram:000ba12a  movea -0x363c,r10,r10
ram:000ba12e  jmp [lp]
*/
