// CPriorityHandling_PopupDrawn @ ram:0003d016  (24 bytes)

/* New popup owner has drawn: stops the time limit */

void CPriorityHandling_PopupDrawn(int param_1)

{
  TimerObj_stop(param_1 + 0x34c);
  return;
}


/* ---- disassembly ----
ram:0003d016  add -0x4,sp
ram:0003d018  st.w lp,0x0[sp]
ram:0003d01c  mov r6,r10
ram:0003d01e  movea 0x34c,r10,r6
ram:0003d022  jarl 0x0003858c,lp
ram:0003d026  ld.w 0x0[sp],lp
ram:0003d02a  add 0x4,sp
ram:0003d02c  jmp [lp]
*/
