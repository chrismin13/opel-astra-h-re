// GUIPROP_DispChar @ ram:000b117c  (358 bytes)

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
  
  iVar9 = (int)DAT_ram_010d46de;
  puVar2 = (ushort *)GUIPROP_FindChar(*(undefined4 *)(DAT_ram_010d46cc + 0x18),param_1 & 0xffff);
  if (puVar2 != (ushort *)0x0) {
    pbVar10 = (byte *)(((param_1 & 0xffff) - (uint)*puVar2) * 8 + *(int *)(puVar2 + 2));
    bVar1 = pbVar10[2];
    uVar3 = LCD_SetDrawMode(iVar9);
    LCD_DrawBitmap((int)DAT_ram_010d46d6,(int)DAT_ram_010d46d8,*pbVar10,
                   *(undefined1 *)(DAT_ram_010d46cc + 0x14),*(undefined1 *)(DAT_ram_010d46cc + 0x16)
                   ,*(undefined1 *)(DAT_ram_010d46cc + 0x17),1,bVar1,*(undefined4 *)(pbVar10 + 4),
                   &g_lcd_bk_index);
    uVar8 = (uint)*(byte *)(DAT_ram_010d46cc + 0x14);
    if (uVar8 < *(byte *)(DAT_ram_010d46cc + 0x15)) {
      iVar4 = mul_u16_u32((uint)*(byte *)(DAT_ram_010d46cc + 0x15),
                          *(undefined1 *)(DAT_ram_010d46cc + 0x17));
      iVar5 = mul_u16_u32(uVar8);
      if (iVar9 != 2) {
        uVar6 = GUI_GetColor();
        uVar7 = GUI_GetBkColor();
        GUI_SetColor(uVar7);
        LCD_FillRect((int)DAT_ram_010d46d6,iVar5 + DAT_ram_010d46d8,
                     (uint)*pbVar10 + (int)DAT_ram_010d46d6,iVar4 + DAT_ram_010d46d8);
        GUI_SetColor(uVar6);
      }
    }
    LCD_SetDrawMode(uVar3);
    DAT_ram_010d46d6 =
         DAT_ram_010d46d6 + (ushort)pbVar10[1] * (ushort)*(byte *)(DAT_ram_010d46cc + 0x16);
  }
  return;
}


/* ---- disassembly ----
ram:000b117c  addi -0x34,sp,sp
ram:000b1180  st.w lp,0x30[sp]
ram:000b1184  st.w r24,0x2c[sp]
ram:000b1188  st.w r25,0x28[sp]
ram:000b118c  st.w r26,0x24[sp]
ram:000b1190  st.w r27,0x20[sp]
ram:000b1194  st.w r28,0x1c[sp]
ram:000b1198  andi 0xffff,r6,r28
ram:000b119c  st.w r29,0x18[sp]
ram:000b11a0  movhi 0x10d,r0,r29
ram:000b11a4  movea 0x46b4,r29,r29
ram:000b11a8  ld.w 0x18[r29],r6
ram:000b11ac  ld.w 0x18[r6],r6
ram:000b11b0  mov r28,r7
ram:000b11b2  ld.h 0x2a[r29],r27
ram:000b11b6  jarl 0x000b10ca,lp
ram:000b11ba  cmp r0,r10
ram:000b11bc  bne 0x000b11c2
ram:000b11be  jr 0x000b12c0
ram:000b11c2  LAB_ram_000b11c2: mov r28,r15
ram:000b11c4  ld.h 0x0[r10],r28
ram:000b11c8  ld.w 0x4[r10],r10
ram:000b11cc  andi 0xffff,r28,r28
ram:000b11d0  subr r15,r28
ram:000b11d2  shl 0x3,r28
ram:000b11d4  add r10,r28
ram:000b11d6  ld.b 0x2[r28],r26
ram:000b11da  mov r27,r6
ram:000b11dc  andi 0xff,r26,r26
ram:000b11e0  jarl 0x000b1e5e,lp
ram:000b11e4  mov r10,r25
ram:000b11e6  ld.w 0x18[r29],r10
ram:000b11ea  ld.h 0x22[r29],r6
ram:000b11ee  ld.h 0x24[r29],r7
ram:000b11f2  ld.b 0x16[r10],r13
ram:000b11f6  ld.b 0x14[r10],r9
ram:000b11fa  mov 0x1,r11
ram:000b11fc  ld.b 0x0[r28],r8
ram:000b1200  andi 0xff,r13,r13
ram:000b1204  st.w r13,0x0[sp]
ram:000b1208  ld.b 0x17[r10],r12
ram:000b120c  st.w r11,0x8[sp]
ram:000b1210  st.w r26,0xc[sp]
ram:000b1214  andi 0xff,r12,r12
ram:000b1218  st.w r12,0x4[sp]
ram:000b121c  ld.w 0x4[r28],r10
ram:000b1220  andi 0xff,r8,r8
ram:000b1224  st.w r29,0x14[sp]
ram:000b1228  andi 0xff,r9,r9
ram:000b122c  st.w r10,0x10[sp]
ram:000b1230  jarl 0x000b1f2c,lp
ram:000b1234  ld.w 0x18[r29],r10
ram:000b1238  ld.b 0x15[r10],r6
ram:000b123c  ld.b 0x14[r10],r12
ram:000b1240  andi 0xff,r6,r6
ram:000b1244  andi 0xff,r12,r12
ram:000b1248  cmp r12,r6
ram:000b124a  bnh 0x000b129a
ram:000b124c  ld.b 0x17[r10],r7
ram:000b1250  andi 0xff,r7,r7
ram:000b1254  jarl 0x000ba8f0,lp
ram:000b1258  mov r10,r26
ram:000b125a  mov r12,r6
ram:000b125c  jarl 0x000ba8f0,lp
ram:000b1260  mov r10,r24
ram:000b1262  cmp 0x2,r27
ram:000b1264  be 0x000b129a
ram:000b1266  jarl 0x000b0d58,lp
ram:000b126a  mov r10,r27
ram:000b126c  jarl 0x000b0d74,lp
ram:000b1270  mov r10,r6
ram:000b1272  jarl 0x000b0e68,lp
ram:000b1276  ld.h 0x24[r29],r10
ram:000b127a  ld.h 0x22[r29],r6
ram:000b127e  ld.b 0x0[r28],r8
ram:000b1282  mov r24,r7
ram:000b1284  add r10,r7
ram:000b1286  mov r26,r9
ram:000b1288  andi 0xff,r8,r8
ram:000b128c  add r6,r8
ram:000b128e  add r10,r9
ram:000b1290  jarl 0x000b1e8e,lp
ram:000b1294  mov r27,r6
ram:000b1296  jarl 0x000b0e68,lp
ram:000b129a  LAB_ram_000b129a: mov r25,r6
ram:000b129c  jarl 0x000b1e5e,lp
ram:000b12a0  ld.w 0x18[r29],r11
ram:000b12a4  ld.b 0x1[r28],r10
ram:000b12a8  ld.b 0x16[r11],r11
ram:000b12ac  andi 0xff,r10,r10
ram:000b12b0  andi 0xff,r11,r11
ram:000b12b4  mulh r11,r10
ram:000b12b6  ld.h 0x22[r29],r11
ram:000b12ba  add r10,r11
ram:000b12bc  st.h r11,0x22[r29]
ram:000b12c0  LAB_ram_000b12c0: ld.w 0x2c[sp],r24
ram:000b12c4  ld.w 0x28[sp],r25
ram:000b12c8  ld.w 0x24[sp],r26
ram:000b12cc  ld.w 0x20[sp],r27
ram:000b12d0  ld.w 0x1c[sp],r28
ram:000b12d4  ld.w 0x18[sp],r29
ram:000b12d8  ld.w 0x30[sp],lp
ram:000b12dc  addi 0x34,sp,sp
ram:000b12e0  jmp [lp]
*/
