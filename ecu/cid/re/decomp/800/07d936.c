// CBcTimer_Stop @ ram:0007d936  (26 bytes)

/* Stops */

void CBcTimer_Stop(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  CBcTimer_RefreshScreen(param_1);
  return;
}


/* ---- disassembly ----
ram:0007d936  add -0x4,sp
ram:0007d938  st.w lp,0x0[sp]
ram:0007d93c  mov r6,r10
ram:0007d93e  st.w r0,0x10[r10]
ram:0007d942  mov r10,r6
ram:0007d944  jarl 0x0007db24,lp
ram:0007d948  ld.w 0x0[sp],lp
ram:0007d94c  add 0x4,sp
ram:0007d94e  jmp [lp]
*/
