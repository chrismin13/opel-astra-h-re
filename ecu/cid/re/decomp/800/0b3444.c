// WM_InvalidateArea_entry @ ram:000b3444  (4 bytes)

/* Jump to the function above */

void WM_InvalidateArea_entry(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_010d4b3a;
  while (iVar2 = (int)sVar1, iVar2 != 0) {
    wm_invalidate_one(iVar2,param_1);
    iVar2 = GUI_ALLOC_h2p(iVar2);
    sVar1 = *(short *)(iVar2 + 0x14);
  }
  return;
}


/* ---- disassembly ----
ram:000b3444  jr 0x000b3404
*/
