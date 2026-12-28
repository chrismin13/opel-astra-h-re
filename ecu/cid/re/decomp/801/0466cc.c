// CidBrightness_On @ ram:000466cc  (28 bytes)

/* Sets PWM 2 to the stored value */

void CidBrightness_On(int param_1)

{
  CidBrightness_Set(param_1,*(undefined2 *)(param_1 + 2));
  return;
}


/* ---- disassembly ----
ram:000466cc  add -0x4,sp
ram:000466ce  st.w lp,0x0[sp]
ram:000466d2  mov r6,r10
ram:000466d4  mov r10,r6
ram:000466d6  ld.hu 0x2[r10],r17
ram:000466da  mov r17,r7
ram:000466dc  jarl 0x00046700,lp
ram:000466e0  ld.w 0x0[sp],lp
ram:000466e4  add 0x4,sp
ram:000466e6  jmp [lp]
*/
