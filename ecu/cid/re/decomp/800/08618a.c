// CFuCC_Task @ ram:0008618a  (28 bytes)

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
ram:0008618a  add -0x4,sp
ram:0008618c  st.w lp,0x0[sp]
ram:00086190  jarl 0x000861a6,lp
ram:00086194  mov r10,r6
ram:00086196  jarl 0x00087ae0,lp
ram:0008619a  jarl 0x0003a482,lp
ram:0008619e  ld.w 0x0[sp],lp
ram:000861a2  add 0x4,sp
ram:000861a4  jmp [lp]
*/
