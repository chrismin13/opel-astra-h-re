// CFuCC_Task @ ram:00086c38  (28 bytes)

/* Start and message loop */

void CFuCC_Task(void)

{
  undefined4 uVar1;
  
  uVar1 = CFuCC_Instance();
  CFuCC_Init(uVar1);
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:00086c38  add -0x4,sp
ram:00086c3a  st.w lp,0x0[sp]
ram:00086c3e  jarl 0x00086c54,lp
ram:00086c42  mov r10,r6
ram:00086c44  jarl 0x0008858e,lp
ram:00086c48  jarl 0x0003a4a0,lp
ram:00086c4c  ld.w 0x0[sp],lp
ram:00086c50  add 0x4,sp
ram:00086c52  jmp [lp]
*/
