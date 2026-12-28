// FuBC_OnTyrePressure @ ram:000739bc  (28 bytes)

/* Passes tyre pressures to the tyre page */

void FuBC_OnTyrePressure(int param_1,undefined4 param_2)

{
  CTyrePressurePage_SetValues(param_1 + 0x22b4,param_2);
  return;
}


/* ---- disassembly ----
ram:000739bc  add -0x4,sp
ram:000739be  st.w lp,0x0[sp]
ram:000739c2  mov r6,r10
ram:000739c4  mov r7,r11
ram:000739c6  movea 0x22b4,r10,r6
ram:000739ca  mov r11,r7
ram:000739cc  jarl 0x00078b7e,lp
ram:000739d0  ld.w 0x0[sp],lp
ram:000739d4  add 0x4,sp
ram:000739d6  jmp [lp]
*/
