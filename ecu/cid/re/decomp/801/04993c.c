// Txt_StyleClearOnce @ ram:0004993c  (34 bytes)

/* clears the flags that only count for one run (tab, new line) */

void Txt_StyleClearOnce(int param_1)

{
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  return;
}


/* ---- disassembly ----
ram:0004993c  st.b r0,0x2[r6]
ram:00049940  st.b r0,0x6[r6]
ram:00049944  st.b r0,0x10[r6]
ram:00049948  st.b r0,0x11[r6]
ram:0004994c  st.b r0,0x12[r6]
ram:00049950  st.b r0,0x13[r6]
ram:00049954  st.b r0,0x14[r6]
ram:00049958  st.h r0,0x16[r6]
ram:0004995c  jmp [lp]
*/
