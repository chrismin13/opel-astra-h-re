// CSettingsScreen_OnItemSelected @ ram:0009c6b4  (738 bytes)

/* Opens the page of the entry */

void CSettingsScreen_OnItemSelected(int param_1,char param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [12];
  
  if ((param_4 == -2) || ((param_4 == '\0' && (param_2 == '\0')))) {
    CWodTitleItem_SetTextId(param_1 + 0x6058,0x11);
    iVar1 = cfg_e0_bit0();
    if (iVar1 == 0) {
      CWodMenu_SetAttribute(param_1 + 0x6a0,0x140);
      CWodMenu_SetOpenEntry(param_1 + 0x6a0,0);
      menu_set_cursor(param_1 + 0x6a0,1);
    }
  }
  else {
    CSettingsScreen_GetPage(param_1,param_2,param_4,param_1 + 0xc);
    uVar2 = *(uint *)(param_1 + 0xc);
    if (uVar2 < 2) {
      if (uVar2 == 0) {
        iVar1 = CSetTimePage_IsOpen(param_1 + 0x6c4);
        if (iVar1 == 0) {
          CWodTitleItem_SetTextId(param_1 + 0x6058,0x18);
          CWodMenu_SetAttribute(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
          CSetTimePage_Open(param_1 + 0x6c4);
          CWodMenu_SetOpenEntry(param_1 + 0x6a0,1);
        }
        CSetTimePage_OnItemSelected(param_1 + 0x6c4,param_4);
      }
      else {
        iVar1 = CSetLanguagePage_IsOpen(param_1 + 0x11a4);
        if (iVar1 == 0) {
          uVar3 = CSetLanguagePage_GetCount(param_1 + 0x11a4);
          sprintf(auStack_18,&PTR_DAT_ram_00206425_ram_000d5b38,uVar3);
          CWodTitleItem_SetText(param_1 + 0x6058,0,0);
          CWodTitleItem_AppendAscii(param_1 + 0x6058,auStack_18);
          CWodTitleItem_AppendTextId(param_1 + 0x6058,0x1c);
          CWodMenu_SetAttribute(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
          CSetLanguagePage_Open(param_1 + 0x11a4);
          CWodPage_SetSize(param_1 + 0x11a4,0);
          CWodMenu_SetOpenEntry(param_1 + 0x6a0,2);
          CSetLanguagePage_OnItemSelected(param_1 + 0x11a4,param_4);
        }
        else {
          iVar1 = CSetLanguagePage_GetChoice(param_1 + 0x11a4);
          if (iVar1 == 0xff) {
            CSetLanguagePage_Close(param_1 + 0x11a4);
            CSettingsScreen_Reset(param_1);
            CWodMenu_SetAttribute(param_1 + 0x6a0,0x140);
            CWodMenu_SetOpenEntry(param_1 + 0x6a0,0);
            menu_set_cursor(param_1 + 0x6a0,2);
            uVar3 = CFuSettings_Instance();
            CFuSettings_DrawScreen(uVar3,param_1,2);
          }
          else {
            uVar3 = CSetLanguagePage_GetCount(param_1 + 0x11a4);
            sprintf(auStack_18,&PTR_DAT_ram_00206425_ram_000d5b38,uVar3);
            CWodTitleItem_SetText(param_1 + 0x6058,0,0);
            CWodTitleItem_AppendAscii(param_1 + 0x6058,auStack_18);
            CWodTitleItem_AppendTextId(param_1 + 0x6058,0x1c);
          }
        }
      }
    }
    else if (uVar2 < 3) {
      iVar1 = CSetUnitsPage_IsOpen(param_1 + 0x4b10);
      if (iVar1 == 0) {
        CWodTitleItem_SetTextId(param_1 + 0x6058,0x14);
        CWodMenu_SetAttribute(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
        CSetUnitsPage_Open(param_1 + 0x4b10);
        CWodMenu_SetOpenEntry(param_1 + 0x6a0,3);
      }
      CSetUnitsPage_OnItemSelected(param_1 + 0x4b10,param_4);
    }
    else if (uVar2 == 3) {
      uVar3 = SettingsDB_Instance();
      iVar1 = SettingsDB_GetIgnitionLogic(uVar3);
      uVar3 = SettingsDB_Instance();
      SettingsDB_ChangeIgnitionLogic(uVar3,iVar1 == 0);
    }
    else if (uVar2 == 4) {
      iVar1 = CSetDayNightPage_IsOpen(param_1 + 0x5a1c);
      if (iVar1 == 0) {
        CWodTitleItem_SetTextId(param_1 + 0x6058,0x24);
        CWodMenu_SetAttribute(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
        CSetDayNightPage_Open(param_1 + 0x5a1c);
        CWodMenu_SetOpenEntry(param_1 + 0x6a0,4);
      }
      CSetDayNightPage_OnItemSelected(param_1 + 0x5a1c,param_4);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009c6b4  addi -0x18,sp,sp
ram:0009c6b8  st.w lp,0x14[sp]
ram:0009c6bc  st.w r28,0x10[sp]
ram:0009c6c0  st.w r29,0xc[sp]
ram:0009c6c4  mov r6,r29
ram:0009c6c6  mov r7,r10
ram:0009c6c8  zxb r10
ram:0009c6ca  mov r9,r28
ram:0009c6cc  zxb r28
ram:0009c6ce  mov r28,r17
ram:0009c6d0  addi -0xfe,r17,r0
ram:0009c6d4  be 0x0009c6e2
ram:0009c6d6  mov r28,r16
ram:0009c6d8  cmp r0,r16
ram:0009c6da  bne 0x0009c71e
ram:0009c6dc  mov r10,r15
ram:0009c6de  cmp r0,r15
ram:0009c6e0  bne 0x0009c71e
ram:0009c6e2  LAB_ram_0009c6e2: movea 0x6058,r29,r6
ram:0009c6e6  movea 0x11,r0,r7
ram:0009c6ea  jarl 0x0008a5a8,lp
ram:0009c6ee  jarl 0x00039298,lp
ram:0009c6f2  cmp r0,r10
ram:0009c6f4  be 0x0009c6fa
ram:0009c6f6  jr 0x0009c984
ram:0009c6fa  LAB_ram_0009c6fa: movea 0x6a0,r29,r6
ram:0009c6fe  movea 0x140,r0,r7
ram:0009c702  jarl 0x0008c4ce,lp
ram:0009c706  movea 0x6a0,r29,r6
ram:0009c70a  mov 0x0,r7
ram:0009c70c  jarl 0x0008c892,lp
ram:0009c710  movea 0x6a0,r29,r6
ram:0009c714  mov 0x1,r7
ram:0009c716  jarl 0x0008c4e6,lp
ram:0009c71a  jr 0x0009c984
ram:0009c71e  LAB_ram_0009c71e: mov r29,r6
ram:0009c720  mov r10,r14
ram:0009c722  mov r14,r7
ram:0009c724  mov r28,r13
ram:0009c726  mov r13,r8
ram:0009c728  movea 0xc,r29,r9
ram:0009c72c  jarl 0x0009c3a0,lp
ram:0009c730  ld.w 0xc[r29],r10
ram:0009c734  cmp 0x2,r10
ram:0009c736  bnc 0x0009c73e
ram:0009c738  cmp 0x1,r10
ram:0009c73a  bnc 0x0009c7aa
ram:0009c73c  br 0x0009c758
ram:0009c73e  LAB_ram_0009c73e: cmp 0x3,r10
ram:0009c740  bnc 0x0009c746
ram:0009c742  jr 0x0009c8c6
ram:0009c746  LAB_ram_0009c746: bne 0x0009c74c
ram:0009c748  jr 0x0009c916
ram:0009c74c  LAB_ram_0009c74c: cmp 0x4,r10
ram:0009c74e  bne 0x0009c754
ram:0009c750  jr 0x0009c936
ram:0009c754  LAB_ram_0009c754: jr 0x0009c984
ram:0009c758  LAB_ram_0009c758: movea 0x6c4,r29,r6
ram:0009c75c  jarl 0x000995a0,lp
ram:0009c760  cmp r0,r10
ram:0009c762  bne 0x0009c79a
ram:0009c764  movea 0x6058,r29,r6
ram:0009c768  movea 0x18,r0,r7
ram:0009c76c  jarl 0x0008a5a8,lp
ram:0009c770  movea 0x6a0,r29,r6
ram:0009c774  ld.hu 0x6a8[r29],r12
ram:0009c778  andi 0xfcff,r12,r11
ram:0009c77c  mov r11,r10
ram:0009c77e  zxh r10
ram:0009c780  mov r10,r17
ram:0009c782  mov r17,r7
ram:0009c784  jarl 0x0008c4ce,lp
ram:0009c788  movea 0x6c4,r29,r6
ram:0009c78c  jarl 0x000996be,lp
ram:0009c790  movea 0x6a0,r29,r6
ram:0009c794  mov 0x1,r7
ram:0009c796  jarl 0x0008c892,lp
ram:0009c79a  LAB_ram_0009c79a: movea 0x6c4,r29,r6
ram:0009c79e  mov r28,r16
ram:0009c7a0  mov r16,r7
ram:0009c7a2  jarl 0x0009921c,lp
ram:0009c7a6  jr 0x0009c984
ram:0009c7aa  LAB_ram_0009c7aa: movea 0x11a4,r29,r6
ram:0009c7ae  jarl 0x0009a45a,lp
ram:0009c7b2  cmp r0,r10
ram:0009c7b4  bne 0x0009c838
ram:0009c7b6  movea 0x11a4,r29,r6
ram:0009c7ba  jarl 0x0009a058,lp
ram:0009c7be  mov r10,r15
ram:0009c7c0  mov r15,r8
ram:0009c7c2  movea 0x0,sp,r6
ram:0009c7c6  mov 0xd5b38,r7
ram:0009c7cc  jarl 0x000b7532,lp
ram:0009c7d0  movea 0x6058,r29,r6
ram:0009c7d4  mov 0x0,r7
ram:0009c7d6  mov 0x0,r8
ram:0009c7d8  jarl 0x0008a3f2,lp
ram:0009c7dc  movea 0x6058,r29,r6
ram:0009c7e0  movea 0x0,sp,r7
ram:0009c7e4  jarl 0x0008a4ae,lp
ram:0009c7e8  movea 0x6058,r29,r6
ram:0009c7ec  movea 0x1c,r0,r7
ram:0009c7f0  jarl 0x0008a57a,lp
ram:0009c7f4  movea 0x6a0,r29,r6
ram:0009c7f8  ld.hu 0x6a8[r29],r14
ram:0009c7fc  andi 0xfcff,r14,r13
ram:0009c800  mov r13,r12
ram:0009c802  zxh r12
ram:0009c804  mov r12,r11
ram:0009c806  mov r11,r7
ram:0009c808  jarl 0x0008c4ce,lp
ram:0009c80c  movea 0x11a4,r29,r6
ram:0009c810  jarl 0x0009a3f0,lp
ram:0009c814  movea 0x11a4,r29,r6
ram:0009c818  mov 0x0,r7
ram:0009c81a  jarl 0x0008cfe8,lp
ram:0009c81e  movea 0x6a0,r29,r6
ram:0009c822  mov 0x2,r7
ram:0009c824  jarl 0x0008c892,lp
ram:0009c828  movea 0x11a4,r29,r6
ram:0009c82c  mov r28,r10
ram:0009c82e  mov r10,r7
ram:0009c830  jarl 0x0009a586,lp
ram:0009c834  jr 0x0009c984
ram:0009c838  LAB_ram_0009c838: movea 0x11a4,r29,r6
ram:0009c83c  jarl 0x0009a466,lp
ram:0009c840  addi -0xff,r10,r0
ram:0009c844  bne 0x0009c886
ram:0009c846  movea 0x11a4,r29,r6
ram:0009c84a  jarl 0x0009a432,lp
ram:0009c84e  mov r29,r6
ram:0009c850  jarl 0x0009c1d8,lp
ram:0009c854  movea 0x6a0,r29,r6
ram:0009c858  movea 0x140,r0,r7
ram:0009c85c  jarl 0x0008c4ce,lp
ram:0009c860  movea 0x6a0,r29,r6
ram:0009c864  mov 0x0,r7
ram:0009c866  jarl 0x0008c892,lp
ram:0009c86a  movea 0x6a0,r29,r6
ram:0009c86e  mov 0x2,r7
ram:0009c870  jarl 0x0008c4e6,lp
ram:0009c874  jarl 0x00095a98,lp
ram:0009c878  mov r10,r6
ram:0009c87a  mov r29,r7
ram:0009c87c  mov 0x2,r8
ram:0009c87e  jarl 0x000984ce,lp
ram:0009c882  jr 0x0009c984
ram:0009c886  LAB_ram_0009c886: movea 0x11a4,r29,r6
ram:0009c88a  jarl 0x0009a058,lp
ram:0009c88e  mov r10,r17
ram:0009c890  mov r17,r8
ram:0009c892  movea 0x0,sp,r6
ram:0009c896  mov 0xd5b38,r7
ram:0009c89c  jarl 0x000b7532,lp
ram:0009c8a0  movea 0x6058,r29,r6
ram:0009c8a4  mov 0x0,r7
ram:0009c8a6  mov 0x0,r8
ram:0009c8a8  jarl 0x0008a3f2,lp
ram:0009c8ac  movea 0x6058,r29,r6
ram:0009c8b0  movea 0x0,sp,r7
ram:0009c8b4  jarl 0x0008a4ae,lp
ram:0009c8b8  movea 0x6058,r29,r6
ram:0009c8bc  movea 0x1c,r0,r7
ram:0009c8c0  jarl 0x0008a57a,lp
ram:0009c8c4  br 0x0009c984
ram:0009c8c6  LAB_ram_0009c8c6: movea 0x4b10,r29,r6
ram:0009c8ca  jarl 0x00099c90,lp
ram:0009c8ce  cmp r0,r10
ram:0009c8d0  bne 0x0009c908
ram:0009c8d2  movea 0x6058,r29,r6
ram:0009c8d6  movea 0x14,r0,r7
ram:0009c8da  jarl 0x0008a5a8,lp
ram:0009c8de  movea 0x6a0,r29,r6
ram:0009c8e2  ld.hu 0x6a8[r29],r16
ram:0009c8e6  andi 0xfcff,r16,r15
ram:0009c8ea  mov r15,r14
ram:0009c8ec  zxh r14
ram:0009c8ee  mov r14,r13
ram:0009c8f0  mov r13,r7
ram:0009c8f2  jarl 0x0008c4ce,lp
ram:0009c8f6  movea 0x4b10,r29,r6
ram:0009c8fa  jarl 0x00099d88,lp
ram:0009c8fe  movea 0x6a0,r29,r6
ram:0009c902  mov 0x3,r7
ram:0009c904  jarl 0x0008c892,lp
ram:0009c908  LAB_ram_0009c908: movea 0x4b10,r29,r6
ram:0009c90c  mov r28,r12
ram:0009c90e  mov r12,r7
ram:0009c910  jarl 0x00099bbe,lp
ram:0009c914  br 0x0009c984
ram:0009c916  LAB_ram_0009c916: jarl 0x0009cb10,lp
ram:0009c91a  mov r10,r6
ram:0009c91c  jarl 0x0009cbec,lp
ram:0009c920  cmp r0,r10
ram:0009c922  setfe r10
ram:0009c926  mov r10,r29
ram:0009c928  jarl 0x0009cb10,lp
ram:0009c92c  mov r10,r6
ram:0009c92e  mov r29,r7
ram:0009c930  jarl 0x0009cd90,lp
ram:0009c934  br 0x0009c984
ram:0009c936  LAB_ram_0009c936: movea 0x5a1c,r29,r6
ram:0009c93a  jarl 0x0009a9cc,lp
ram:0009c93e  cmp r0,r10
ram:0009c940  bne 0x0009c978
ram:0009c942  movea 0x6058,r29,r6
ram:0009c946  movea 0x24,r0,r7
ram:0009c94a  jarl 0x0008a5a8,lp
ram:0009c94e  movea 0x6a0,r29,r6
ram:0009c952  ld.hu 0x6a8[r29],r11
ram:0009c956  andi 0xfcff,r11,r10
ram:0009c95a  mov r10,r17
ram:0009c95c  zxh r17
ram:0009c95e  mov r17,r16
ram:0009c960  mov r16,r7
ram:0009c962  jarl 0x0008c4ce,lp
ram:0009c966  movea 0x5a1c,r29,r6
ram:0009c96a  jarl 0x0009aa90,lp
ram:0009c96e  movea 0x6a0,r29,r6
ram:0009c972  mov 0x4,r7
ram:0009c974  jarl 0x0008c892,lp
ram:0009c978  LAB_ram_0009c978: movea 0x5a1c,r29,r6
ram:0009c97c  mov r28,r15
ram:0009c97e  mov r15,r7
ram:0009c980  jarl 0x0009a91c,lp
ram:0009c984  LAB_ram_0009c984: ld.w 0x14[sp],lp
ram:0009c988  ld.w 0xc[sp],r29
ram:0009c98c  ld.w 0x10[sp],r28
ram:0009c990  addi 0x18,sp,sp
ram:0009c994  jmp [lp]
*/
