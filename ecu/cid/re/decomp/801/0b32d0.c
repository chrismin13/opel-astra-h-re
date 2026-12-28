// LCD_GetPalette @ ram:000b32d0  (4 bytes)

/* Palette of a picture as display indexes; 0 = the picture already holds them */

undefined1 * LCD_GetPalette(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  
  if (((param_1 == (int *)0x0) || (iVar4 = param_1[2], iVar4 == 0)) ||
     (iVar2 = *param_1, 0x100 < iVar2)) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      uVar1 = LCD_Color2Index(*(undefined4 *)(iVar5 * 4 + iVar4));
      (&DAT_ram_010d51a0)[iVar5] = uVar1;
    }
    puVar3 = &DAT_ram_010d51a0;
  }
  return puVar3;
}


/* ---- disassembly ----
ram:000b32d0  jr 0x000b3256
*/
