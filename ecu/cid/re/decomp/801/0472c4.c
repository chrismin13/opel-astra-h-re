// TempCalcBaseLcd_HasError @ ram:000472c4  (12 bytes)

/* Returns +0x1A */

undefined1 TempCalcBaseLcd_HasError(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a);
}


/* ---- disassembly ----
ram:000472c4  ld.bu 0x1a[r6],r17
ram:000472c8  mov r17,r11
ram:000472ca  zxb r11
ram:000472cc  mov r11,r10
ram:000472ce  jmp [lp]
*/
