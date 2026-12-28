// Isf_Task @ ram:0009ef4a  (22 bytes)

/* Start and message loop */

void Isf_Task(void)

{
  Isf_Init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:0009ef4a  add -0x4,sp
ram:0009ef4c  st.w lp,0x0[sp]
ram:0009ef50  jarl 0x0009f64a,lp
ram:0009ef54  jarl 0x0003a482,lp
ram:0009ef58  ld.w 0x0[sp],lp
ram:0009ef5c  add 0x4,sp
ram:0009ef5e  jmp [lp]
*/
