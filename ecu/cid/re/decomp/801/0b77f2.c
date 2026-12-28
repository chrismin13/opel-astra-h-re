// WM_ReleaseCapture @ ram:000b77f2  (4 bytes)

/* Jump to the function above */

void WM_ReleaseCapture(void)

{
  undefined4 auStack_10 [3];
  
  if (DAT_ram_010d5470 != 0) {
    auStack_10[0] = 0x18;
    WM_SendMessage((int)DAT_ram_010d5470,auStack_10);
    DAT_ram_010d5470 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000b77f2  jr 0x000b77c0
*/
