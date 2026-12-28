// AppChecksum_Task @ ram:000a2cce  (22 bytes)

/* Start, then message loop */

void AppChecksum_Task(void)

{
  oat_init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:000a2cce  add -0x4,sp
ram:000a2cd0  st.w lp,0x0[sp]
ram:000a2cd4  jarl 0x000a2f50,lp
ram:000a2cd8  jarl 0x0003a482,lp
ram:000a2cdc  ld.w 0x0[sp],lp
ram:000a2ce0  add 0x4,sp
ram:000a2ce2  jmp [lp]
*/
