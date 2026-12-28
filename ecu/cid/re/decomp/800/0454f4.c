// CidDimming_Off @ ram:000454f4  (22 bytes)

/* PWM 1 = 0 */

void CidDimming_Off(void)

{
  pwm_set(1,0);
  return;
}


/* ---- disassembly ----
ram:000454f4  add -0x4,sp
ram:000454f6  st.w lp,0x0[sp]
ram:000454fa  mov 0x1,r6
ram:000454fc  mov 0x0,r7
ram:000454fe  jarl 0x000a313e,lp
ram:00045502  ld.w 0x0[sp],lp
ram:00045506  add 0x4,sp
ram:00045508  jmp [lp]
*/
