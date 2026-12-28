// DisplayMgr_TaskInit @ ram:0004f428  (28 bytes)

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
ram:0004f428  add -0x4,sp
ram:0004f42a  st.w lp,0x0[sp]
ram:0004f42e  jarl 0x0004e2ea,lp
ram:0004f432  mov r10,r6
ram:0004f434  jarl 0x0004e968,lp
ram:0004f438  jarl 0x0003a4a0,lp
ram:0004f43c  ld.w 0x0[sp],lp
ram:0004f440  add 0x4,sp
ram:0004f442  jmp [lp]
*/
