// WM_ReleaseCapture @ ram:000b6942  (4 bytes)

/* Jump to the function above */

void WM_ReleaseCapture(void)

{
  undefined4 auStack_10 [3];
  
  if (DAT_ram_010d4b48 != 0) {
    auStack_10[0] = 0x18;
    WM_SendMessage((int)DAT_ram_010d4b48,auStack_10);
    DAT_ram_010d4b48 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000b6942  jr 0x000b6910
*/
