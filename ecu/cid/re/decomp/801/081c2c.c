// CRangeItem_GetId @ ram:00081c2c  (12 bytes)

/* Item number */

undefined1 CRangeItem_GetId(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00081c2c  ld.bu 0x4[r6],r17
ram:00081c30  mov r17,r11
ram:00081c32  zxb r11
ram:00081c34  mov r11,r10
ram:00081c36  jmp [lp]
*/
