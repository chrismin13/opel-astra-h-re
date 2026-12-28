// TemplateDb_SetDayNight @ ram:0005dc2a  (12 bytes)

/* which of the two colour sets */

void TemplateDb_SetDayNight(undefined4 param_1,int param_2)

{
  *(bool *)param_1 = param_2 == 0;
  return;
}


/* ---- disassembly ----
ram:0005dc2a  cmp r0,r7
ram:0005dc2c  setfe r17
ram:0005dc30  st.b r17,0x0[r6]
ram:0005dc34  jmp [lp]
*/
