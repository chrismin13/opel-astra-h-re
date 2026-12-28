// CStartPicture_OnShown @ ram:00065d4a  (4 bytes)

/* Palette */

void CStartPicture_OnShown(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x98);
  iVar1 = CDisplayManager_Get();
  if (((*(char *)(iVar1 + 0x17768) == '\0') && (*(int *)(param_1 + 0x98) == 1)) ||
     ((iVar1 = CDisplayManager_Get(), *(char *)(iVar1 + 0x17768) != '\0' &&
      ((*(int *)(param_1 + 0x98) == 1 && (*(char *)(param_1 + 0x95) == '\x0f')))))) {
    uVar3 = 0;
  }
  uVar2 = 0;
  do {
    (&g_lcd_palette)[uVar2] = (&palettes)[uVar2 + uVar3 * 0x100];
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x100);
  Lcd_PaletteChanged();
  return;
}


/* ---- disassembly ----
ram:00065d4a  jr 0x00065b10
*/
