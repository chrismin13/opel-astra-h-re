// DisplayCtrl_GetChart @ ram:0004337a  (14 bytes)

/* Returns 10089BC: 1 day or input 0, 2 night */

void DisplayCtrl_GetChart(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = g_dim_chart;
  return;
}


/* ---- disassembly ----
ram:0004337a  movhi 0x109,r0,r17
ram:0004337e  ld.w -0x6e68[r17],r17
ram:00043382  st.w r17,0x0[r7]
ram:00043386  jmp [lp]
*/
