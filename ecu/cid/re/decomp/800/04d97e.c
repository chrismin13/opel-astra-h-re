// CDisplayManager_Paint @ ram:0004d97e  (150 bytes)

/* repaints what is marked and flushes; with a wrong template version only a filled square 14h..28h
   is drawn */

void CDisplayManager_Paint(void)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if ((DAT_ram_00125d66 == 0) && (template_db == 0x15c)) {
    bVar1 = true;
  }
  if (bVar1) {
    if (g_pictures_ready != '\0') {
      if (DAT_ram_010803c8 == '\0') {
        Lcd_SwapBuffers(1);
        DAT_ram_010803c8 = '\x01';
      }
      iVar2 = CWnd_PaintAll();
      if (iVar2 != 0) {
        Lcd_SwapBuffers(0);
        DAT_ram_010803c8 = '\0';
      }
    }
  }
  else {
    Lcd_SwapBuffers(1);
    GUI_Clear();
    LCD_FillRect(0x14,0x14,0x28,0x28);
    Lcd_SwapBuffers(0);
  }
  return;
}


/* ---- disassembly ----
ram:0004d97e  add -0x4,sp
ram:0004d980  st.w lp,0x0[sp]
ram:0004d984  movhi 0x12,r0,r17
ram:0004d988  ld.hu 0x5d66[r17],r17
ram:0004d98c  mov 0x0,r10
ram:0004d98e  cmp r0,r17
ram:0004d990  bne 0x0004d9a2
ram:0004d992  movhi 0x12,r0,r16
ram:0004d996  ld.hu 0x5d64[r16],r16
ram:0004d99a  addi -0x15c,r16,r0
ram:0004d99e  bne 0x0004d9a2
ram:0004d9a0  mov 0x1,r10
ram:0004d9a2  LAB_ram_0004d9a2: zxb r10
ram:0004d9a4  cmp r0,r10
ram:0004d9a6  be 0x0004d9e8
ram:0004d9a8  movhi 0x108,r0,r13
ram:0004d9ac  ld.bu 0x3dc[r13],r13
ram:0004d9b0  cmp r0,r13
ram:0004d9b2  be 0x0004da0c
ram:0004d9b4  movhi 0x108,r0,r12
ram:0004d9b8  ld.bu 0x3c8[r12],r12
ram:0004d9bc  cmp r0,r12
ram:0004d9be  bne 0x0004d9d0
ram:0004d9c0  mov 0x1,r6
ram:0004d9c2  jarl 0x000aac3c,lp
ram:0004d9c6  mov 0x1,r19
ram:0004d9c8  movhi 0x108,r0,r1
ram:0004d9cc  st.b r19,0x3c8[r1]
ram:0004d9d0  LAB_ram_0004d9d0: jarl 0x00066e90,lp
ram:0004d9d4  cmp r0,r10
ram:0004d9d6  be 0x0004da0c
ram:0004d9d8  mov 0x0,r6
ram:0004d9da  jarl 0x000aac3c,lp
ram:0004d9de  movhi 0x108,r0,r1
ram:0004d9e2  st.b r0,0x3c8[r1]
ram:0004d9e6  br 0x0004da0c
ram:0004d9e8  LAB_ram_0004d9e8: mov 0x1,r6
ram:0004d9ea  jarl 0x000aac3c,lp
ram:0004d9ee  jarl 0x000b1d06,lp
ram:0004d9f2  movea 0x14,r0,r6
ram:0004d9f6  movea 0x14,r0,r7
ram:0004d9fa  movea 0x28,r0,r8
ram:0004d9fe  movea 0x28,r0,r9
ram:0004da02  jarl 0x000b1e8e,lp
ram:0004da06  mov 0x0,r6
ram:0004da08  jarl 0x000aac3c,lp
ram:0004da0c  LAB_ram_0004da0c: ld.w 0x0[sp],lp
ram:0004da10  add 0x4,sp
ram:0004da12  jmp [lp]
*/
