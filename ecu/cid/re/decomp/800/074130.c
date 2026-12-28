// CParkHeaterCounter_Restart @ ram:00074130  (28 bytes)

/* Starts the park heater counter */

void CParkHeaterCounter_Restart(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 1;
  CParkHeaterCounter_GetDelta(param_1);
  return;
}


/* ---- disassembly ----
ram:00074130  add -0x4,sp
ram:00074132  st.w lp,0x0[sp]
ram:00074136  mov r6,r10
ram:00074138  mov 0x1,r17
ram:0007413a  st.w r17,0x18[r10]
ram:0007413e  mov r10,r6
ram:00074140  jarl 0x00074170,lp
ram:00074144  ld.w 0x0[sp],lp
ram:00074148  add 0x4,sp
ram:0007414a  jmp [lp]
*/
