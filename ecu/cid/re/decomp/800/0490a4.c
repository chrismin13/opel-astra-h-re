// Txt_SetFont @ ram:000490a4  (20 bytes)

/* font number of the template; font 5 (small, bold) is the same font as 0 */

void Txt_SetFont(int param_1,short param_2)

{
  if (param_2 == 5) {
    *(undefined1 *)(param_1 + 0x53) = 1;
  }
  FUN_ram_00049806(param_1 + 0x50);
  return;
}


/* ---- disassembly ----
ram:000490a4  zxh r7
ram:000490a6  cmp 0x5,r7
ram:000490a8  bne 0x000490b0
ram:000490aa  mov 0x1,r16
ram:000490ac  st.b r16,0x53[r6]
ram:000490b0  LAB_ram_000490b0: movea 0x50,r6,r6
ram:000490b4  jr 0x00049806
*/
