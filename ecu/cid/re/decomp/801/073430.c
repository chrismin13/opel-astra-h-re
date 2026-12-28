// FuBC_GetRange @ ram:00073430  (8 bytes)

/* Pointer to range */

undefined4 FuBC_GetRange(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c8);
}


/* ---- disassembly ----
ram:00073430  ld.w 0x2c8[r6],r11
ram:00073434  mov r11,r10
ram:00073436  jmp [lp]
*/
