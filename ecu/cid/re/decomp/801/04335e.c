// DisplayCtrl_GetDay @ ram:0004335e  (14 bytes)

/* Returns 10089B4: 1 day, 0 night */

void DisplayCtrl_GetDay(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = g_day;
  return;
}


/* ---- disassembly ----
ram:0004335e  movhi 0x109,r0,r17
ram:00043362  ld.w -0x6e70[r17],r17
ram:00043366  st.w r17,0x0[r7]
ram:0004336a  jmp [lp]
*/
