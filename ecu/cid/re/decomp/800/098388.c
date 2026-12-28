// CFuSettings_Task @ ram:00098388  (28 bytes)

/* Start and message loop */

void CFuSettings_Task(void)

{
  undefined4 uVar1;
  
  uVar1 = CFuSettings_Instance();
  CFuSettings_Init(uVar1);
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:00098388  add -0x4,sp
ram:0009838a  st.w lp,0x0[sp]
ram:0009838e  jarl 0x00095a98,lp
ram:00098392  mov r10,r6
ram:00098394  jarl 0x000983a4,lp
ram:00098398  jarl 0x0003a482,lp
ram:0009839c  ld.w 0x0[sp],lp
ram:000983a0  add 0x4,sp
ram:000983a2  jmp [lp]
*/
