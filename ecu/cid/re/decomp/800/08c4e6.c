// menu_set_cursor @ ram:0008c4e6  (20 bytes)

/* Cursor of a menu */

void menu_set_cursor(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 10) = param_2;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 1;
  return;
}


/* ---- disassembly ----
ram:0008c4e6  zxb r7
ram:0008c4e8  st.b r7,0xa[r6]
ram:0008c4ec  mov 0x1,r17
ram:0008c4ee  st.b r17,0x4[r6]
ram:0008c4f2  mov 0x1,r16
ram:0008c4f4  st.b r16,0x5[r6]
ram:0008c4f8  jmp [lp]
*/
