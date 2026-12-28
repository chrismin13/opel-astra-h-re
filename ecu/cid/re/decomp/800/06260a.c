// CCursorPosition_SetValid @ ram:0006260a  (32 bytes)

void CCursorPosition_SetValid(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xe) = param_2;
  if ((*(int *)(param_1 + 8) != 0) && (2 < *(int *)(param_1 + 4) - 9U)) {
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x6a) = *(undefined1 *)(param_1 + 0xe);
  }
  return;
}


/* ---- disassembly ----
ram:0006260a  ld.w 0x8[r6],r11
ram:0006260e  st.b r7,0xe[r6]
ram:00062612  cmp r0,r11
ram:00062614  be 0x00062628
ram:00062616  ld.w 0x4[r6],r10
ram:0006261a  add -0x9,r10
ram:0006261c  cmp 0x2,r10
ram:0006261e  bnh 0x00062628
ram:00062620  ld.bu 0xe[r6],r10
ram:00062624  st.b r10,0x6a[r11]
ram:00062628  LAB_ram_00062628: jmp [lp]
*/
