// FuBC_GetOutsideTemperature @ ram:00073428  (8 bytes)

/* Pointer to outside temperature */

undefined4 FuBC_GetOutsideTemperature(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c4);
}


/* ---- disassembly ----
ram:00073428  ld.w 0x2c4[r6],r11
ram:0007342c  mov r11,r10
ram:0007342e  jmp [lp]
*/
