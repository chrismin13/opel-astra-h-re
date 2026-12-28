// CPriorityHandling_PopupDrawn @ ram:0003d034  (24 bytes)

/* New popup owner has drawn: stops the time limit */

void CPriorityHandling_PopupDrawn(int param_1)

{
  TimerObj_stop(param_1 + 0x34c);
  return;
}


/* ---- disassembly ----
ram:0003d034  add -0x4,sp
ram:0003d036  st.w lp,0x0[sp]
ram:0003d03a  mov r6,r10
ram:0003d03c  movea 0x34c,r10,r6
ram:0003d040  jarl 0x0003859e,lp
ram:0003d044  ld.w 0x0[sp],lp
ram:0003d048  add 0x4,sp
ram:0003d04a  jmp [lp]
*/
