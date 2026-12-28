// CFuSettings_Task @ ram:0009923a  (28 bytes)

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
ram:0009923a  add -0x4,sp
ram:0009923c  st.w lp,0x0[sp]
ram:00099240  jarl 0x0009694a,lp
ram:00099244  mov r10,r6
ram:00099246  jarl 0x00099256,lp
ram:0009924a  jarl 0x0003a4a0,lp
ram:0009924e  ld.w 0x0[sp],lp
ram:00099252  add 0x4,sp
ram:00099254  jmp [lp]
*/
