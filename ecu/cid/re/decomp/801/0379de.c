// ring_clear @ ram:000379de  (22 bytes)

/* Ring buffer: empty */

undefined4 ring_clear(undefined2 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  return 1;
}


/* ---- disassembly ----
ram:000379de  st.h r0,0x2[r6]
ram:000379e2  st.h r0,0x0[r6]
ram:000379e6  st.h r0,0x6[r6]
ram:000379ea  st.h r0,0xc[r6]
ram:000379ee  mov 0x1,r11
ram:000379f0  mov r11,r10
ram:000379f2  jmp [lp]
*/
