// bsp_exit @ ram:000a844e  (18 bytes)

/* Ends the task */

void bsp_exit(void)

{
  os_exit_task();
  return;
}


/* ---- disassembly ----
ram:000a844e  add -0x4,sp
ram:000a8450  st.w lp,0x0[sp]
ram:000a8454  jarl 0x00008c7c,lp
ram:000a8458  ld.w 0x0[sp],lp
ram:000a845c  add 0x4,sp
ram:000a845e  jmp [lp]
*/
