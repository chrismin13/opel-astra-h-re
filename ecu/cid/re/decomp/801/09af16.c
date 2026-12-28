// CSetLanguagePage_FillList @ ram:0009af16  (764 bytes)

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
  CWodTextItem_SetText(param_1 + 0x2f8,&DAT_ram_000d6a2c,0);
  uStack_16 = 0x25c0;
  CWodTextItem_AppendUtf16(param_1 + 0x2f8,&uStack_16,1);
  CWodTextItem_AppendAscii(param_1 + 0x2f8,&DAT_ram_0108281e);
  CWodTextItem_AppendTextId(param_1 + 0x2f8,0xe);
  CWodItem_SetAttribute(param_1 + 0x2f8,&LAB_ram_00008100);
  return;
}


/* ---- disassembly ----
ram:0009af16  addi -0x1c,sp,sp
ram:0009af1a  st.w lp,0x18[sp]
ram:0009af1e  st.w r26,0x14[sp]
ram:0009af22  st.w r27,0x10[sp]
ram:0009af26  st.w r28,0xc[sp]
ram:0009af2a  st.w r29,0x8[sp]
ram:0009af2e  mov r6,r29
ram:0009af30  mov 0x1,r26
ram:0009af32  movea 0x2f8,r29,r6
ram:0009af36  jarl 0x0008bde2,lp
ram:0009af3a  mov 0x0,r27
ram:0009af3c  movhi 0x10c,r0,r17
ram:0009af40  ld.hu 0x27cc[r17],r17
ram:0009af44  st.h r17,0x90[r29]
ram:0009af48  mov 0x0,r28
ram:0009af4a  LAB_ram_0009af4a: ld.hu 0x90[r29],r16
ram:0009af4e  mov r28,r15
ram:0009af50  mov 0x1,r13
ram:0009af52  mov r13,r14
ram:0009af54  shl r15,r14
ram:0009af58  mov r14,r12
ram:0009af5a  and r16,r12
ram:0009af5c  cmp r0,r12
ram:0009af5e  ble 0x0009b01e
ram:0009af60  movea 0x2f8,r29,r6
ram:0009af64  jarl 0x0008bdb8,lp
ram:0009af68  jarl 0x0009d9c2,lp
ram:0009af6c  mov r10,r6
ram:0009af6e  jarl 0x0009da8e,lp
ram:0009af72  zxb r10
ram:0009af74  mov r28,r11
ram:0009af76  cmp r11,r10
ram:0009af78  bne 0x0009afc8
ram:0009af7a  movea 0x25b6,r0,r11
ram:0009af7e  st.h r11,0x6[sp]
ram:0009af82  movea 0x2f8,r29,r6
ram:0009af86  mov r27,r10
ram:0009af88  mov r10,r7
ram:0009af8a  mov 0x1,r17
ram:0009af8c  st.w r17,0x0[sp]
ram:0009af90  mov 0x0,r8
ram:0009af92  mov 0x1,r9
ram:0009af94  jarl 0x0008bf54,lp
ram:0009af98  movea 0x2f8,r29,r6
ram:0009af9c  mov r27,r16
ram:0009af9e  mov r16,r7
ram:0009afa0  mov 0x1,r15
ram:0009afa2  st.w r15,0x0[sp]
ram:0009afa6  mov 0x0,r8
ram:0009afa8  movea 0x6,sp,r9
ram:0009afac  jarl 0x0008bfc2,lp
ram:0009afb0  movea 0x2f8,r29,r6
ram:0009afb4  mov r27,r14
ram:0009afb6  mov r14,r7
ram:0009afb8  mov 0x3,r13
ram:0009afba  st.w r13,0x0[sp]
ram:0009afbe  mov 0x0,r8
ram:0009afc0  mov 0x1,r9
ram:0009afc2  jarl 0x0008bf54,lp
ram:0009afc6  br 0x0009afde
ram:0009afc8  LAB_ram_0009afc8: movea 0x2f8,r29,r6
ram:0009afcc  mov r27,r12
ram:0009afce  mov r12,r7
ram:0009afd0  mov 0x3,r11
ram:0009afd2  st.w r11,0x0[sp]
ram:0009afd6  mov 0x0,r8
ram:0009afd8  mov 0x1,r9
ram:0009afda  jarl 0x0008bf54,lp
ram:0009afde  LAB_ram_0009afde: mov r28,r10
ram:0009afe0  mov r10,r7
ram:0009afe2  mov 0x10c27c8,r6
ram:0009afe8  jarl 0x000a3876,lp
ram:0009afec  movea 0x2f8,r29,r6
ram:0009aff0  mov r27,r17
ram:0009aff2  mov r17,r7
ram:0009aff4  mov r10,r9
ram:0009aff6  mov 0x0,r8
ram:0009aff8  jarl 0x0008c0f2,lp
ram:0009affc  movea 0x392c,r29,r15
ram:0009b000  mov r27,r16
ram:0009b002  add r15,r16
ram:0009b004  st.b r28,0x0[r16]
ram:0009b008  movea 0x2f8,r29,r6
ram:0009b00c  mov r27,r14
ram:0009b00e  mov r14,r7
ram:0009b010  mov 0x0,r8
ram:0009b012  ori 0x8100,r0,r9
ram:0009b016  jarl 0x0008c030,lp
ram:0009b01a  add 0x1,r27
ram:0009b01c  zxb r27
ram:0009b01e  LAB_ram_0009b01e: add 0x1,r28
ram:0009b020  zxb r28
ram:0009b022  mov r28,r13
ram:0009b024  cmp 0xf,r13
ram:0009b026  bc 0x0009af4a
ram:0009b028  st.b r27,0x8f[r29]
ram:0009b02c  ld.bu 0x8f[r29],r12
ram:0009b030  cmp 0x4,r12
ram:0009b032  bnh 0x0009b070
ram:0009b034  ld.bu 0x8e[r29],r11
ram:0009b038  ld.bu 0x8f[r29],r10
ram:0009b03c  addi -0x2,r10,r17
ram:0009b040  cmp r17,r11
ram:0009b042  bge 0x0009b056
ram:0009b044  movea 0x2f8,r29,r6
ram:0009b048  ld.bu 0x8e[r29],r16
ram:0009b04c  mov r16,r15
ram:0009b04e  mov r15,r7
ram:0009b050  jarl 0x0008be8a,lp
ram:0009b054  br 0x0009b07c
ram:0009b056  LAB_ram_0009b056: movea 0x2f8,r29,r6
ram:0009b05a  ld.bu 0x8f[r29],r14
ram:0009b05e  addi -0x3,r14,r13
ram:0009b062  mov r13,r12
ram:0009b064  zxh r12
ram:0009b066  mov r12,r11
ram:0009b068  mov r11,r7
ram:0009b06a  jarl 0x0008be8a,lp
ram:0009b06e  br 0x0009b07c
ram:0009b070  LAB_ram_0009b070: movea 0x2f8,r29,r6
ram:0009b074  mov 0x0,r7
ram:0009b076  jarl 0x0008be8a,lp
ram:0009b07a  mov 0x0,r26
ram:0009b07c  LAB_ram_0009b07c: movea 0x2f8,r29,r6
ram:0009b080  ld.bu 0x8f[r29],r10
ram:0009b084  mov r10,r7
ram:0009b086  jarl 0x0008bed4,lp
ram:0009b08a  mov r26,r17
ram:0009b08c  cmp r0,r17
ram:0009b08e  be 0x0009b0c0
ram:0009b090  movea 0x2f8,r29,r6
ram:0009b094  mov 0x5,r7
ram:0009b096  jarl 0x0008bed4,lp
ram:0009b09a  movea 0x2f8,r29,r6
ram:0009b09e  mov 0xa,r16
ram:0009b0a0  st.w r16,0x0[sp]
ram:0009b0a4  mov 0x0,r7
ram:0009b0a6  mov 0x1,r8
ram:0009b0a8  mov 0x1,r9
ram:0009b0aa  jarl 0x0008bf54,lp
ram:0009b0ae  movea 0x2f8,r29,r6
ram:0009b0b2  mov 0x0,r7
ram:0009b0b4  mov 0x1,r8
ram:0009b0b6  mov 0x108281d,r9
ram:0009b0bc  jarl 0x0008c090,lp
ram:0009b0c0  LAB_ram_0009b0c0: mov 0x0,r28
ram:0009b0c2  br 0x0009b150
ram:0009b0c4  LAB_ram_0009b0c4: movea 0x2f8,r29,r6
ram:0009b0c8  mov r26,r15
ram:0009b0ca  mov r28,r14
ram:0009b0cc  mov r14,r13
ram:0009b0ce  add r15,r13
ram:0009b0d0  mov r13,r12
ram:0009b0d2  zxb r12
ram:0009b0d4  mov r12,r11
ram:0009b0d6  mov r11,r7
ram:0009b0d8  mov 0xa,r10
ram:0009b0da  st.w r10,0x0[sp]
ram:0009b0de  mov 0x1,r8
ram:0009b0e0  mov 0x1,r9
ram:0009b0e2  jarl 0x0008bf54,lp
ram:0009b0e6  movea 0x2f8,r29,r6
ram:0009b0ea  jarl 0x0008bea2,lp
ram:0009b0ee  zxb r10
ram:0009b0f0  mov r10,r11
ram:0009b0f2  mov r28,r10
ram:0009b0f4  add r11,r10
ram:0009b0f6  zxb r10
ram:0009b0f8  movea 0x392c,r29,r16
ram:0009b0fc  mov r10,r17
ram:0009b0fe  add r16,r17
ram:0009b100  ld.bu 0x0[r17],r15
ram:0009b104  mov r15,r7
ram:0009b106  mov 0x10c27c8,r6
ram:0009b10c  jarl 0x000a3876,lp
ram:0009b110  mov r10,r15
ram:0009b112  movea 0x2f8,r29,r6
ram:0009b116  mov r26,r14
ram:0009b118  mov r28,r13
ram:0009b11a  mov r13,r12
ram:0009b11c  add r14,r12
ram:0009b11e  mov r12,r11
ram:0009b120  zxb r11
ram:0009b122  mov r11,r10
ram:0009b124  mov r10,r7
ram:0009b126  mov r15,r9
ram:0009b128  mov 0x1,r8
ram:0009b12a  jarl 0x0008c0f2,lp
ram:0009b12e  movea 0x2f8,r29,r6
ram:0009b132  mov r26,r17
ram:0009b134  mov r28,r16
ram:0009b136  mov r16,r15
ram:0009b138  add r17,r15
ram:0009b13a  mov r15,r14
ram:0009b13c  zxb r14
ram:0009b13e  mov r14,r13
ram:0009b140  mov r13,r7
ram:0009b142  mov 0x1,r8
ram:0009b144  ori 0x8100,r0,r9
ram:0009b148  jarl 0x0008c030,lp
ram:0009b14c  add 0x1,r28
ram:0009b14e  zxb r28
ram:0009b150  LAB_ram_0009b150: ld.bu 0x8f[r29],r12
ram:0009b154  cmp 0x5,r12
ram:0009b156  bnc 0x0009b15e
ram:0009b158  ld.bu 0x8f[r29],r10
ram:0009b15c  br 0x0009b160
ram:0009b15e  LAB_ram_0009b15e: mov 0x3,r10
ram:0009b160  LAB_ram_0009b160: mov r28,r11
ram:0009b162  cmp r10,r11
ram:0009b164  blt 0x0009b0c4
ram:0009b166  mov r26,r10
ram:0009b168  cmp r0,r10
ram:0009b16a  be 0x0009b1ae
ram:0009b16c  movea 0x2f8,r29,r6
ram:0009b170  mov 0xa,r17
ram:0009b172  st.w r17,0x0[sp]
ram:0009b176  mov 0x4,r7
ram:0009b178  mov 0x1,r8
ram:0009b17a  mov 0x1,r9
ram:0009b17c  jarl 0x0008bf54,lp
ram:0009b180  movea 0x2026,r0,r16
ram:0009b184  st.h r16,0x6[sp]
ram:0009b188  movea 0x2f8,r29,r6
ram:0009b18c  mov 0x1,r15
ram:0009b18e  st.w r15,0x0[sp]
ram:0009b192  mov 0x4,r7
ram:0009b194  mov 0x1,r8
ram:0009b196  movea 0x6,sp,r9
ram:0009b19a  jarl 0x0008bfc2,lp
ram:0009b19e  movea 0x2f8,r29,r6
ram:0009b1a2  mov 0x4,r7
ram:0009b1a4  mov 0x1,r8
ram:0009b1a6  ori 0x8100,r0,r9
ram:0009b1aa  jarl 0x0008c030,lp
ram:0009b1ae  LAB_ram_0009b1ae: movea 0x2f8,r29,r6
ram:0009b1b2  mov 0xd6a2c,r7
ram:0009b1b8  mov 0x0,r8
ram:0009b1ba  jarl 0x0008a754,lp
ram:0009b1be  movea 0x25c0,r0,r14
ram:0009b1c2  st.h r14,0x6[sp]
ram:0009b1c6  movea 0x2f8,r29,r6
ram:0009b1ca  movea 0x6,sp,r7
ram:0009b1ce  mov 0x1,r8
ram:0009b1d0  jarl 0x0008aaa0,lp
ram:0009b1d4  movea 0x2f8,r29,r6
ram:0009b1d8  mov 0x108281e,r7
ram:0009b1de  jarl 0x0008ab06,lp
ram:0009b1e2  movea 0x2f8,r29,r6
ram:0009b1e6  mov 0xe,r7
ram:0009b1e8  jarl 0x0008a850,lp
ram:0009b1ec  movea 0x2f8,r29,r6
ram:0009b1f0  ori 0x8100,r0,r7
ram:0009b1f4  jarl 0x0008a598,lp
ram:0009b1f8  ld.w 0x18[sp],lp
ram:0009b1fc  ld.w 0x8[sp],r29
ram:0009b200  ld.w 0xc[sp],r28
ram:0009b204  ld.w 0x10[sp],r27
ram:0009b208  ld.w 0x14[sp],r26
ram:0009b20c  addi 0x1c,sp,sp
ram:0009b210  jmp [lp]
*/
