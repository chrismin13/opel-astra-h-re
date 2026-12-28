// CFuSettings_Subscribe @ ram:0009831e  (106 bytes)

/* Messages 0x54, 0x65, 0x70, 0x26, 0x9E, 0x109, 0x8D, 0xE5 */

void CFuSettings_Subscribe(void)

{
  task_set_handler(CFuSettings_OnMessage,10);
  subscribe_task(0x54,10);
  subscribe_task(0x65,10);
  subscribe_task(0x70,10);
  subscribe_task(0x26,10);
  subscribe_task(0x9e,10);
  subscribe_task(0x109,10);
  subscribe_task(0x8d,10);
  subscribe_task(0xe5,10);
  return;
}


/* ---- disassembly ----
ram:0009831e  add -0x4,sp
ram:00098320  st.w lp,0x0[sp]
ram:00098324  mov 0x958ae,r6
ram:0009832a  mov 0xa,r7
ram:0009832c  jarl 0x0003961a,lp
ram:00098330  movea 0x54,r0,r6
ram:00098334  mov 0xa,r7
ram:00098336  jarl 0x00039882,lp
ram:0009833a  movea 0x65,r0,r6
ram:0009833e  mov 0xa,r7
ram:00098340  jarl 0x00039882,lp
ram:00098344  movea 0x70,r0,r6
ram:00098348  mov 0xa,r7
ram:0009834a  jarl 0x00039882,lp
ram:0009834e  movea 0x26,r0,r6
ram:00098352  mov 0xa,r7
ram:00098354  jarl 0x00039882,lp
ram:00098358  movea 0x9e,r0,r6
ram:0009835c  mov 0xa,r7
ram:0009835e  jarl 0x00039882,lp
ram:00098362  movea 0x109,r0,r6
ram:00098366  mov 0xa,r7
ram:00098368  jarl 0x00039882,lp
ram:0009836c  movea 0x8d,r0,r6
ram:00098370  mov 0xa,r7
ram:00098372  jarl 0x00039882,lp
ram:00098376  movea 0xe5,r0,r6
ram:0009837a  mov 0xa,r7
ram:0009837c  jarl 0x00039882,lp
ram:00098380  ld.w 0x0[sp],lp
ram:00098384  add 0x4,sp
ram:00098386  jmp [lp]
*/
