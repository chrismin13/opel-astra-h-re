// ParkHeaterCounter_ReadValue @ ram:00070374  (12 bytes)

/* Always 0: no park heater counter in this version */

undefined1 * ParkHeaterCounter_ReadValue(undefined1 *param_1)

{
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:00070374  mov 0x0,r10
ram:00070376  st.b r10,0x0[r6]
ram:0007037a  mov r6,r11
ram:0007037c  mov r11,r10
ram:0007037e  jmp [lp]
*/
