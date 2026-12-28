// GUIPROP_GetFontInfo @ ram:000b1114  (8 bytes)

/* Font type 1, proportional */

void GUIPROP_GetFontInfo(undefined4 param_1,undefined2 *param_2)

{
  *param_2 = 1;
  return;
}


/* ---- disassembly ----
ram:000b1114  mov 0x1,r17
ram:000b1116  st.h r17,0x0[r7]
ram:000b111a  jmp [lp]
*/
