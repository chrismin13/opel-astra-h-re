// ParkHeaterCounter_ReadValue @ ram:000701d0  (12 bytes)

/* Always 0: no park heater counter in this version */

undefined1 * ParkHeaterCounter_ReadValue(undefined1 *param_1)

{
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:000701d0  mov 0x0,r10
ram:000701d2  st.b r10,0x0[r6]
ram:000701d6  mov r6,r11
ram:000701d8  mov r11,r10
ram:000701da  jmp [lp]
*/
