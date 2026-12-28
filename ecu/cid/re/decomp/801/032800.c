// ClockDate_TaskInit @ ram:00032800  (24 bytes)

/* Calls 033C3C */

void ClockDate_TaskInit(void)

{
  ClockDate_InitObject(&clock_object);
  return;
}


/* ---- disassembly ----
ram:00032800  add -0x4,sp
ram:00032802  st.w lp,0x0[sp]
ram:00032806  mov 0x1084758,r6
ram:0003280c  jarl 0x000331f8,lp
ram:00032810  ld.w 0x0[sp],lp
ram:00032814  add 0x4,sp
ram:00032816  jmp [lp]
*/
