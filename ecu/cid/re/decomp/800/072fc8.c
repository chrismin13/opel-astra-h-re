// FuBC_GetOutsideTemperature @ ram:00072fc8  (8 bytes)

/* Pointer to outside temperature */

undefined4 FuBC_GetOutsideTemperature(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1a0);
}


/* ---- disassembly ----
ram:00072fc8  ld.w 0x1a0[r6],r11
ram:00072fcc  mov r11,r10
ram:00072fce  jmp [lp]
*/
