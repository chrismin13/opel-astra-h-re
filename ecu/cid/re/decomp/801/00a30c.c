// cpu_get_psw @ ram:0000a30c  (6 bytes)

/* Reads PSW */

undefined4 cpu_get_psw(void)

{
  undefined4 in_PSW;
  
  return in_PSW;
}


/* ---- disassembly ----
ram:0000a30c  stsr PSW,r10
ram:0000a310  jmp [lp]
*/
