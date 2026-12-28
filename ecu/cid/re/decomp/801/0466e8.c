// CidBrightness_Off @ ram:000466e8  (24 bytes)

/* PWM 2 = 0 */

void CidBrightness_Off(undefined4 param_1)

{
  CidBrightness_Set(param_1,0);
  return;
}


/* ---- disassembly ----
ram:000466e8  add -0x4,sp
ram:000466ea  st.w lp,0x0[sp]
ram:000466ee  mov r6,r10
ram:000466f0  mov r10,r6
ram:000466f2  mov 0x0,r7
ram:000466f4  jarl 0x00046700,lp
ram:000466f8  ld.w 0x0[sp],lp
ram:000466fc  add 0x4,sp
ram:000466fe  jmp [lp]
*/
