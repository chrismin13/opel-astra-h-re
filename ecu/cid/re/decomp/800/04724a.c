// TempUpdateLcd_GetKind @ ram:0004724a  (8 bytes)

/* Returns the sensor number, 0 master or 1 slave */

undefined4 TempUpdateLcd_GetKind(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0004724a  ld.w 0x4[r6],r11
ram:0004724e  mov r11,r10
ram:00047250  jmp [lp]
*/
