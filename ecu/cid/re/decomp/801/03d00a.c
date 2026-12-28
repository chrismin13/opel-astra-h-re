// CPriorityHandling_MainDrawn @ ram:0003d00a  (42 bytes)

/* New main owner has drawn: stops the time limit, settles the key groups */

void CPriorityHandling_MainDrawn(int param_1)

{
  TimerObj_stop(param_1 + 0x338);
  KeyGroupCtrl_Calculate(param_1 + 0x360,1);
  return;
}


/* ---- disassembly ----
ram:0003d00a  add -0x8,sp
ram:0003d00c  st.w lp,0x4[sp]
ram:0003d010  st.w r29,0x0[sp]
ram:0003d014  mov r6,r29
ram:0003d016  movea 0x338,r29,r6
ram:0003d01a  jarl 0x0003859e,lp
ram:0003d01e  movea 0x360,r29,r6
ram:0003d022  mov 0x1,r7
ram:0003d024  jarl 0x0003d294,lp
ram:0003d028  ld.w 0x4[sp],lp
ram:0003d02c  ld.w 0x0[sp],r29
ram:0003d030  add 0x8,sp
ram:0003d032  jmp [lp]
*/
