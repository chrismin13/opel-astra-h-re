// TempSensor_HasError @ ram:000466e8  (12 bytes)

/* Returns +0x1A */

undefined1 TempSensor_HasError(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a);
}


/* ---- disassembly ----
ram:000466e8  ld.bu 0x1a[r6],r17
ram:000466ec  mov r17,r11
ram:000466ee  zxb r11
ram:000466f0  mov r11,r10
ram:000466f2  jmp [lp]
*/
