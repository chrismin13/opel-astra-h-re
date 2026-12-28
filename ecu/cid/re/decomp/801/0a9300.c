// bsp_exit @ ram:000a9300  (18 bytes)

/* Ends the task */

void bsp_exit(void)

{
  os_exit_task();
  return;
}


/* ---- disassembly ----
ram:000a9300  add -0x4,sp
ram:000a9302  st.w lp,0x0[sp]
ram:000a9306  jarl 0x00008c7c,lp
ram:000a930a  ld.w 0x0[sp],lp
ram:000a930e  add 0x4,sp
ram:000a9310  jmp [lp]
*/
