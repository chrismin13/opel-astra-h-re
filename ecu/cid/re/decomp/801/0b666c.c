// GUIMONO_DispChar @ ram:000b666c  (624 bytes)

/* Draws a character of the default 6x8 or 8x8 font */

void GUIMONO_DispChar(uint param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort *puVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  short sVar12;
  uint uVar13;
  int *piVar14;
  
  piVar14 = *(int **)(DAT_ram_010d4ff4 + 0x18);
  param_1 = param_1 & 0xffff;
  iVar9 = (int)DAT_ram_010d5000;
  iVar10 = (int)DAT_ram_010d4ffe;
  if ((param_1 < *(ushort *)(piVar14 + 3)) || (*(ushort *)((int)piVar14 + 0xe) < param_1)) {
    puVar4 = (ushort *)piVar14[2];
    iVar7 = piVar14[1];
    if ((puVar4 == (ushort *)0x0) || ((param_1 < *puVar4 || (puVar4[1] < param_1))))
    goto LAB_ram_000b6898;
    psVar5 = (short *)(*(int *)(puVar4 + 2) + (param_1 - *puVar4 & 0xffff) * 4);
    param_1 = (uint)*psVar5;
    uVar11 = (uint)psVar5[1];
  }
  else {
    iVar7 = *piVar14;
    param_1 = param_1 - *(ushort *)(piVar14 + 3);
    uVar11 = 0xffffffff;
  }
  if (param_1 != 0xffffffff) {
    uVar1 = (undefined1)piVar14[4];
    uVar8 = (uint)DAT_ram_010d5006;
    bVar2 = *(byte *)(DAT_ram_010d4ff4 + 0x14);
    uVar13 = (int)(short)(ushort)bVar2 * (int)(short)(ushort)*(byte *)((int)piVar14 + 0x12);
    uVar3 = LCD_SetDrawMode(uVar8);
    sVar12 = (short)uVar13;
    LCD_DrawBitmap(iVar10,iVar9,uVar1,bVar2,*(undefined1 *)(DAT_ram_010d4ff4 + 0x16),
                   *(undefined1 *)(DAT_ram_010d4ff4 + 0x17),1,*(undefined1 *)((int)piVar14 + 0x12),
                   (int)(short)param_1 * (int)sVar12 +
                   (int)(short)((param_1 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
                   (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)(short)param_1 * 0x10000 + iVar7,
                   &g_lcd_bk_index);
    if (uVar11 != 0xffffffff) {
      LCD_SetDrawMode(uVar8 | 2);
      LCD_DrawBitmap(iVar10,iVar9,uVar1,bVar2,*(undefined1 *)(DAT_ram_010d4ff4 + 0x16),
                     *(undefined1 *)(DAT_ram_010d4ff4 + 0x17),1,*(undefined1 *)((int)piVar14 + 0x12)
                     ,(int)(short)uVar11 * (int)sVar12 +
                      (int)(short)((uVar11 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
                      (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)(short)uVar11 * 0x10000 + iVar7,
                     &g_lcd_bk_index);
    }
    if ((*(byte *)(DAT_ram_010d4ff4 + 0x14) < *(byte *)(DAT_ram_010d4ff4 + 0x15)) && (uVar8 != 2)) {
      LCD_SetDrawMode(uVar8 ^ 4);
      uVar11 = (uint)*(byte *)(DAT_ram_010d4ff4 + 0x15);
      iVar6 = (int)(short)(ushort)*(byte *)(DAT_ram_010d4ff4 + 0x14) *
              (int)(short)(ushort)*(byte *)(DAT_ram_010d4ff4 + 0x15) + iVar9;
      iVar7 = mul_u16_u32(*(undefined1 *)(DAT_ram_010d4ff4 + 0x16),uVar1);
      LCD_FillRect(iVar10,iVar6,iVar7 + iVar10,uVar11 + iVar9);
    }
    LCD_SetDrawMode(uVar3);
  }
LAB_ram_000b6898:
  DAT_ram_010d4ffe = DAT_ram_010d4ffe + (ushort)*(byte *)((int)piVar14 + 0x11);
  return;
}


/* ---- disassembly ----
ram:000b666c  addi -0x4c,sp,sp
ram:000b6670  st.w lp,0x48[sp]
ram:000b6674  st.w r20,0x44[sp]
ram:000b6678  st.w r21,0x40[sp]
ram:000b667c  st.w r22,0x3c[sp]
ram:000b6680  st.w r23,0x38[sp]
ram:000b6684  st.w r24,0x34[sp]
ram:000b6688  st.w r25,0x30[sp]
ram:000b668c  st.w r26,0x2c[sp]
ram:000b6690  st.w r27,0x28[sp]
ram:000b6694  st.w r28,0x24[sp]
ram:000b6698  st.w r29,0x20[sp]
ram:000b669c  movhi 0x10d,r0,r29
ram:000b66a0  movea 0x4fdc,r29,r29
ram:000b66a4  ld.w 0x18[r29],r28
ram:000b66a8  ld.w 0x18[r28],r28
ram:000b66ac  ld.h 0xc[r28],r10
ram:000b66b0  andi 0xffff,r6,r6
ram:000b66b4  ld.h 0x24[r29],r23
ram:000b66b8  ld.h 0x22[r29],r24
ram:000b66bc  andi 0xffff,r10,r10
ram:000b66c0  cmp r10,r6
ram:000b66c2  bc 0x000b66dc
ram:000b66c4  ld.h 0xe[r28],r12
ram:000b66c8  andi 0xffff,r12,r12
ram:000b66cc  cmp r12,r6
ram:000b66ce  bh 0x000b66dc
ram:000b66d0  ld.w 0x0[r28],r21
ram:000b66d4  mov r6,r26
ram:000b66d6  sub r10,r26
ram:000b66d8  mov -0x1,r25
ram:000b66da  br 0x000b6722
ram:000b66dc  LAB_ram_000b66dc: ld.w 0x8[r28],r11
ram:000b66e0  ld.w 0x4[r28],r21
ram:000b66e4  cmp r0,r11
ram:000b66e6  bne 0x000b66ec
ram:000b66e8  jr 0x000b6898
ram:000b66ec  LAB_ram_000b66ec: ld.h 0x0[r11],r12
ram:000b66f0  andi 0xffff,r12,r12
ram:000b66f4  cmp r12,r6
ram:000b66f6  bnc 0x000b66fc
ram:000b66f8  jr 0x000b6898
ram:000b66fc  LAB_ram_000b66fc: ld.h 0x2[r11],r13
ram:000b6700  andi 0xffff,r13,r13
ram:000b6704  cmp r13,r6
ram:000b6706  bnh 0x000b670c
ram:000b6708  jr 0x000b6898
ram:000b670c  LAB_ram_000b670c: ld.w 0x4[r11],r11
ram:000b6710  sub r12,r6
ram:000b6712  andi 0xffff,r6,r6
ram:000b6716  shl 0x2,r6
ram:000b6718  add r6,r11
ram:000b671a  ld.h 0x0[r11],r26
ram:000b671e  ld.h 0x2[r11],r25
ram:000b6722  LAB_ram_000b6722: cmp -0x1,r26
ram:000b6724  bne 0x000b672a
ram:000b6726  jr 0x000b6898
ram:000b672a  LAB_ram_000b672a: ld.w 0x18[r29],r9
ram:000b672e  ld.b 0x12[r28],r10
ram:000b6732  ld.b 0x10[r28],r20
ram:000b6736  ld.h 0x2a[r29],r22
ram:000b673a  ld.b 0x14[r9],r9
ram:000b673e  andi 0xff,r10,r10
ram:000b6742  andi 0xff,r20,r20
ram:000b6746  mov r22,r6
ram:000b6748  andi 0xff,r9,r9
ram:000b674c  mov r9,r27
ram:000b674e  mulh r10,r27
ram:000b6750  st.w r9,0x1c[sp]
ram:000b6754  jarl 0x000b2d0e,lp
ram:000b6758  st.b r10,0x1b[sp]
ram:000b675c  mov r26,r10
ram:000b675e  shr 0xf,r10
ram:000b6760  add 0x1,r10
ram:000b6762  shr 0x1,r10
ram:000b6764  mulh r27,r10
ram:000b6766  mov r26,r15
ram:000b6768  mulh r27,r15
ram:000b676a  shl 0x10,r10
ram:000b676c  ld.w 0x18[r29],r11
ram:000b6770  add r10,r15
ram:000b6772  mov r27,r10
ram:000b6774  shr 0xf,r10
ram:000b6776  add 0x1,r10
ram:000b6778  shr 0x1,r10
ram:000b677a  mulh r26,r10
ram:000b677c  ld.b 0x16[r11],r14
ram:000b6780  mov 0x1,r12
ram:000b6782  andi 0xff,r14,r14
ram:000b6786  st.w r14,0x0[sp]
ram:000b678a  ld.b 0x17[r11],r13
ram:000b678e  st.w r12,0x8[sp]
ram:000b6792  mov r24,r6
ram:000b6794  mov r23,r7
ram:000b6796  andi 0xff,r13,r13
ram:000b679a  st.w r13,0x4[sp]
ram:000b679e  ld.b 0x12[r28],r11
ram:000b67a2  mov r20,r8
ram:000b67a4  shl 0x10,r10
ram:000b67a6  ld.w 0x1c[sp],r9
ram:000b67aa  andi 0xff,r11,r11
ram:000b67ae  st.w r11,0xc[sp]
ram:000b67b2  add r10,r15
ram:000b67b4  add r21,r15
ram:000b67b6  st.w r15,0x10[sp]
ram:000b67ba  st.w r29,0x14[sp]
ram:000b67be  jarl 0x000b2ddc,lp
ram:000b67c2  cmp -0x1,r25
ram:000b67c4  be 0x000b6834
ram:000b67c6  ori 0x2,r22,r6
ram:000b67ca  jarl 0x000b2d0e,lp
ram:000b67ce  mov r25,r10
ram:000b67d0  shr 0xf,r10
ram:000b67d2  add 0x1,r10
ram:000b67d4  shr 0x1,r10
ram:000b67d6  mulh r27,r10
ram:000b67d8  mov r25,r11
ram:000b67da  mulh r27,r11
ram:000b67dc  shl 0x10,r10
ram:000b67de  shr 0xf,r27
ram:000b67e0  add r10,r11
ram:000b67e2  addi 0x1,r27,r10
ram:000b67e6  shr 0x1,r10
ram:000b67e8  mulh r25,r10
ram:000b67ea  ld.w 0x18[r29],r12
ram:000b67ee  ld.b 0x16[r12],r17
ram:000b67f2  mov r24,r6
ram:000b67f4  mov 0x1,r15
ram:000b67f6  mov r23,r7
ram:000b67f8  andi 0xff,r17,r17
ram:000b67fc  st.w r17,0x0[sp]
ram:000b6800  ld.b 0x17[r12],r16
ram:000b6804  st.w r15,0x8[sp]
ram:000b6808  ld.w 0x1c[sp],r9
ram:000b680c  mov r20,r8
ram:000b680e  andi 0xff,r16,r16
ram:000b6812  st.w r16,0x4[sp]
ram:000b6816  ld.b 0x12[r28],r14
ram:000b681a  shl 0x10,r10
ram:000b681c  add r10,r11
ram:000b681e  add r21,r11
ram:000b6820  andi 0xff,r14,r14
ram:000b6824  st.w r14,0xc[sp]
ram:000b6828  st.w r11,0x10[sp]
ram:000b682c  st.w r29,0x14[sp]
ram:000b6830  jarl 0x000b2ddc,lp
ram:000b6834  LAB_ram_000b6834: ld.w 0x18[r29],r10
ram:000b6838  ld.b 0x15[r10],r13
ram:000b683c  ld.b 0x14[r10],r12
ram:000b6840  andi 0xff,r13,r13
ram:000b6844  andi 0xff,r12,r12
ram:000b6848  cmp r12,r13
ram:000b684a  bnh 0x000b688c
ram:000b684c  cmp 0x2,r22
ram:000b684e  be 0x000b688c
ram:000b6850  xori 0x4,r22,r6
ram:000b6854  jarl 0x000b2d0e,lp
ram:000b6858  ld.w 0x18[r29],r10
ram:000b685c  ld.b 0x15[r10],r9
ram:000b6860  ld.b 0x14[r10],r12
ram:000b6864  ld.b 0x16[r10],r6
ram:000b6868  andi 0xff,r9,r9
ram:000b686c  andi 0xff,r12,r12
ram:000b6870  mulh r9,r12
ram:000b6872  andi 0xff,r6,r6
ram:000b6876  mov r20,r7
ram:000b6878  add r23,r12
ram:000b687a  jarl 0x000bb7a0,lp
ram:000b687e  mov r10,r8
ram:000b6880  add r24,r8
ram:000b6882  mov r24,r6
ram:000b6884  mov r12,r7
ram:000b6886  add r23,r9
ram:000b6888  jarl 0x000b2d3e,lp
ram:000b688c  LAB_ram_000b688c: ld.b 0x1b[sp],r6
ram:000b6890  andi 0xff,r6,r6
ram:000b6894  jarl 0x000b2d0e,lp
ram:000b6898  LAB_ram_000b6898: ld.b 0x11[r28],r15
ram:000b689c  ld.h 0x22[r29],r14
ram:000b68a0  andi 0xff,r15,r15
ram:000b68a4  add r15,r14
ram:000b68a6  st.h r14,0x22[r29]
ram:000b68aa  ld.w 0x44[sp],r20
ram:000b68ae  ld.w 0x40[sp],r21
ram:000b68b2  ld.w 0x3c[sp],r22
ram:000b68b6  ld.w 0x38[sp],r23
ram:000b68ba  ld.w 0x34[sp],r24
ram:000b68be  ld.w 0x30[sp],r25
ram:000b68c2  ld.w 0x2c[sp],r26
ram:000b68c6  ld.w 0x28[sp],r27
ram:000b68ca  ld.w 0x24[sp],r28
ram:000b68ce  ld.w 0x20[sp],r29
ram:000b68d2  ld.w 0x48[sp],lp
ram:000b68d6  addi 0x4c,sp,sp
ram:000b68da  jmp [lp]
*/
