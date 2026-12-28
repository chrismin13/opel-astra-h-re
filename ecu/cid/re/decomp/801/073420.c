// FuBC_GetInstConsumption @ ram:00073420  (8 bytes)

/* Pointer to instantaneous consumption */

undefined4 FuBC_GetInstConsumption(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}


/* ---- disassembly ----
ram:00073420  ld.w 0x7c[r6],r11
ram:00073424  mov r11,r10
ram:00073426  jmp [lp]
*/
