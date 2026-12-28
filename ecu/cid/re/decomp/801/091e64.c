// CFuMain_Task @ ram:00091e64  (28 bytes)

/* Start and message loop */

void CFuMain_Task(void)

{
  undefined4 uVar1;
  
  uVar1 = FuMain_get();
  CFuMain_Init(uVar1);
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:00091e64  add -0x4,sp
ram:00091e66  st.w lp,0x0[sp]
ram:00091e6a  jarl 0x0009192a,lp
ram:00091e6e  mov r10,r6
ram:00091e70  jarl 0x00091f1e,lp
ram:00091e74  jarl 0x0003a4a0,lp
ram:00091e78  ld.w 0x0[sp],lp
ram:00091e7c  add 0x4,sp
ram:00091e7e  jmp [lp]
*/
