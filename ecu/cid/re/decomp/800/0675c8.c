// CWnd_DrawLine @ ram:000675c8  (58 bytes)

void CWnd_DrawLine(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (int)param_3;
  iVar4 = (int)param_5;
  iVar1 = (int)param_2;
  iVar3 = (int)param_4;
  if ((iVar1 <= iVar3) && (iVar2 <= iVar4)) {
    if (iVar1 == iVar3) {
      LCD_DrawVLine(iVar1,iVar2,iVar4);
      return;
    }
    if (iVar2 == iVar4) {
      LCD_DrawHLine(iVar1,iVar2,iVar3);
      return;
    }
  }
  GL_DrawLine(iVar1,iVar2,iVar3,iVar4);
  return;
}


/* ---- disassembly ----
ram:000675c8  sxh r8
ram:000675ca  ld.h 0x0[sp],r10
ram:000675ce  sxh r7
ram:000675d0  sxh r9
ram:000675d2  cmp r7,r9
ram:000675d4  blt 0x000675f6
ram:000675d6  cmp r8,r10
ram:000675d8  blt 0x000675f6
ram:000675da  cmp r9,r7
ram:000675dc  bne 0x000675e8
ram:000675de  mov r7,r6
ram:000675e0  mov r8,r7
ram:000675e2  mov r10,r8
ram:000675e4  jr 0x000b22d2
ram:000675e8  LAB_ram_000675e8: cmp r10,r8
ram:000675ea  bne 0x000675f6
ram:000675ec  mov r7,r6
ram:000675ee  mov r8,r7
ram:000675f0  mov r9,r8
ram:000675f2  jr 0x000b2214
ram:000675f6  LAB_ram_000675f6: mov r7,r6
ram:000675f8  mov r8,r7
ram:000675fa  mov r9,r8
ram:000675fc  mov r10,r9
ram:000675fe  jr 0x000b0472
*/
