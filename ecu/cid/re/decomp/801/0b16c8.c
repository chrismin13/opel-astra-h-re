// GL_DrawBitmap @ ram:000b16c8  (290 bytes)

/* Bitmap through its own draw method or LCD_DrawBitmap */

void GL_DrawBitmap(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 6);
  uVar2 = GUI_SetDrawMode(0);
  if ((iVar4 == 0) || (*(char *)(iVar4 + 4) == '\0')) {
    uVar1 = uVar2 & 0xfffffffd;
  }
  else {
    uVar1 = uVar2 | 2;
  }
  GUI_SetDrawMode(uVar1);
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    puVar3 = (undefined1 *)LCD_GetPalette(*(undefined4 *)(param_1 + 6));
    if ((puVar3 == (undefined1 *)0x0) && (puVar3 = &g_lcd_bk_index, param_1[3] != 1)) {
      puVar3 = (undefined1 *)0x0;
    }
    LCD_DrawBitmap(param_2,param_3,*param_1,param_1[1],1,1,param_1[3],param_1[2],
                   *(undefined4 *)(param_1 + 4),puVar3);
  }
  else {
    (*(code *)**(undefined4 **)(param_1 + 8))
              (param_2,param_3,*param_1,param_1[1],*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 6),1,1);
  }
  GUI_SetDrawMode(uVar2);
  return;
}


/* ---- disassembly ----
ram:000b16c8  addi -0x30,sp,sp
ram:000b16cc  st.w lp,0x2c[sp]
ram:000b16d0  st.w r26,0x24[sp]
ram:000b16d4  mov r7,r26
ram:000b16d6  st.w r25,0x28[sp]
ram:000b16da  mov r8,r25
ram:000b16dc  st.w r27,0x20[sp]
ram:000b16e0  st.w r28,0x1c[sp]
ram:000b16e4  st.w r29,0x18[sp]
ram:000b16e8  mov r6,r29
ram:000b16ea  ld.w 0xc[r29],r27
ram:000b16ee  mov 0x0,r6
ram:000b16f0  jarl 0x000b1d20,lp
ram:000b16f4  mov r10,r28
ram:000b16f6  cmp r0,r27
ram:000b16f8  be 0x000b1708
ram:000b16fa  ld.b 0x4[r27],r17
ram:000b16fe  cmp r0,r17
ram:000b1700  be 0x000b1708
ram:000b1702  ori 0x2,r28,r6
ram:000b1706  br 0x000b170c
ram:000b1708  LAB_ram_000b1708: mov -0x3,r6
ram:000b170a  and r28,r6
ram:000b170c  LAB_ram_000b170c: jarl 0x000b1d20,lp
ram:000b1710  ld.w 0x10[r29],r16
ram:000b1714  cmp r0,r16
ram:000b1716  be 0x000b175c
ram:000b1718  mov r26,r6
ram:000b171a  ld.w 0x8[r29],r13
ram:000b171e  mov r25,r7
ram:000b1720  ld.h 0x0[r29],r15
ram:000b1724  ld.h 0x2[r29],r14
ram:000b1728  st.w r13,0x0[sp]
ram:000b172c  ld.w 0xc[r29],r12
ram:000b1730  andi 0xffff,r15,r15
ram:000b1734  mov r15,r8
ram:000b1736  andi 0xffff,r14,r14
ram:000b173a  st.w r12,0x4[sp]
ram:000b173e  mov 0x1,r11
ram:000b1740  st.w r11,0x8[sp]
ram:000b1744  mov 0x1,r10
ram:000b1746  st.w r10,0xc[sp]
ram:000b174a  ld.w 0x0[r16],r17
ram:000b174e  mov r14,r9
ram:000b1750  movhi 0xb,r0,lp
ram:000b1754  movea 0x175a,lp,lp
ram:000b1758  jmp [r17]
ram:000b175a  br 0x000b17c6
ram:000b175c  LAB_ram_000b175c: ld.w 0xc[r29],r6
ram:000b1760  jarl 0x000b32d0,lp
ram:000b1764  mov r10,r12
ram:000b1766  cmp r0,r12
ram:000b1768  bne 0x000b1780
ram:000b176a  ld.h 0x6[r29],r16
ram:000b176e  movhi 0x10d,r0,r12
ram:000b1772  movea 0x4fdc,r12,r12
ram:000b1776  andi 0xffff,r16,r16
ram:000b177a  cmp 0x1,r16
ram:000b177c  be 0x000b1780
ram:000b177e  mov 0x0,r12
ram:000b1780  LAB_ram_000b1780: ld.h 0x0[r29],r8
ram:000b1784  ld.h 0x2[r29],r9
ram:000b1788  mov 0x1,r13
ram:000b178a  st.w r13,0x0[sp]
ram:000b178e  st.w r13,0x4[sp]
ram:000b1792  ld.h 0x6[r29],r11
ram:000b1796  andi 0xffff,r11,r11
ram:000b179a  st.w r11,0x8[sp]
ram:000b179e  ld.h 0x4[r29],r10
ram:000b17a2  mov r26,r6
ram:000b17a4  mov r25,r7
ram:000b17a6  andi 0xffff,r10,r10
ram:000b17aa  st.w r10,0xc[sp]
ram:000b17ae  ld.w 0x8[r29],r17
ram:000b17b2  st.w r12,0x14[sp]
ram:000b17b6  andi 0xffff,r8,r8
ram:000b17ba  andi 0xffff,r9,r9
ram:000b17be  st.w r17,0x10[sp]
ram:000b17c2  jarl 0x000b2ddc,lp
ram:000b17c6  LAB_ram_000b17c6: mov r28,r6
ram:000b17c8  jarl 0x000b1d20,lp
ram:000b17cc  ld.w 0x28[sp],r25
ram:000b17d0  ld.w 0x24[sp],r26
ram:000b17d4  ld.w 0x20[sp],r27
ram:000b17d8  ld.w 0x1c[sp],r28
ram:000b17dc  ld.w 0x18[sp],r29
ram:000b17e0  ld.w 0x2c[sp],lp
ram:000b17e4  addi 0x30,sp,sp
ram:000b17e8  jmp [lp]
*/
