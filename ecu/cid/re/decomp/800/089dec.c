// CWodTextItem_GetText @ ram:00089dec  (16 bytes)

/* Pointer and length */

int CWodTextItem_GetText(int param_1,undefined1 *param_2)

{
  *param_2 = *(undefined1 *)(param_1 + 5);
  return param_1 + 0xc;
}


/* ---- disassembly ----
ram:00089dec  ld.bu 0x5[r6],r17
ram:00089df0  st.b r17,0x0[r7]
ram:00089df4  movea 0xc,r6,r11
ram:00089df8  mov r11,r10
ram:00089dfa  jmp [lp]
*/
