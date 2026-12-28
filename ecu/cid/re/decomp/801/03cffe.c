// CPriorityHandling_GetPopupOwner @ ram:0003cffe  (12 bytes)

/* Byte +0x334 */

undefined1 CPriorityHandling_GetPopupOwner(int param_1)

{
  return *(undefined1 *)(param_1 + 0x334);
}


/* ---- disassembly ----
ram:0003cffe  ld.bu 0x334[r6],r17
ram:0003d002  mov r17,r11
ram:0003d004  zxb r11
ram:0003d006  mov r11,r10
ram:0003d008  jmp [lp]
*/
