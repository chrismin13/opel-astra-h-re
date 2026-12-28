// CCursorPosition_SetValid @ ram:0006272c  (32 bytes)

void CCursorPosition_SetValid(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xe) = param_2;
  if ((*(int *)(param_1 + 8) != 0) && (2 < *(int *)(param_1 + 4) - 9U)) {
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x6a) = *(undefined1 *)(param_1 + 0xe);
  }
  return;
}


/* ---- disassembly ----
ram:0006272c  ld.w 0x8[r6],r11
ram:00062730  st.b r7,0xe[r6]
ram:00062734  cmp r0,r11
ram:00062736  be 0x0006274a
ram:00062738  ld.w 0x4[r6],r10
ram:0006273c  add -0x9,r10
ram:0006273e  cmp 0x2,r10
ram:00062740  bnh 0x0006274a
ram:00062742  ld.bu 0xe[r6],r10
ram:00062746  st.b r10,0x6a[r11]
ram:0006274a  LAB_ram_0006274a: jmp [lp]
*/
