// TempFlags_GetKind @ ram:000467c4  (6 bytes)

/* Returns 4 (status flags update) */

undefined4 TempFlags_GetKind(void)

{
  return 4;
}


/* ---- disassembly ----
ram:000467c4  mov 0x4,r11
ram:000467c6  mov r11,r10
ram:000467c8  jmp [lp]
*/
