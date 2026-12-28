// FuBC_OnTyrePressure @ ram:00073f46  (28 bytes)

/* Passes tyre pressures to the tyre page */

void FuBC_OnTyrePressure(int param_1,undefined4 param_2)

{
  CTyrePressurePage_SetValues(param_1 + 0x2480,param_2);
  return;
}


/* ---- disassembly ----
ram:00073f46  add -0x4,sp
ram:00073f48  st.w lp,0x0[sp]
ram:00073f4c  mov r6,r10
ram:00073f4e  mov r7,r11
ram:00073f50  movea 0x2480,r10,r6
ram:00073f54  mov r11,r7
ram:00073f56  jarl 0x00079108,lp
ram:00073f5a  ld.w 0x0[sp],lp
ram:00073f5e  add 0x4,sp
ram:00073f60  jmp [lp]
*/
