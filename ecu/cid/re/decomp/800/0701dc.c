// ParkHeaterCounter_ReadReset @ ram:000701dc  (12 bytes)

/* Always 0 */

undefined1 * ParkHeaterCounter_ReadReset(undefined1 *param_1)

{
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:000701dc  mov 0x0,r10
ram:000701de  st.b r10,0x0[r6]
ram:000701e2  mov r6,r11
ram:000701e4  mov r11,r10
ram:000701e6  jmp [lp]
*/
