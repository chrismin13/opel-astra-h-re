// Isf_Task @ ram:0009fdfc  (22 bytes)

/* Start and message loop */

void Isf_Task(void)

{
  Isf_Init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:0009fdfc  add -0x4,sp
ram:0009fdfe  st.w lp,0x0[sp]
ram:0009fe02  jarl 0x000a04fc,lp
ram:0009fe06  jarl 0x0003a4a0,lp
ram:0009fe0a  ld.w 0x0[sp],lp
ram:0009fe0e  add 0x4,sp
ram:0009fe10  jmp [lp]
*/
