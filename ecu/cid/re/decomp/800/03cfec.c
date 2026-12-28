// CPriorityHandling_MainDrawn @ ram:0003cfec  (42 bytes)

/* New main owner has drawn: stops the time limit, settles the key groups */

void CPriorityHandling_MainDrawn(int param_1)

{
  TimerObj_stop(param_1 + 0x338);
  KeyGroupCtrl_Calculate(param_1 + 0x360,1);
  return;
}


/* ---- disassembly ----
ram:0003cfec  add -0x8,sp
ram:0003cfee  st.w lp,0x4[sp]
ram:0003cff2  st.w r29,0x0[sp]
ram:0003cff6  mov r6,r29
ram:0003cff8  movea 0x338,r29,r6
ram:0003cffc  jarl 0x0003858c,lp
ram:0003d000  movea 0x360,r29,r6
ram:0003d004  mov 0x1,r7
ram:0003d006  jarl 0x0003d276,lp
ram:0003d00a  ld.w 0x4[sp],lp
ram:0003d00e  ld.w 0x0[sp],r29
ram:0003d012  add 0x8,sp
ram:0003d014  jmp [lp]
*/
