// GUIMONO_GetFontInfo @ ram:000b579e  (8 bytes)

/* Font type 2 */

void GUIMONO_GetFontInfo(undefined4 param_1,undefined2 *param_2)

{
  *param_2 = 2;
  return;
}


/* ---- disassembly ----
ram:000b579e  mov 0x2,r17
ram:000b57a0  st.h r17,0x0[r7]
ram:000b57a4  jmp [lp]
*/
