// CidDimming_Off @ ram:000455e0  (22 bytes)

/* PWM 1 = 0 */

void CidDimming_Off(void)

{
  pwm_set(1,0);
  return;
}


/* ---- disassembly ----
ram:000455e0  add -0x4,sp
ram:000455e2  st.w lp,0x0[sp]
ram:000455e6  mov 0x1,r6
ram:000455e8  mov 0x0,r7
ram:000455ea  jarl 0x000a3ff0,lp
ram:000455ee  ld.w 0x0[sp],lp
ram:000455f2  add 0x4,sp
ram:000455f4  jmp [lp]
*/
