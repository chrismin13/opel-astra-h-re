// FuBC_TaskStart @ ram:000720ae  (28 bytes)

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
ram:000720ae  add -0x4,sp
ram:000720b0  st.w lp,0x0[sp]
ram:000720b4  jarl 0x00071a1c,lp
ram:000720b8  mov r10,r6
ram:000720ba  jarl 0x000720ca,lp
ram:000720be  jarl 0x0003a482,lp
ram:000720c2  ld.w 0x0[sp],lp
ram:000720c6  add 0x4,sp
ram:000720c8  jmp [lp]
*/
