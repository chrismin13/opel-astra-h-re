// alarm_set_param @ ram:0003814a  (6 bytes)

/* Parameter of an alarm */

void alarm_set_param(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}


/* ---- disassembly ----
ram:0003814a  st.w r7,0x14[r6]
ram:0003814e  jmp [lp]
*/
