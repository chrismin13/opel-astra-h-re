// CWnd_DrawLine @ ram:000676ea  (58 bytes)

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
ram:000676ea  sxh r8
ram:000676ec  ld.h 0x0[sp],r10
ram:000676f0  sxh r7
ram:000676f2  sxh r9
ram:000676f4  cmp r7,r9
ram:000676f6  blt 0x00067718
ram:000676f8  cmp r8,r10
ram:000676fa  blt 0x00067718
ram:000676fc  cmp r9,r7
ram:000676fe  bne 0x0006770a
ram:00067700  mov r7,r6
ram:00067702  mov r8,r7
ram:00067704  mov r10,r8
ram:00067706  jr 0x000b3182
ram:0006770a  LAB_ram_0006770a: cmp r10,r8
ram:0006770c  bne 0x00067718
ram:0006770e  mov r7,r6
ram:00067710  mov r8,r7
ram:00067712  mov r9,r8
ram:00067714  jr 0x000b30c4
ram:00067718  LAB_ram_00067718: mov r7,r6
ram:0006771a  mov r8,r7
ram:0006771c  mov r9,r8
ram:0006771e  mov r10,r9
ram:00067720  jr 0x000b1322
*/
