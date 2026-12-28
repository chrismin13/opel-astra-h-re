// FuBC_GetInstConsumption @ ram:00072fc0  (8 bytes)

/* Pointer to instantaneous consumption */

undefined4 FuBC_GetInstConsumption(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}


/* ---- disassembly ----
ram:00072fc0  ld.w 0x7c[r6],r11
ram:00072fc4  mov r11,r10
ram:00072fc6  jmp [lp]
*/
