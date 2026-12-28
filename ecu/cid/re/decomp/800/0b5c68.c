// GUI_MEMDEV_Select @ ram:000b5c68  (154 bytes)

/* Drawing goes to a memory device or back to the display */

int GUI_MEMDEV_Select(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_010d4700;
  if (param_1 == 0) {
    GUI_SelectLCD();
  }
  else {
    iVar2 = GUI_ALLOC_h2p((int)param_1);
    WM_Deactivate();
    if (DAT_ram_010d4700 == 0) {
      DAT_ram_010d4702 = DAT_ram_010d46b8;
      DAT_ram_010d4704 = DAT_ram_010d46ba;
      DAT_ram_010d4706 = DAT_ram_010d46bc;
      DAT_ram_010d4708 = DAT_ram_010d46be;
    }
    DAT_ram_010d46fc = *(undefined4 *)(iVar2 + 0x28);
    DAT_ram_010d4700 = param_1;
    lcd_refresh_colors();
    LCD_GetMaxClipRect();
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b5c68  addi -0x14,sp,sp
ram:000b5c6c  st.w lp,0x10[sp]
ram:000b5c70  st.w r28,0x4[sp]
ram:000b5c74  mov r6,r28
ram:000b5c76  shl 0x10,r28
ram:000b5c78  sar 0x10,r28
ram:000b5c7a  st.w r26,0xc[sp]
ram:000b5c7e  st.w r27,0x8[sp]
ram:000b5c82  st.w r29,0x0[sp]
ram:000b5c86  movhi 0x10d,r0,r29
ram:000b5c8a  movea 0x46b4,r29,r29
ram:000b5c8e  ld.h 0x4c[r29],r27
ram:000b5c92  bne 0x000b5c9a
ram:000b5c94  jarl 0x000b69cc,lp
ram:000b5c98  br 0x000b5ce2
ram:000b5c9a  LAB_ram_000b5c9a: mov r28,r6
ram:000b5c9c  jarl 0x000b54a4,lp
ram:000b5ca0  mov r10,r26
ram:000b5ca2  jarl 0x000b392c,lp
ram:000b5ca6  ld.h 0x4c[r29],r15
ram:000b5caa  cmp r0,r15
ram:000b5cac  bne 0x000b5cce
ram:000b5cae  ld.h 0x4[r29],r12
ram:000b5cb2  ld.h 0x6[r29],r11
ram:000b5cb6  ld.h 0x8[r29],r10
ram:000b5cba  ld.h 0xa[r29],r17
ram:000b5cbe  st.h r12,0x4e[r29]
ram:000b5cc2  st.h r11,0x50[r29]
ram:000b5cc6  st.h r10,0x52[r29]
ram:000b5cca  st.h r17,0x54[r29]
ram:000b5cce  LAB_ram_000b5cce: ld.w 0x28[r26],r16
ram:000b5cd2  st.h r28,0x4c[r29]
ram:000b5cd6  st.w r16,0x48[r29]
ram:000b5cda  jarl 0x000b6a0a,lp
ram:000b5cde  jarl 0x000b1e32,lp
ram:000b5ce2  LAB_ram_000b5ce2: mov r27,r10
ram:000b5ce4  ld.w 0x8[sp],r27
ram:000b5ce8  ld.w 0x4[sp],r28
ram:000b5cec  ld.w 0x10[sp],lp
ram:000b5cf0  ld.w 0x0[sp],r29
ram:000b5cf4  ld.w 0xc[sp],r26
ram:000b5cf8  shl 0x10,r10
ram:000b5cfa  sar 0x10,r10
ram:000b5cfc  addi 0x14,sp,sp
ram:000b5d00  jmp [lp]
*/
