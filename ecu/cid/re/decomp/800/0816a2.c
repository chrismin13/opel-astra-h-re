// CRangeItem_GetId @ ram:000816a2  (12 bytes)

/* Item number */

undefined1 CRangeItem_GetId(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:000816a2  ld.bu 0x4[r6],r17
ram:000816a6  mov r17,r11
ram:000816a8  zxb r11
ram:000816aa  mov r11,r10
ram:000816ac  jmp [lp]
*/
