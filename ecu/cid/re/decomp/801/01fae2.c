// diag_ls_set_event @ ram:0001fae2  (18 bytes)

/* (n) */

void diag_ls_set_event(int param_1)

{
  (&DAT_ram_01083b55)[param_1] = 1;
  return;
}


/* ---- disassembly ----
ram:0001fae2  mov 0x1083b55,r16
ram:0001fae8  mov r6,r17
ram:0001faea  add r16,r17
ram:0001faec  mov 0x1,r15
ram:0001faee  st.b r15,0x0[r17]
ram:0001faf2  jmp [lp]
*/
