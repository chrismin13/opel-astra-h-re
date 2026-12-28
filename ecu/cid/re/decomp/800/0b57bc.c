// GUIMONO_DispChar @ ram:000b57bc  (624 bytes)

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
  
  piVar14 = *(int **)(DAT_ram_010d46cc + 0x18);
  param_1 = param_1 & 0xffff;
  iVar9 = (int)DAT_ram_010d46d8;
  iVar10 = (int)DAT_ram_010d46d6;
  if ((param_1 < *(ushort *)(piVar14 + 3)) || (*(ushort *)((int)piVar14 + 0xe) < param_1)) {
    puVar4 = (ushort *)piVar14[2];
    iVar7 = piVar14[1];
    if ((puVar4 == (ushort *)0x0) || ((param_1 < *puVar4 || (puVar4[1] < param_1))))
    goto LAB_ram_000b59e8;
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
    uVar8 = (uint)DAT_ram_010d46de;
    bVar2 = *(byte *)(DAT_ram_010d46cc + 0x14);
    uVar13 = (int)(short)(ushort)bVar2 * (int)(short)(ushort)*(byte *)((int)piVar14 + 0x12);
    uVar3 = LCD_SetDrawMode(uVar8);
    sVar12 = (short)uVar13;
    LCD_DrawBitmap(iVar10,iVar9,uVar1,bVar2,*(undefined1 *)(DAT_ram_010d46cc + 0x16),
                   *(undefined1 *)(DAT_ram_010d46cc + 0x17),1,*(undefined1 *)((int)piVar14 + 0x12),
                   (int)(short)param_1 * (int)sVar12 +
                   (int)(short)((param_1 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
                   (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)(short)param_1 * 0x10000 + iVar7,
                   &g_lcd_bk_index);
    if (uVar11 != 0xffffffff) {
      LCD_SetDrawMode(uVar8 | 2);
      LCD_DrawBitmap(iVar10,iVar9,uVar1,bVar2,*(undefined1 *)(DAT_ram_010d46cc + 0x16),
                     *(undefined1 *)(DAT_ram_010d46cc + 0x17),1,*(undefined1 *)((int)piVar14 + 0x12)
                     ,(int)(short)uVar11 * (int)sVar12 +
                      (int)(short)((uVar11 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
                      (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)(short)uVar11 * 0x10000 + iVar7,
                     &g_lcd_bk_index);
    }
    if ((*(byte *)(DAT_ram_010d46cc + 0x14) < *(byte *)(DAT_ram_010d46cc + 0x15)) && (uVar8 != 2)) {
      LCD_SetDrawMode(uVar8 ^ 4);
      uVar11 = (uint)*(byte *)(DAT_ram_010d46cc + 0x15);
      iVar6 = (int)(short)(ushort)*(byte *)(DAT_ram_010d46cc + 0x14) *
              (int)(short)(ushort)*(byte *)(DAT_ram_010d46cc + 0x15) + iVar9;
      iVar7 = mul_u16_u32(*(undefined1 *)(DAT_ram_010d46cc + 0x16),uVar1);
      LCD_FillRect(iVar10,iVar6,iVar7 + iVar10,uVar11 + iVar9);
    }
    LCD_SetDrawMode(uVar3);
  }
LAB_ram_000b59e8:
  DAT_ram_010d46d6 = DAT_ram_010d46d6 + (ushort)*(byte *)((int)piVar14 + 0x11);
  return;
}


/* ---- disassembly ----
ram:000b57bc  addi -0x4c,sp,sp
ram:000b57c0  st.w lp,0x48[sp]
ram:000b57c4  st.w r20,0x44[sp]
ram:000b57c8  st.w r21,0x40[sp]
ram:000b57cc  st.w r22,0x3c[sp]
ram:000b57d0  st.w r23,0x38[sp]
ram:000b57d4  st.w r24,0x34[sp]
ram:000b57d8  st.w r25,0x30[sp]
ram:000b57dc  st.w r26,0x2c[sp]
ram:000b57e0  st.w r27,0x28[sp]
ram:000b57e4  st.w r28,0x24[sp]
ram:000b57e8  st.w r29,0x20[sp]
ram:000b57ec  movhi 0x10d,r0,r29
ram:000b57f0  movea 0x46b4,r29,r29
ram:000b57f4  ld.w 0x18[r29],r28
ram:000b57f8  ld.w 0x18[r28],r28
ram:000b57fc  ld.h 0xc[r28],r10
ram:000b5800  andi 0xffff,r6,r6
ram:000b5804  ld.h 0x24[r29],r23
ram:000b5808  ld.h 0x22[r29],r24
ram:000b580c  andi 0xffff,r10,r10
ram:000b5810  cmp r10,r6
ram:000b5812  bc 0x000b582c
ram:000b5814  ld.h 0xe[r28],r12
ram:000b5818  andi 0xffff,r12,r12
ram:000b581c  cmp r12,r6
ram:000b581e  bh 0x000b582c
ram:000b5820  ld.w 0x0[r28],r21
ram:000b5824  mov r6,r26
ram:000b5826  sub r10,r26
ram:000b5828  mov -0x1,r25
ram:000b582a  br 0x000b5872
ram:000b582c  LAB_ram_000b582c: ld.w 0x8[r28],r11
ram:000b5830  ld.w 0x4[r28],r21
ram:000b5834  cmp r0,r11
ram:000b5836  bne 0x000b583c
ram:000b5838  jr 0x000b59e8
ram:000b583c  LAB_ram_000b583c: ld.h 0x0[r11],r12
ram:000b5840  andi 0xffff,r12,r12
ram:000b5844  cmp r12,r6
ram:000b5846  bnc 0x000b584c
ram:000b5848  jr 0x000b59e8
ram:000b584c  LAB_ram_000b584c: ld.h 0x2[r11],r13
ram:000b5850  andi 0xffff,r13,r13
ram:000b5854  cmp r13,r6
ram:000b5856  bnh 0x000b585c
ram:000b5858  jr 0x000b59e8
ram:000b585c  LAB_ram_000b585c: ld.w 0x4[r11],r11
ram:000b5860  sub r12,r6
ram:000b5862  andi 0xffff,r6,r6
ram:000b5866  shl 0x2,r6
ram:000b5868  add r6,r11
ram:000b586a  ld.h 0x0[r11],r26
ram:000b586e  ld.h 0x2[r11],r25
ram:000b5872  LAB_ram_000b5872: cmp -0x1,r26
ram:000b5874  bne 0x000b587a
ram:000b5876  jr 0x000b59e8
ram:000b587a  LAB_ram_000b587a: ld.w 0x18[r29],r9
ram:000b587e  ld.b 0x12[r28],r10
ram:000b5882  ld.b 0x10[r28],r20
ram:000b5886  ld.h 0x2a[r29],r22
ram:000b588a  ld.b 0x14[r9],r9
ram:000b588e  andi 0xff,r10,r10
ram:000b5892  andi 0xff,r20,r20
ram:000b5896  mov r22,r6
ram:000b5898  andi 0xff,r9,r9
ram:000b589c  mov r9,r27
ram:000b589e  mulh r10,r27
ram:000b58a0  st.w r9,0x1c[sp]
ram:000b58a4  jarl 0x000b1e5e,lp
ram:000b58a8  st.b r10,0x1b[sp]
ram:000b58ac  mov r26,r10
ram:000b58ae  shr 0xf,r10
ram:000b58b0  add 0x1,r10
ram:000b58b2  shr 0x1,r10
ram:000b58b4  mulh r27,r10
ram:000b58b6  mov r26,r15
ram:000b58b8  mulh r27,r15
ram:000b58ba  shl 0x10,r10
ram:000b58bc  ld.w 0x18[r29],r11
ram:000b58c0  add r10,r15
ram:000b58c2  mov r27,r10
ram:000b58c4  shr 0xf,r10
ram:000b58c6  add 0x1,r10
ram:000b58c8  shr 0x1,r10
ram:000b58ca  mulh r26,r10
ram:000b58cc  ld.b 0x16[r11],r14
ram:000b58d0  mov 0x1,r12
ram:000b58d2  andi 0xff,r14,r14
ram:000b58d6  st.w r14,0x0[sp]
ram:000b58da  ld.b 0x17[r11],r13
ram:000b58de  st.w r12,0x8[sp]
ram:000b58e2  mov r24,r6
ram:000b58e4  mov r23,r7
ram:000b58e6  andi 0xff,r13,r13
ram:000b58ea  st.w r13,0x4[sp]
ram:000b58ee  ld.b 0x12[r28],r11
ram:000b58f2  mov r20,r8
ram:000b58f4  shl 0x10,r10
ram:000b58f6  ld.w 0x1c[sp],r9
ram:000b58fa  andi 0xff,r11,r11
ram:000b58fe  st.w r11,0xc[sp]
ram:000b5902  add r10,r15
ram:000b5904  add r21,r15
ram:000b5906  st.w r15,0x10[sp]
ram:000b590a  st.w r29,0x14[sp]
ram:000b590e  jarl 0x000b1f2c,lp
ram:000b5912  cmp -0x1,r25
ram:000b5914  be 0x000b5984
ram:000b5916  ori 0x2,r22,r6
ram:000b591a  jarl 0x000b1e5e,lp
ram:000b591e  mov r25,r10
ram:000b5920  shr 0xf,r10
ram:000b5922  add 0x1,r10
ram:000b5924  shr 0x1,r10
ram:000b5926  mulh r27,r10
ram:000b5928  mov r25,r11
ram:000b592a  mulh r27,r11
ram:000b592c  shl 0x10,r10
ram:000b592e  shr 0xf,r27
ram:000b5930  add r10,r11
ram:000b5932  addi 0x1,r27,r10
ram:000b5936  shr 0x1,r10
ram:000b5938  mulh r25,r10
ram:000b593a  ld.w 0x18[r29],r12
ram:000b593e  ld.b 0x16[r12],r17
ram:000b5942  mov r24,r6
ram:000b5944  mov 0x1,r15
ram:000b5946  mov r23,r7
ram:000b5948  andi 0xff,r17,r17
ram:000b594c  st.w r17,0x0[sp]
ram:000b5950  ld.b 0x17[r12],r16
ram:000b5954  st.w r15,0x8[sp]
ram:000b5958  ld.w 0x1c[sp],r9
ram:000b595c  mov r20,r8
ram:000b595e  andi 0xff,r16,r16
ram:000b5962  st.w r16,0x4[sp]
ram:000b5966  ld.b 0x12[r28],r14
ram:000b596a  shl 0x10,r10
ram:000b596c  add r10,r11
ram:000b596e  add r21,r11
ram:000b5970  andi 0xff,r14,r14
ram:000b5974  st.w r14,0xc[sp]
ram:000b5978  st.w r11,0x10[sp]
ram:000b597c  st.w r29,0x14[sp]
ram:000b5980  jarl 0x000b1f2c,lp
ram:000b5984  LAB_ram_000b5984: ld.w 0x18[r29],r10
ram:000b5988  ld.b 0x15[r10],r13
ram:000b598c  ld.b 0x14[r10],r12
ram:000b5990  andi 0xff,r13,r13
ram:000b5994  andi 0xff,r12,r12
ram:000b5998  cmp r12,r13
ram:000b599a  bnh 0x000b59dc
ram:000b599c  cmp 0x2,r22
ram:000b599e  be 0x000b59dc
ram:000b59a0  xori 0x4,r22,r6
ram:000b59a4  jarl 0x000b1e5e,lp
ram:000b59a8  ld.w 0x18[r29],r10
ram:000b59ac  ld.b 0x15[r10],r9
ram:000b59b0  ld.b 0x14[r10],r12
ram:000b59b4  ld.b 0x16[r10],r6
ram:000b59b8  andi 0xff,r9,r9
ram:000b59bc  andi 0xff,r12,r12
ram:000b59c0  mulh r9,r12
ram:000b59c2  andi 0xff,r6,r6
ram:000b59c6  mov r20,r7
ram:000b59c8  add r23,r12
ram:000b59ca  jarl 0x000ba8f0,lp
ram:000b59ce  mov r10,r8
ram:000b59d0  add r24,r8
ram:000b59d2  mov r24,r6
ram:000b59d4  mov r12,r7
ram:000b59d6  add r23,r9
ram:000b59d8  jarl 0x000b1e8e,lp
ram:000b59dc  LAB_ram_000b59dc: ld.b 0x1b[sp],r6
ram:000b59e0  andi 0xff,r6,r6
ram:000b59e4  jarl 0x000b1e5e,lp
ram:000b59e8  LAB_ram_000b59e8: ld.b 0x11[r28],r15
ram:000b59ec  ld.h 0x22[r29],r14
ram:000b59f0  andi 0xff,r15,r15
ram:000b59f4  add r15,r14
ram:000b59f6  st.h r14,0x22[r29]
ram:000b59fa  ld.w 0x44[sp],r20
ram:000b59fe  ld.w 0x40[sp],r21
ram:000b5a02  ld.w 0x3c[sp],r22
ram:000b5a06  ld.w 0x38[sp],r23
ram:000b5a0a  ld.w 0x34[sp],r24
ram:000b5a0e  ld.w 0x30[sp],r25
ram:000b5a12  ld.w 0x2c[sp],r26
ram:000b5a16  ld.w 0x28[sp],r27
ram:000b5a1a  ld.w 0x24[sp],r28
ram:000b5a1e  ld.w 0x20[sp],r29
ram:000b5a22  ld.w 0x48[sp],lp
ram:000b5a26  addi 0x4c,sp,sp
ram:000b5a2a  jmp [lp]
*/
