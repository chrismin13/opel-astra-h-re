// signal_default_exit @ ram:000bb31a  (30 bytes)

/* exit(1) */

void signal_default_exit(void)

{
  exit_run(1);
  return;
}


/* ---- disassembly ----
ram:000bb31a  add -0x8,sp
ram:000bb31c  st.w lp,0x4[sp]
ram:000bb320  st.w r28,0x0[sp]
ram:000bb324  mov sp,r28
ram:000bb326  mov 0x1,r6
ram:000bb328  jarl 0x000bb278,lp
ram:000bb32c  ld.w 0x4[sp],lp
ram:000bb330  ld.w 0x0[sp],r28
ram:000bb334  add 0x8,sp
ram:000bb336  jmp [lp]
*/
