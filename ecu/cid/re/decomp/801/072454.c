// FuBC_TaskStart @ ram:00072454  (28 bytes)

/* Creates and starts FuBC */

void FuBC_TaskStart(void)

{
  undefined4 uVar1;
  
  uVar1 = FuBC_get();
  FuBC_init(uVar1);
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:00072454  add -0x4,sp
ram:00072456  st.w lp,0x0[sp]
ram:0007245a  jarl 0x00071dc2,lp
ram:0007245e  mov r10,r6
ram:00072460  jarl 0x00072470,lp
ram:00072464  jarl 0x0003a4a0,lp
ram:00072468  ld.w 0x0[sp],lp
ram:0007246c  add 0x4,sp
ram:0007246e  jmp [lp]
*/
