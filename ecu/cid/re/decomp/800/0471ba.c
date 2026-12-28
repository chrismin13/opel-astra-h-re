// TempCalcBaseLcd_HasError @ ram:000471ba  (12 bytes)

/* Returns +0x1A */

undefined1 TempCalcBaseLcd_HasError(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a);
}


/* ---- disassembly ----
ram:000471ba  ld.bu 0x1a[r6],r17
ram:000471be  mov r17,r11
ram:000471c0  zxb r11
ram:000471c2  mov r11,r10
ram:000471c4  jmp [lp]
*/
