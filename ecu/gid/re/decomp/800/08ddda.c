// menu_set_cursor @ ram:0008ddda  (20 bytes)

/* Menu control cursor */

void menu_set_cursor(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 10) = param_2;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 1;
  return;
}


/* ---- disassembly ----
ram:0008ddda  zxb r7
ram:0008dddc  st.b r7,0xa[r6]
ram:0008dde0  mov 0x1,r17
ram:0008dde2  st.b r17,0x4[r6]
ram:0008dde6  mov 0x1,r16
ram:0008dde8  st.b r16,0x5[r6]
ram:0008ddec  jmp [lp]
*/
