// CWodTextItem_GetText @ ram:0008a89a  (16 bytes)

/* Pointer and length */

int CWodTextItem_GetText(int param_1,undefined1 *param_2)

{
  *param_2 = *(undefined1 *)(param_1 + 5);
  return param_1 + 0xc;
}


/* ---- disassembly ----
ram:0008a89a  ld.bu 0x5[r6],r17
ram:0008a89e  st.b r17,0x0[r7]
ram:0008a8a2  movea 0xc,r6,r11
ram:0008a8a6  mov r11,r10
ram:0008a8a8  jmp [lp]
*/
