// CSetLanguagePage_FillList @ ram:0009a064  (764 bytes)

/* Languages of the language set (EEPROM 0x336), the present one with a mark */

void CSetLanguagePage_FillList(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  undefined2 uStack_16;
  
  cVar5 = '\x01';
  CWodList_Clear(param_1 + 0x2f8);
  uVar6 = 0;
  *(undefined2 *)(param_1 + 0x90) = language_set_now;
  uVar8 = 0;
  do {
    if ((1 << (uVar8 & 0x1f) & (uint)*(ushort *)(param_1 + 0x90)) != 0) {
      CWodList_AddRow(param_1 + 0x2f8);
      uVar3 = SettingsDB_Instance();
      uVar4 = SettingsDB_GetLanguage(uVar3);
      if ((uVar4 & 0xff) == uVar8) {
        uStack_16 = 0x25b6;
        CWodList_AppendSpacing(param_1 + 0x2f8,uVar6,0,1,1);
        CWodList_AppendUtf16(param_1 + 0x2f8,uVar6,0,&uStack_16,1);
        CWodList_AppendSpacing(param_1 + 0x2f8,uVar6,0,1,3);
      }
      else {
        CWodList_AppendSpacing(param_1 + 0x2f8,uVar6,0,1,3);
      }
      uVar3 = LanguageText_GetLanguageName(&language_now,uVar8);
      CWodList_AppendUtf16Z(param_1 + 0x2f8,uVar6,0,uVar3);
      *(char *)(uVar6 + param_1 + 0x392c) = (char)uVar8;
      CWodList_SetRowAttribute(param_1 + 0x2f8,uVar6,0,&LAB_ram_00008100);
      uVar6 = uVar6 + 1 & 0xff;
    }
    uVar8 = uVar8 + 1 & 0xff;
  } while (uVar8 < 0xf);
  *(char *)(param_1 + 0x8f) = (char)uVar6;
  if (*(byte *)(param_1 + 0x8f) < 5) {
    CWodList_SetSelection(param_1 + 0x2f8,0);
    cVar5 = '\0';
  }
  else if ((int)(uint)*(byte *)(param_1 + 0x8e) < (int)(*(byte *)(param_1 + 0x8f) - 2)) {
    CWodList_SetSelection(param_1 + 0x2f8,*(undefined1 *)(param_1 + 0x8e));
  }
  else {
    CWodList_SetSelection(param_1 + 0x2f8,*(byte *)(param_1 + 0x8f) - 3);
  }
  CWodList_SetVisibleRows(param_1 + 0x2f8,*(undefined1 *)(param_1 + 0x8f));
  if (cVar5 != '\0') {
    CWodList_SetVisibleRows(param_1 + 0x2f8,5);
    CWodList_AppendSpacing(param_1 + 0x2f8,0,1,1,10);
    CWodList_AppendAscii(param_1 + 0x2f8,0,1,&DAT_ram_0108281d);
  }
  bVar7 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 0x8f) < 5) {
      bVar2 = *(byte *)(param_1 + 0x8f);
    }
    else {
      bVar2 = 3;
    }
    if (bVar2 <= bVar7) break;
    CWodList_AppendSpacing(param_1 + 0x2f8,bVar7 + cVar5,1,1,10);
    cVar1 = CWodList_GetFirst(param_1 + 0x2f8);
    uVar3 = LanguageText_GetLanguageName
                      (&language_now,*(undefined1 *)((uint)(byte)(bVar7 + cVar1) + param_1 + 0x392c)
                      );
    CWodList_AppendUtf16Z(param_1 + 0x2f8,bVar7 + cVar5,1,uVar3);
    CWodList_SetRowAttribute(param_1 + 0x2f8,bVar7 + cVar5,1,&LAB_ram_00008100);
    bVar7 = bVar7 + 1;
  }
  if (cVar5 != '\0') {
    CWodList_AppendSpacing(param_1 + 0x2f8,4,1,1,10);
    uStack_16 = 0x2026;
    CWodList_AppendUtf16(param_1 + 0x2f8,4,1,&uStack_16,1);
    CWodList_SetRowAttribute(param_1 + 0x2f8,4,1,&LAB_ram_00008100);
  }
  CWodTextItem_SetText(param_1 + 0x2f8,&DAT_ram_000d589c,0);
  uStack_16 = 0x25c0;
  CWodTextItem_AppendUtf16(param_1 + 0x2f8,&uStack_16,1);
  CWodTextItem_AppendAscii(param_1 + 0x2f8,&DAT_ram_0108281e);
  CWodTextItem_AppendTextId(param_1 + 0x2f8,0xe);
  CWodItem_SetAttribute(param_1 + 0x2f8,&LAB_ram_00008100);
  return;
}


/* ---- disassembly ----
ram:0009a064  addi -0x1c,sp,sp
ram:0009a068  st.w lp,0x18[sp]
ram:0009a06c  st.w r26,0x14[sp]
ram:0009a070  st.w r27,0x10[sp]
ram:0009a074  st.w r28,0xc[sp]
ram:0009a078  st.w r29,0x8[sp]
ram:0009a07c  mov r6,r29
ram:0009a07e  mov 0x1,r26
ram:0009a080  movea 0x2f8,r29,r6
ram:0009a084  jarl 0x0008b334,lp
ram:0009a088  mov 0x0,r27
ram:0009a08a  movhi 0x10c,r0,r17
ram:0009a08e  ld.hu 0x1ea4[r17],r17
ram:0009a092  st.h r17,0x90[r29]
ram:0009a096  mov 0x0,r28
ram:0009a098  LAB_ram_0009a098: ld.hu 0x90[r29],r16
ram:0009a09c  mov r28,r15
ram:0009a09e  mov 0x1,r13
ram:0009a0a0  mov r13,r14
ram:0009a0a2  shl r15,r14
ram:0009a0a6  mov r14,r12
ram:0009a0a8  and r16,r12
ram:0009a0aa  cmp r0,r12
ram:0009a0ac  ble 0x0009a16c
ram:0009a0ae  movea 0x2f8,r29,r6
ram:0009a0b2  jarl 0x0008b30a,lp
ram:0009a0b6  jarl 0x0009cb10,lp
ram:0009a0ba  mov r10,r6
ram:0009a0bc  jarl 0x0009cbdc,lp
ram:0009a0c0  zxb r10
ram:0009a0c2  mov r28,r11
ram:0009a0c4  cmp r11,r10
ram:0009a0c6  bne 0x0009a116
ram:0009a0c8  movea 0x25b6,r0,r11
ram:0009a0cc  st.h r11,0x6[sp]
ram:0009a0d0  movea 0x2f8,r29,r6
ram:0009a0d4  mov r27,r10
ram:0009a0d6  mov r10,r7
ram:0009a0d8  mov 0x1,r17
ram:0009a0da  st.w r17,0x0[sp]
ram:0009a0de  mov 0x0,r8
ram:0009a0e0  mov 0x1,r9
ram:0009a0e2  jarl 0x0008b4a6,lp
ram:0009a0e6  movea 0x2f8,r29,r6
ram:0009a0ea  mov r27,r16
ram:0009a0ec  mov r16,r7
ram:0009a0ee  mov 0x1,r15
ram:0009a0f0  st.w r15,0x0[sp]
ram:0009a0f4  mov 0x0,r8
ram:0009a0f6  movea 0x6,sp,r9
ram:0009a0fa  jarl 0x0008b514,lp
ram:0009a0fe  movea 0x2f8,r29,r6
ram:0009a102  mov r27,r14
ram:0009a104  mov r14,r7
ram:0009a106  mov 0x3,r13
ram:0009a108  st.w r13,0x0[sp]
ram:0009a10c  mov 0x0,r8
ram:0009a10e  mov 0x1,r9
ram:0009a110  jarl 0x0008b4a6,lp
ram:0009a114  br 0x0009a12c
ram:0009a116  LAB_ram_0009a116: movea 0x2f8,r29,r6
ram:0009a11a  mov r27,r12
ram:0009a11c  mov r12,r7
ram:0009a11e  mov 0x3,r11
ram:0009a120  st.w r11,0x0[sp]
ram:0009a124  mov 0x0,r8
ram:0009a126  mov 0x1,r9
ram:0009a128  jarl 0x0008b4a6,lp
ram:0009a12c  LAB_ram_0009a12c: mov r28,r10
ram:0009a12e  mov r10,r7
ram:0009a130  mov 0x10c1ea0,r6
ram:0009a136  jarl 0x000a29c4,lp
ram:0009a13a  movea 0x2f8,r29,r6
ram:0009a13e  mov r27,r17
ram:0009a140  mov r17,r7
ram:0009a142  mov r10,r9
ram:0009a144  mov 0x0,r8
ram:0009a146  jarl 0x0008b644,lp
ram:0009a14a  movea 0x392c,r29,r15
ram:0009a14e  mov r27,r16
ram:0009a150  add r15,r16
ram:0009a152  st.b r28,0x0[r16]
ram:0009a156  movea 0x2f8,r29,r6
ram:0009a15a  mov r27,r14
ram:0009a15c  mov r14,r7
ram:0009a15e  mov 0x0,r8
ram:0009a160  ori 0x8100,r0,r9
ram:0009a164  jarl 0x0008b582,lp
ram:0009a168  add 0x1,r27
ram:0009a16a  zxb r27
ram:0009a16c  LAB_ram_0009a16c: add 0x1,r28
ram:0009a16e  zxb r28
ram:0009a170  mov r28,r13
ram:0009a172  cmp 0xf,r13
ram:0009a174  bc 0x0009a098
ram:0009a176  st.b r27,0x8f[r29]
ram:0009a17a  ld.bu 0x8f[r29],r12
ram:0009a17e  cmp 0x4,r12
ram:0009a180  bnh 0x0009a1be
ram:0009a182  ld.bu 0x8e[r29],r11
ram:0009a186  ld.bu 0x8f[r29],r10
ram:0009a18a  addi -0x2,r10,r17
ram:0009a18e  cmp r17,r11
ram:0009a190  bge 0x0009a1a4
ram:0009a192  movea 0x2f8,r29,r6
ram:0009a196  ld.bu 0x8e[r29],r16
ram:0009a19a  mov r16,r15
ram:0009a19c  mov r15,r7
ram:0009a19e  jarl 0x0008b3dc,lp
ram:0009a1a2  br 0x0009a1ca
ram:0009a1a4  LAB_ram_0009a1a4: movea 0x2f8,r29,r6
ram:0009a1a8  ld.bu 0x8f[r29],r14
ram:0009a1ac  addi -0x3,r14,r13
ram:0009a1b0  mov r13,r12
ram:0009a1b2  zxh r12
ram:0009a1b4  mov r12,r11
ram:0009a1b6  mov r11,r7
ram:0009a1b8  jarl 0x0008b3dc,lp
ram:0009a1bc  br 0x0009a1ca
ram:0009a1be  LAB_ram_0009a1be: movea 0x2f8,r29,r6
ram:0009a1c2  mov 0x0,r7
ram:0009a1c4  jarl 0x0008b3dc,lp
ram:0009a1c8  mov 0x0,r26
ram:0009a1ca  LAB_ram_0009a1ca: movea 0x2f8,r29,r6
ram:0009a1ce  ld.bu 0x8f[r29],r10
ram:0009a1d2  mov r10,r7
ram:0009a1d4  jarl 0x0008b426,lp
ram:0009a1d8  mov r26,r17
ram:0009a1da  cmp r0,r17
ram:0009a1dc  be 0x0009a20e
ram:0009a1de  movea 0x2f8,r29,r6
ram:0009a1e2  mov 0x5,r7
ram:0009a1e4  jarl 0x0008b426,lp
ram:0009a1e8  movea 0x2f8,r29,r6
ram:0009a1ec  mov 0xa,r16
ram:0009a1ee  st.w r16,0x0[sp]
ram:0009a1f2  mov 0x0,r7
ram:0009a1f4  mov 0x1,r8
ram:0009a1f6  mov 0x1,r9
ram:0009a1f8  jarl 0x0008b4a6,lp
ram:0009a1fc  movea 0x2f8,r29,r6
ram:0009a200  mov 0x0,r7
ram:0009a202  mov 0x1,r8
ram:0009a204  mov 0x108281d,r9
ram:0009a20a  jarl 0x0008b5e2,lp
ram:0009a20e  LAB_ram_0009a20e: mov 0x0,r28
ram:0009a210  br 0x0009a29e
ram:0009a212  LAB_ram_0009a212: movea 0x2f8,r29,r6
ram:0009a216  mov r26,r15
ram:0009a218  mov r28,r14
ram:0009a21a  mov r14,r13
ram:0009a21c  add r15,r13
ram:0009a21e  mov r13,r12
ram:0009a220  zxb r12
ram:0009a222  mov r12,r11
ram:0009a224  mov r11,r7
ram:0009a226  mov 0xa,r10
ram:0009a228  st.w r10,0x0[sp]
ram:0009a22c  mov 0x1,r8
ram:0009a22e  mov 0x1,r9
ram:0009a230  jarl 0x0008b4a6,lp
ram:0009a234  movea 0x2f8,r29,r6
ram:0009a238  jarl 0x0008b3f4,lp
ram:0009a23c  zxb r10
ram:0009a23e  mov r10,r11
ram:0009a240  mov r28,r10
ram:0009a242  add r11,r10
ram:0009a244  zxb r10
ram:0009a246  movea 0x392c,r29,r16
ram:0009a24a  mov r10,r17
ram:0009a24c  add r16,r17
ram:0009a24e  ld.bu 0x0[r17],r15
ram:0009a252  mov r15,r7
ram:0009a254  mov 0x10c1ea0,r6
ram:0009a25a  jarl 0x000a29c4,lp
ram:0009a25e  mov r10,r15
ram:0009a260  movea 0x2f8,r29,r6
ram:0009a264  mov r26,r14
ram:0009a266  mov r28,r13
ram:0009a268  mov r13,r12
ram:0009a26a  add r14,r12
ram:0009a26c  mov r12,r11
ram:0009a26e  zxb r11
ram:0009a270  mov r11,r10
ram:0009a272  mov r10,r7
ram:0009a274  mov r15,r9
ram:0009a276  mov 0x1,r8
ram:0009a278  jarl 0x0008b644,lp
ram:0009a27c  movea 0x2f8,r29,r6
ram:0009a280  mov r26,r17
ram:0009a282  mov r28,r16
ram:0009a284  mov r16,r15
ram:0009a286  add r17,r15
ram:0009a288  mov r15,r14
ram:0009a28a  zxb r14
ram:0009a28c  mov r14,r13
ram:0009a28e  mov r13,r7
ram:0009a290  mov 0x1,r8
ram:0009a292  ori 0x8100,r0,r9
ram:0009a296  jarl 0x0008b582,lp
ram:0009a29a  add 0x1,r28
ram:0009a29c  zxb r28
ram:0009a29e  LAB_ram_0009a29e: ld.bu 0x8f[r29],r12
ram:0009a2a2  cmp 0x5,r12
ram:0009a2a4  bnc 0x0009a2ac
ram:0009a2a6  ld.bu 0x8f[r29],r10
ram:0009a2aa  br 0x0009a2ae
ram:0009a2ac  LAB_ram_0009a2ac: mov 0x3,r10
ram:0009a2ae  LAB_ram_0009a2ae: mov r28,r11
ram:0009a2b0  cmp r10,r11
ram:0009a2b2  blt 0x0009a212
ram:0009a2b4  mov r26,r10
ram:0009a2b6  cmp r0,r10
ram:0009a2b8  be 0x0009a2fc
ram:0009a2ba  movea 0x2f8,r29,r6
ram:0009a2be  mov 0xa,r17
ram:0009a2c0  st.w r17,0x0[sp]
ram:0009a2c4  mov 0x4,r7
ram:0009a2c6  mov 0x1,r8
ram:0009a2c8  mov 0x1,r9
ram:0009a2ca  jarl 0x0008b4a6,lp
ram:0009a2ce  movea 0x2026,r0,r16
ram:0009a2d2  st.h r16,0x6[sp]
ram:0009a2d6  movea 0x2f8,r29,r6
ram:0009a2da  mov 0x1,r15
ram:0009a2dc  st.w r15,0x0[sp]
ram:0009a2e0  mov 0x4,r7
ram:0009a2e2  mov 0x1,r8
ram:0009a2e4  movea 0x6,sp,r9
ram:0009a2e8  jarl 0x0008b514,lp
ram:0009a2ec  movea 0x2f8,r29,r6
ram:0009a2f0  mov 0x4,r7
ram:0009a2f2  mov 0x1,r8
ram:0009a2f4  ori 0x8100,r0,r9
ram:0009a2f8  jarl 0x0008b582,lp
ram:0009a2fc  LAB_ram_0009a2fc: movea 0x2f8,r29,r6
ram:0009a300  mov 0xd589c,r7
ram:0009a306  mov 0x0,r8
ram:0009a308  jarl 0x00089ca6,lp
ram:0009a30c  movea 0x25c0,r0,r14
ram:0009a310  st.h r14,0x6[sp]
ram:0009a314  movea 0x2f8,r29,r6
ram:0009a318  movea 0x6,sp,r7
ram:0009a31c  mov 0x1,r8
ram:0009a31e  jarl 0x00089ff2,lp
ram:0009a322  movea 0x2f8,r29,r6
ram:0009a326  mov 0x108281e,r7
ram:0009a32c  jarl 0x0008a058,lp
ram:0009a330  movea 0x2f8,r29,r6
ram:0009a334  mov 0xe,r7
ram:0009a336  jarl 0x00089da2,lp
ram:0009a33a  movea 0x2f8,r29,r6
ram:0009a33e  ori 0x8100,r0,r7
ram:0009a342  jarl 0x00089aea,lp
ram:0009a346  ld.w 0x18[sp],lp
ram:0009a34a  ld.w 0x8[sp],r29
ram:0009a34e  ld.w 0xc[sp],r28
ram:0009a352  ld.w 0x10[sp],r27
ram:0009a356  ld.w 0x14[sp],r26
ram:0009a35a  addi 0x1c,sp,sp
ram:0009a35e  jmp [lp]
*/
