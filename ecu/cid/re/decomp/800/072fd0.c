// FuBC_GetRange @ ram:00072fd0  (8 bytes)

/* Pointer to range */

undefined4 FuBC_GetRange(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1a4);
}


/* ---- disassembly ----
ram:00072fd0  ld.w 0x1a4[r6],r11
ram:00072fd4  mov r11,r10
ram:00072fd6  jmp [lp]
*/
