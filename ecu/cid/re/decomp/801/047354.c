// TempUpdateLcd_GetKind @ ram:00047354  (8 bytes)

/* Returns the sensor number, 0 master or 1 slave */

undefined4 TempUpdateLcd_GetKind(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00047354  ld.w 0x4[r6],r11
ram:00047358  mov r11,r10
ram:0004735a  jmp [lp]
*/
