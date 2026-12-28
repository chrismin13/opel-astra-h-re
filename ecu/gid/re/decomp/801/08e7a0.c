// menu_set_cursor @ ram:0008e7a0  (20 bytes)

/* Menu control cursor */

void menu_set_cursor(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 10) = param_2;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 1;
  return;
}


/* ---- disassembly ----
ram:0008e7a0  zxb r7
ram:0008e7a2  st.b r7,0xa[r6]
ram:0008e7a6  mov 0x1,r17
ram:0008e7a8  st.b r17,0x4[r6]
ram:0008e7ac  mov 0x1,r16
ram:0008e7ae  st.b r16,0x5[r6]
ram:0008e7b2  jmp [lp]
*/
