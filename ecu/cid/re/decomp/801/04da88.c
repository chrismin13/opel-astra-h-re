// CDisplayManager_Paint @ ram:0004da88  (150 bytes)

/* repaints what is marked and flushes; with a wrong template version only a filled square 14h..28h
   is drawn */

void CDisplayManager_Paint(void)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if ((DAT_ram_0011c76e == 0) && (template_db == 0x15c)) {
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
ram:0004da88  add -0x4,sp
ram:0004da8a  st.w lp,0x0[sp]
ram:0004da8e  movhi 0x12,r0,r17
ram:0004da92  ld.hu -0x3892[r17],r17
ram:0004da96  mov 0x0,r10
ram:0004da98  cmp r0,r17
ram:0004da9a  bne 0x0004daac
ram:0004da9c  movhi 0x12,r0,r16
ram:0004daa0  ld.hu -0x3894[r16],r16
ram:0004daa4  addi -0x15c,r16,r0
ram:0004daa8  bne 0x0004daac
ram:0004daaa  mov 0x1,r10
ram:0004daac  LAB_ram_0004daac: zxb r10
ram:0004daae  cmp r0,r10
ram:0004dab0  be 0x0004daf2
ram:0004dab2  movhi 0x108,r0,r13
ram:0004dab6  ld.bu 0x3dc[r13],r13
ram:0004daba  cmp r0,r13
ram:0004dabc  be 0x0004db16
ram:0004dabe  movhi 0x108,r0,r12
ram:0004dac2  ld.bu 0x3c8[r12],r12
ram:0004dac6  cmp r0,r12
ram:0004dac8  bne 0x0004dada
ram:0004daca  mov 0x1,r6
ram:0004dacc  jarl 0x000abaec,lp
ram:0004dad0  mov 0x1,r19
ram:0004dad2  movhi 0x108,r0,r1
ram:0004dad6  st.b r19,0x3c8[r1]
ram:0004dada  LAB_ram_0004dada: jarl 0x00066fb2,lp
ram:0004dade  cmp r0,r10
ram:0004dae0  be 0x0004db16
ram:0004dae2  mov 0x0,r6
ram:0004dae4  jarl 0x000abaec,lp
ram:0004dae8  movhi 0x108,r0,r1
ram:0004daec  st.b r0,0x3c8[r1]
ram:0004daf0  br 0x0004db16
ram:0004daf2  LAB_ram_0004daf2: mov 0x1,r6
ram:0004daf4  jarl 0x000abaec,lp
ram:0004daf8  jarl 0x000b2bb6,lp
ram:0004dafc  movea 0x14,r0,r6
ram:0004db00  movea 0x14,r0,r7
ram:0004db04  movea 0x28,r0,r8
ram:0004db08  movea 0x28,r0,r9
ram:0004db0c  jarl 0x000b2d3e,lp
ram:0004db10  mov 0x0,r6
ram:0004db12  jarl 0x000abaec,lp
ram:0004db16  LAB_ram_0004db16: ld.w 0x0[sp],lp
ram:0004db1a  add 0x4,sp
ram:0004db1c  jmp [lp]
*/
