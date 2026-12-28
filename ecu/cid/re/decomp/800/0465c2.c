// CidBrightness_On @ ram:000465c2  (28 bytes)

/* Sets PWM 2 to the stored value */

void CidBrightness_On(int param_1)

{
  CidBrightness_Set(param_1,*(undefined2 *)(param_1 + 2));
  return;
}


/* ---- disassembly ----
ram:000465c2  add -0x4,sp
ram:000465c4  st.w lp,0x0[sp]
ram:000465c8  mov r6,r10
ram:000465ca  mov r10,r6
ram:000465cc  ld.hu 0x2[r10],r17
ram:000465d0  mov r17,r7
ram:000465d2  jarl 0x000465f6,lp
ram:000465d6  ld.w 0x0[sp],lp
ram:000465da  add 0x4,sp
ram:000465dc  jmp [lp]
*/
