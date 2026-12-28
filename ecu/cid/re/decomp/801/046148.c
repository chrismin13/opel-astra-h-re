// TempSensor_ctor @ ram:00046148  (42 bytes)

/* Not initialised yet */

int TempSensor_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x30), param_1 != 0)) {
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00046148  add -0x4,sp
ram:0004614a  st.w lp,0x0[sp]
ram:0004614e  cmp r0,r6
ram:00046150  bne 0x00046162
ram:00046152  movea 0x30,r0,r6
ram:00046156  jarl 0x000b0a9c,lp
ram:0004615a  mov r10,r11
ram:0004615c  mov r11,r6
ram:0004615e  cmp r0,r6
ram:00046160  be 0x00046166
ram:00046162  LAB_ram_00046162: st.b r0,0x28[r6]
ram:00046166  LAB_ram_00046166: mov r6,r11
ram:00046168  mov r11,r10
ram:0004616a  ld.w 0x0[sp],lp
ram:0004616e  add 0x4,sp
ram:00046170  jmp [lp]
*/
