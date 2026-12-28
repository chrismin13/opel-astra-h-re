// GUI_MEMDEV_Select @ ram:000b6b18  (154 bytes)

/* Drawing goes to a memory device or back to the display */

int GUI_MEMDEV_Select(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_010d5028;
  if (param_1 == 0) {
    GUI_SelectLCD();
  }
  else {
    iVar2 = GUI_ALLOC_h2p((int)param_1);
    WM_Deactivate();
    if (DAT_ram_010d5028 == 0) {
      DAT_ram_010d502a = DAT_ram_010d4fe0;
      DAT_ram_010d502c = DAT_ram_010d4fe2;
      DAT_ram_010d502e = DAT_ram_010d4fe4;
      DAT_ram_010d5030 = DAT_ram_010d4fe6;
    }
    DAT_ram_010d5024 = *(undefined4 *)(iVar2 + 0x28);
    DAT_ram_010d5028 = param_1;
    lcd_refresh_colors();
    LCD_GetMaxClipRect();
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b6b18  addi -0x14,sp,sp
ram:000b6b1c  st.w lp,0x10[sp]
ram:000b6b20  st.w r28,0x4[sp]
ram:000b6b24  mov r6,r28
ram:000b6b26  shl 0x10,r28
ram:000b6b28  sar 0x10,r28
ram:000b6b2a  st.w r26,0xc[sp]
ram:000b6b2e  st.w r27,0x8[sp]
ram:000b6b32  st.w r29,0x0[sp]
ram:000b6b36  movhi 0x10d,r0,r29
ram:000b6b3a  movea 0x4fdc,r29,r29
ram:000b6b3e  ld.h 0x4c[r29],r27
ram:000b6b42  bne 0x000b6b4a
ram:000b6b44  jarl 0x000b787c,lp
ram:000b6b48  br 0x000b6b92
ram:000b6b4a  LAB_ram_000b6b4a: mov r28,r6
ram:000b6b4c  jarl 0x000b6354,lp
ram:000b6b50  mov r10,r26
ram:000b6b52  jarl 0x000b47dc,lp
ram:000b6b56  ld.h 0x4c[r29],r15
ram:000b6b5a  cmp r0,r15
ram:000b6b5c  bne 0x000b6b7e
ram:000b6b5e  ld.h 0x4[r29],r12
ram:000b6b62  ld.h 0x6[r29],r11
ram:000b6b66  ld.h 0x8[r29],r10
ram:000b6b6a  ld.h 0xa[r29],r17
ram:000b6b6e  st.h r12,0x4e[r29]
ram:000b6b72  st.h r11,0x50[r29]
ram:000b6b76  st.h r10,0x52[r29]
ram:000b6b7a  st.h r17,0x54[r29]
ram:000b6b7e  LAB_ram_000b6b7e: ld.w 0x28[r26],r16
ram:000b6b82  st.h r28,0x4c[r29]
ram:000b6b86  st.w r16,0x48[r29]
ram:000b6b8a  jarl 0x000b78ba,lp
ram:000b6b8e  jarl 0x000b2ce2,lp
ram:000b6b92  LAB_ram_000b6b92: mov r27,r10
ram:000b6b94  ld.w 0x8[sp],r27
ram:000b6b98  ld.w 0x4[sp],r28
ram:000b6b9c  ld.w 0x10[sp],lp
ram:000b6ba0  ld.w 0x0[sp],r29
ram:000b6ba4  ld.w 0xc[sp],r26
ram:000b6ba8  shl 0x10,r10
ram:000b6baa  sar 0x10,r10
ram:000b6bac  addi 0x14,sp,sp
ram:000b6bb0  jmp [lp]
*/
