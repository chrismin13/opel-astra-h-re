// TempFlags_GetKind @ ram:000466ba  (6 bytes)

/* Returns 4 (status flags update) */

undefined4 TempFlags_GetKind(void)

{
  return 4;
}


/* ---- disassembly ----
ram:000466ba  mov 0x4,r11
ram:000466bc  mov r11,r10
ram:000466be  jmp [lp]
*/
