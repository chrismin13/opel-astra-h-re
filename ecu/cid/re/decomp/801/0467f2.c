// TempSensor_HasError @ ram:000467f2  (12 bytes)

/* Returns +0x1A */

undefined1 TempSensor_HasError(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a);
}


/* ---- disassembly ----
ram:000467f2  ld.bu 0x1a[r6],r17
ram:000467f6  mov r17,r11
ram:000467f8  zxb r11
ram:000467fa  mov r11,r10
ram:000467fc  jmp [lp]
*/
