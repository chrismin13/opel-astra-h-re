// CBcTimer_LimitRollover @ ram:0007e2be  (24 bytes)

/* Back to 0 after 86399999 s (999 days) */

void CBcTimer_LimitRollover(undefined4 param_1,uint *param_2)

{
  if ((param_2 != (uint *)0x0) && (86399999 < *param_2)) {
    *param_2 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0007e2be  cmp r0,r7
ram:0007e2c0  be 0x0007e2d4
ram:0007e2c2  mov 0x5265c00,r17
ram:0007e2c8  ld.w 0x0[r7],r16
ram:0007e2cc  cmp r17,r16
ram:0007e2ce  bc 0x0007e2d4
ram:0007e2d0  st.w r0,0x0[r7]
ram:0007e2d4  LAB_ram_0007e2d4: jmp [lp]
*/
