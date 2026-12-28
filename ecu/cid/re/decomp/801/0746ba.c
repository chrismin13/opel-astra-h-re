// CParkHeaterCounter_Restart @ ram:000746ba  (28 bytes)

/* Starts the park heater counter */

void CParkHeaterCounter_Restart(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 1;
  CParkHeaterCounter_GetDelta(param_1);
  return;
}


/* ---- disassembly ----
ram:000746ba  add -0x4,sp
ram:000746bc  st.w lp,0x0[sp]
ram:000746c0  mov r6,r10
ram:000746c2  mov 0x1,r17
ram:000746c4  st.w r17,0x18[r10]
ram:000746c8  mov r10,r6
ram:000746ca  jarl 0x000746fa,lp
ram:000746ce  ld.w 0x0[sp],lp
ram:000746d2  add 0x4,sp
ram:000746d4  jmp [lp]
*/
