// CCcMonitor_Reset @ ram:000831c4  (22 bytes)

/* Same as Clear */

void CCcMonitor_Reset(undefined4 param_1)

{
  CCcMonitor_Clear(param_1);
  return;
}


/* ---- disassembly ----
ram:000831c4  add -0x4,sp
ram:000831c6  st.w lp,0x0[sp]
ram:000831ca  mov r6,r10
ram:000831cc  mov r10,r6
ram:000831ce  jarl 0x000831b0,lp
ram:000831d2  ld.w 0x0[sp],lp
ram:000831d6  add 0x4,sp
ram:000831d8  jmp [lp]
*/
