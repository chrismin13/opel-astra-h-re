// CidBrightness_Off @ ram:000465de  (24 bytes)

/* PWM 2 = 0 */

void CidBrightness_Off(undefined4 param_1)

{
  CidBrightness_Set(param_1,0);
  return;
}


/* ---- disassembly ----
ram:000465de  add -0x4,sp
ram:000465e0  st.w lp,0x0[sp]
ram:000465e4  mov r6,r10
ram:000465e6  mov r10,r6
ram:000465e8  mov 0x0,r7
ram:000465ea  jarl 0x000465f6,lp
ram:000465ee  ld.w 0x0[sp],lp
ram:000465f2  add 0x4,sp
ram:000465f4  jmp [lp]
*/
