// CCcMonitor_Reset @ ram:00083c72  (22 bytes)

/* Same as Clear */

void CCcMonitor_Reset(undefined4 param_1)

{
  CCcMonitor_Clear(param_1);
  return;
}


/* ---- disassembly ----
ram:00083c72  add -0x4,sp
ram:00083c74  st.w lp,0x0[sp]
ram:00083c78  mov r6,r10
ram:00083c7a  mov r10,r6
ram:00083c7c  jarl 0x00083c5e,lp
ram:00083c80  ld.w 0x0[sp],lp
ram:00083c84  add 0x4,sp
ram:00083c86  jmp [lp]
*/
