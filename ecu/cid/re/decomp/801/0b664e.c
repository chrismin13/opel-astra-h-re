// GUIMONO_GetFontInfo @ ram:000b664e  (8 bytes)

/* Font type 2 */

void GUIMONO_GetFontInfo(undefined4 param_1,undefined2 *param_2)

{
  *param_2 = 2;
  return;
}


/* ---- disassembly ----
ram:000b664e  mov 0x2,r17
ram:000b6650  st.h r17,0x0[r7]
ram:000b6654  jmp [lp]
*/
