// CPageCtrlPanel_OnShow @ ram:00057a56  (4 bytes)

/* copy of CPageCtrlPanel_UpdateExtra (5a0d0), same code */

void CPageCtrlPanel_OnShow(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  if (*(char *)(iVar1 + 0x16440) == '\0') {
    CPageCtrlPanel_HideExtra(param_1);
  }
  else {
    CPageCtrlPanel_ShowAll();
  }
  return;
}


/* ---- disassembly ----
ram:00057a56  jr 0x00057a1e
*/
