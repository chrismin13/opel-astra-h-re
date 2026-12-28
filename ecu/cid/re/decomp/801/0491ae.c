// Txt_SetFont @ ram:000491ae  (20 bytes)

/* font number of the template; font 5 (small, bold) is the same font as 0 */

void Txt_SetFont(int param_1,short param_2)

{
  if (param_2 == 5) {
    *(undefined1 *)(param_1 + 0x53) = 1;
  }
  FUN_ram_00049910(param_1 + 0x50);
  return;
}


/* ---- disassembly ----
ram:000491ae  zxh r7
ram:000491b0  cmp 0x5,r7
ram:000491b2  bne 0x000491ba
ram:000491b4  mov 0x1,r16
ram:000491b6  st.b r16,0x53[r6]
ram:000491ba  LAB_ram_000491ba: movea 0x50,r6,r6
ram:000491be  jr 0x00049910
*/
