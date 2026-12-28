// DisplayMgr_TaskInit @ ram:0004f31e  (28 bytes)

/* start of the display task */

void DisplayMgr_TaskInit(void)

{
  undefined4 uVar1;
  
  uVar1 = CDisplayManager_Get();
  CDisplayManager_Init(uVar1);
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:0004f31e  add -0x4,sp
ram:0004f320  st.w lp,0x0[sp]
ram:0004f324  jarl 0x0004e1e0,lp
ram:0004f328  mov r10,r6
ram:0004f32a  jarl 0x0004e85e,lp
ram:0004f32e  jarl 0x0003a482,lp
ram:0004f332  ld.w 0x0[sp],lp
ram:0004f336  add 0x4,sp
ram:0004f338  jmp [lp]
*/
