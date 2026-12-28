// clock_set_source @ ram:00033aec  (6 bytes)

/* (source) Change marker 0-3 for the next minute */

void clock_set_source(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}


/* ---- disassembly ----
ram:00033aec  st.w r7,0x14[r6]
ram:00033af0  jmp [lp]
*/
