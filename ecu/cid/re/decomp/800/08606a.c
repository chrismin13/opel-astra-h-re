// CFuCC_Subscribe @ ram:0008606a  (76 bytes)

/* Messages 0x105, 0x5B, 0x4A, 0x70, 0x3B on task 8 */

void CFuCC_Subscribe(void)

{
  task_set_handler(CFuCC_OnMessage,8);
  subscribe_task(0x105,8);
  subscribe_task(0x5b,8);
  subscribe_task(0x4a,8);
  subscribe_task(0x70,8);
  subscribe_task(0x3b,8);
  return;
}


/* ---- disassembly ----
ram:0008606a  add -0x4,sp
ram:0008606c  st.w lp,0x0[sp]
ram:00086070  mov 0x860b6,r6
ram:00086076  mov 0x8,r7
ram:00086078  jarl 0x0003961a,lp
ram:0008607c  movea 0x105,r0,r6
ram:00086080  mov 0x8,r7
ram:00086082  jarl 0x00039882,lp
ram:00086086  movea 0x5b,r0,r6
ram:0008608a  mov 0x8,r7
ram:0008608c  jarl 0x00039882,lp
ram:00086090  movea 0x4a,r0,r6
ram:00086094  mov 0x8,r7
ram:00086096  jarl 0x00039882,lp
ram:0008609a  movea 0x70,r0,r6
ram:0008609e  mov 0x8,r7
ram:000860a0  jarl 0x00039882,lp
ram:000860a4  movea 0x3b,r0,r6
ram:000860a8  mov 0x8,r7
ram:000860aa  jarl 0x00039882,lp
ram:000860ae  ld.w 0x0[sp],lp
ram:000860b2  add 0x4,sp
ram:000860b4  jmp [lp]
*/
