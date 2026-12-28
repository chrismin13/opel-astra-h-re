// CFuMain_Task @ ram:000913b6  (28 bytes)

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
ram:000913b6  add -0x4,sp
ram:000913b8  st.w lp,0x0[sp]
ram:000913bc  jarl 0x00090e7c,lp
ram:000913c0  mov r10,r6
ram:000913c2  jarl 0x00091470,lp
ram:000913c6  jarl 0x0003a482,lp
ram:000913ca  ld.w 0x0[sp],lp
ram:000913ce  add 0x4,sp
ram:000913d0  jmp [lp]
*/
