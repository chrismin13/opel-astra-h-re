// DisplayCtrl_GetChart @ ram:0004328e  (14 bytes)

/* Returns 10089BC: 1 day or input 0, 2 night */

void DisplayCtrl_GetChart(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = g_dim_chart;
  return;
}


/* ---- disassembly ----
ram:0004328e  movhi 0x109,r0,r17
ram:00043292  ld.w -0x6e68[r17],r17
ram:00043296  st.w r17,0x0[r7]
ram:0004329a  jmp [lp]
*/
