// diag_set_event @ ram:0001d394  (18 bytes)

/* (n) */

void diag_set_event(int param_1)

{
  (&DAT_ram_01083976)[param_1] = 1;
  return;
}


/* ---- disassembly ----
ram:0001d394  mov 0x1083976,r16
ram:0001d39a  mov r6,r17
ram:0001d39c  add r16,r17
ram:0001d39e  mov 0x1,r15
ram:0001d3a0  st.b r15,0x0[r17]
ram:0001d3a4  jmp [lp]
*/
