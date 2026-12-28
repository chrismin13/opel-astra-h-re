// CDisplayManager_StaticLog_copy @ ram:00067a92  (10 bytes)

/* copy of CDisplayManager_StaticLog (4fdd8), same code */

void CDisplayManager_StaticLog_copy(void)

{
  cputime_now(&g_display_last_kick);
  return;
}


/* ---- disassembly ----
ram:00067a92  mov 0x1080878,r6
ram:00067a98  jr 0x000385be
*/
