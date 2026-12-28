// GUIPROP_DispChar @ ram:000b202c  (358 bytes)

/* Draws a character of a proportional font */

void GUIPROP_DispChar(uint param_1)

{
  byte bVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  
  iVar9 = (int)DAT_ram_010d5006;
  puVar2 = (ushort *)GUIPROP_FindChar(*(undefined4 *)(DAT_ram_010d4ff4 + 0x18),param_1 & 0xffff);
  if (puVar2 != (ushort *)0x0) {
    pbVar10 = (byte *)(((param_1 & 0xffff) - (uint)*puVar2) * 8 + *(int *)(puVar2 + 2));
    bVar1 = pbVar10[2];
    uVar3 = LCD_SetDrawMode(iVar9);
    LCD_DrawBitmap((int)DAT_ram_010d4ffe,(int)DAT_ram_010d5000,*pbVar10,
                   *(undefined1 *)(DAT_ram_010d4ff4 + 0x14),*(undefined1 *)(DAT_ram_010d4ff4 + 0x16)
                   ,*(undefined1 *)(DAT_ram_010d4ff4 + 0x17),1,bVar1,*(undefined4 *)(pbVar10 + 4),
                   &g_lcd_bk_index);
    uVar8 = (uint)*(byte *)(DAT_ram_010d4ff4 + 0x14);
    if (uVar8 < *(byte *)(DAT_ram_010d4ff4 + 0x15)) {
      iVar4 = mul_u16_u32((uint)*(byte *)(DAT_ram_010d4ff4 + 0x15),
                          *(undefined1 *)(DAT_ram_010d4ff4 + 0x17));
      iVar5 = mul_u16_u32(uVar8);
      if (iVar9 != 2) {
        uVar6 = GUI_GetColor();
        uVar7 = GUI_GetBkColor();
        GUI_SetColor(uVar7);
        LCD_FillRect((int)DAT_ram_010d4ffe,iVar5 + DAT_ram_010d5000,
                     (uint)*pbVar10 + (int)DAT_ram_010d4ffe,iVar4 + DAT_ram_010d5000);
        GUI_SetColor(uVar6);
      }
    }
    LCD_SetDrawMode(uVar3);
    DAT_ram_010d4ffe =
         DAT_ram_010d4ffe + (ushort)pbVar10[1] * (ushort)*(byte *)(DAT_ram_010d4ff4 + 0x16);
  }
  return;
}


/* ---- disassembly ----
ram:000b202c  addi -0x34,sp,sp
ram:000b2030  st.w lp,0x30[sp]
ram:000b2034  st.w r24,0x2c[sp]
ram:000b2038  st.w r25,0x28[sp]
ram:000b203c  st.w r26,0x24[sp]
ram:000b2040  st.w r27,0x20[sp]
ram:000b2044  st.w r28,0x1c[sp]
ram:000b2048  andi 0xffff,r6,r28
ram:000b204c  st.w r29,0x18[sp]
ram:000b2050  movhi 0x10d,r0,r29
ram:000b2054  movea 0x4fdc,r29,r29
ram:000b2058  ld.w 0x18[r29],r6
ram:000b205c  ld.w 0x18[r6],r6
ram:000b2060  mov r28,r7
ram:000b2062  ld.h 0x2a[r29],r27
ram:000b2066  jarl 0x000b1f7a,lp
ram:000b206a  cmp r0,r10
ram:000b206c  bne 0x000b2072
ram:000b206e  jr 0x000b2170
ram:000b2072  LAB_ram_000b2072: mov r28,r15
ram:000b2074  ld.h 0x0[r10],r28
ram:000b2078  ld.w 0x4[r10],r10
ram:000b207c  andi 0xffff,r28,r28
ram:000b2080  subr r15,r28
ram:000b2082  shl 0x3,r28
ram:000b2084  add r10,r28
ram:000b2086  ld.b 0x2[r28],r26
ram:000b208a  mov r27,r6
ram:000b208c  andi 0xff,r26,r26
ram:000b2090  jarl 0x000b2d0e,lp
ram:000b2094  mov r10,r25
ram:000b2096  ld.w 0x18[r29],r10
ram:000b209a  ld.h 0x22[r29],r6
ram:000b209e  ld.h 0x24[r29],r7
ram:000b20a2  ld.b 0x16[r10],r13
ram:000b20a6  ld.b 0x14[r10],r9
ram:000b20aa  mov 0x1,r11
ram:000b20ac  ld.b 0x0[r28],r8
ram:000b20b0  andi 0xff,r13,r13
ram:000b20b4  st.w r13,0x0[sp]
ram:000b20b8  ld.b 0x17[r10],r12
ram:000b20bc  st.w r11,0x8[sp]
ram:000b20c0  st.w r26,0xc[sp]
ram:000b20c4  andi 0xff,r12,r12
ram:000b20c8  st.w r12,0x4[sp]
ram:000b20cc  ld.w 0x4[r28],r10
ram:000b20d0  andi 0xff,r8,r8
ram:000b20d4  st.w r29,0x14[sp]
ram:000b20d8  andi 0xff,r9,r9
ram:000b20dc  st.w r10,0x10[sp]
ram:000b20e0  jarl 0x000b2ddc,lp
ram:000b20e4  ld.w 0x18[r29],r10
ram:000b20e8  ld.b 0x15[r10],r6
ram:000b20ec  ld.b 0x14[r10],r12
ram:000b20f0  andi 0xff,r6,r6
ram:000b20f4  andi 0xff,r12,r12
ram:000b20f8  cmp r12,r6
ram:000b20fa  bnh 0x000b214a
ram:000b20fc  ld.b 0x17[r10],r7
ram:000b2100  andi 0xff,r7,r7
ram:000b2104  jarl 0x000bb7a0,lp
ram:000b2108  mov r10,r26
ram:000b210a  mov r12,r6
ram:000b210c  jarl 0x000bb7a0,lp
ram:000b2110  mov r10,r24
ram:000b2112  cmp 0x2,r27
ram:000b2114  be 0x000b214a
ram:000b2116  jarl 0x000b1c08,lp
ram:000b211a  mov r10,r27
ram:000b211c  jarl 0x000b1c24,lp
ram:000b2120  mov r10,r6
ram:000b2122  jarl 0x000b1d18,lp
ram:000b2126  ld.h 0x24[r29],r10
ram:000b212a  ld.h 0x22[r29],r6
ram:000b212e  ld.b 0x0[r28],r8
ram:000b2132  mov r24,r7
ram:000b2134  add r10,r7
ram:000b2136  mov r26,r9
ram:000b2138  andi 0xff,r8,r8
ram:000b213c  add r6,r8
ram:000b213e  add r10,r9
ram:000b2140  jarl 0x000b2d3e,lp
ram:000b2144  mov r27,r6
ram:000b2146  jarl 0x000b1d18,lp
ram:000b214a  LAB_ram_000b214a: mov r25,r6
ram:000b214c  jarl 0x000b2d0e,lp
ram:000b2150  ld.w 0x18[r29],r11
ram:000b2154  ld.b 0x1[r28],r10
ram:000b2158  ld.b 0x16[r11],r11
ram:000b215c  andi 0xff,r10,r10
ram:000b2160  andi 0xff,r11,r11
ram:000b2164  mulh r11,r10
ram:000b2166  ld.h 0x22[r29],r11
ram:000b216a  add r10,r11
ram:000b216c  st.h r11,0x22[r29]
ram:000b2170  LAB_ram_000b2170: ld.w 0x2c[sp],r24
ram:000b2174  ld.w 0x28[sp],r25
ram:000b2178  ld.w 0x24[sp],r26
ram:000b217c  ld.w 0x20[sp],r27
ram:000b2180  ld.w 0x1c[sp],r28
ram:000b2184  ld.w 0x18[sp],r29
ram:000b2188  ld.w 0x30[sp],lp
ram:000b218c  addi 0x34,sp,sp
ram:000b2190  jmp [lp]
*/
