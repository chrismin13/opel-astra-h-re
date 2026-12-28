// ParkHeaterCounter_ReadReset @ ram:00070380  (12 bytes)

/* Always 0 */

undefined1 * ParkHeaterCounter_ReadReset(undefined1 *param_1)

{
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:00070380  mov 0x0,r10
ram:00070382  st.b r10,0x0[r6]
ram:00070386  mov r6,r11
ram:00070388  mov r11,r10
ram:0007038a  jmp [lp]
*/
