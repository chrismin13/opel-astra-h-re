// CSettingsScreen_OnItemSelected @ ram:0009d566  (738 bytes)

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
          sprintf(auStack_18,&PTR_DAT_ram_00206425_ram_000d6cc8,uVar3);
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
            sprintf(auStack_18,&PTR_DAT_ram_00206425_ram_000d6cc8,uVar3);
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
ram:0009d566  addi -0x18,sp,sp
ram:0009d56a  st.w lp,0x14[sp]
ram:0009d56e  st.w r28,0x10[sp]
ram:0009d572  st.w r29,0xc[sp]
ram:0009d576  mov r6,r29
ram:0009d578  mov r7,r10
ram:0009d57a  zxb r10
ram:0009d57c  mov r9,r28
ram:0009d57e  zxb r28
ram:0009d580  mov r28,r17
ram:0009d582  addi -0xfe,r17,r0
ram:0009d586  be 0x0009d594
ram:0009d588  mov r28,r16
ram:0009d58a  cmp r0,r16
ram:0009d58c  bne 0x0009d5d0
ram:0009d58e  mov r10,r15
ram:0009d590  cmp r0,r15
ram:0009d592  bne 0x0009d5d0
ram:0009d594  LAB_ram_0009d594: movea 0x6058,r29,r6
ram:0009d598  movea 0x11,r0,r7
ram:0009d59c  jarl 0x0008b056,lp
ram:0009d5a0  jarl 0x000392aa,lp
ram:0009d5a4  cmp r0,r10
ram:0009d5a6  be 0x0009d5ac
ram:0009d5a8  jr 0x0009d836
ram:0009d5ac  LAB_ram_0009d5ac: movea 0x6a0,r29,r6
ram:0009d5b0  movea 0x140,r0,r7
ram:0009d5b4  jarl 0x0008cf7c,lp
ram:0009d5b8  movea 0x6a0,r29,r6
ram:0009d5bc  mov 0x0,r7
ram:0009d5be  jarl 0x0008d340,lp
ram:0009d5c2  movea 0x6a0,r29,r6
ram:0009d5c6  mov 0x1,r7
ram:0009d5c8  jarl 0x0008cf94,lp
ram:0009d5cc  jr 0x0009d836
ram:0009d5d0  LAB_ram_0009d5d0: mov r29,r6
ram:0009d5d2  mov r10,r14
ram:0009d5d4  mov r14,r7
ram:0009d5d6  mov r28,r13
ram:0009d5d8  mov r13,r8
ram:0009d5da  movea 0xc,r29,r9
ram:0009d5de  jarl 0x0009d252,lp
ram:0009d5e2  ld.w 0xc[r29],r10
ram:0009d5e6  cmp 0x2,r10
ram:0009d5e8  bnc 0x0009d5f0
ram:0009d5ea  cmp 0x1,r10
ram:0009d5ec  bnc 0x0009d65c
ram:0009d5ee  br 0x0009d60a
ram:0009d5f0  LAB_ram_0009d5f0: cmp 0x3,r10
ram:0009d5f2  bnc 0x0009d5f8
ram:0009d5f4  jr 0x0009d778
ram:0009d5f8  LAB_ram_0009d5f8: bne 0x0009d5fe
ram:0009d5fa  jr 0x0009d7c8
ram:0009d5fe  LAB_ram_0009d5fe: cmp 0x4,r10
ram:0009d600  bne 0x0009d606
ram:0009d602  jr 0x0009d7e8
ram:0009d606  LAB_ram_0009d606: jr 0x0009d836
ram:0009d60a  LAB_ram_0009d60a: movea 0x6c4,r29,r6
ram:0009d60e  jarl 0x0009a452,lp
ram:0009d612  cmp r0,r10
ram:0009d614  bne 0x0009d64c
ram:0009d616  movea 0x6058,r29,r6
ram:0009d61a  movea 0x18,r0,r7
ram:0009d61e  jarl 0x0008b056,lp
ram:0009d622  movea 0x6a0,r29,r6
ram:0009d626  ld.hu 0x6a8[r29],r12
ram:0009d62a  andi 0xfcff,r12,r11
ram:0009d62e  mov r11,r10
ram:0009d630  zxh r10
ram:0009d632  mov r10,r17
ram:0009d634  mov r17,r7
ram:0009d636  jarl 0x0008cf7c,lp
ram:0009d63a  movea 0x6c4,r29,r6
ram:0009d63e  jarl 0x0009a570,lp
ram:0009d642  movea 0x6a0,r29,r6
ram:0009d646  mov 0x1,r7
ram:0009d648  jarl 0x0008d340,lp
ram:0009d64c  LAB_ram_0009d64c: movea 0x6c4,r29,r6
ram:0009d650  mov r28,r16
ram:0009d652  mov r16,r7
ram:0009d654  jarl 0x0009a0ce,lp
ram:0009d658  jr 0x0009d836
ram:0009d65c  LAB_ram_0009d65c: movea 0x11a4,r29,r6
ram:0009d660  jarl 0x0009b30c,lp
ram:0009d664  cmp r0,r10
ram:0009d666  bne 0x0009d6ea
ram:0009d668  movea 0x11a4,r29,r6
ram:0009d66c  jarl 0x0009af0a,lp
ram:0009d670  mov r10,r15
ram:0009d672  mov r15,r8
ram:0009d674  movea 0x0,sp,r6
ram:0009d678  mov 0xd6cc8,r7
ram:0009d67e  jarl 0x000b83e2,lp
ram:0009d682  movea 0x6058,r29,r6
ram:0009d686  mov 0x0,r7
ram:0009d688  mov 0x0,r8
ram:0009d68a  jarl 0x0008aea0,lp
ram:0009d68e  movea 0x6058,r29,r6
ram:0009d692  movea 0x0,sp,r7
ram:0009d696  jarl 0x0008af5c,lp
ram:0009d69a  movea 0x6058,r29,r6
ram:0009d69e  movea 0x1c,r0,r7
ram:0009d6a2  jarl 0x0008b028,lp
ram:0009d6a6  movea 0x6a0,r29,r6
ram:0009d6aa  ld.hu 0x6a8[r29],r14
ram:0009d6ae  andi 0xfcff,r14,r13
ram:0009d6b2  mov r13,r12
ram:0009d6b4  zxh r12
ram:0009d6b6  mov r12,r11
ram:0009d6b8  mov r11,r7
ram:0009d6ba  jarl 0x0008cf7c,lp
ram:0009d6be  movea 0x11a4,r29,r6
ram:0009d6c2  jarl 0x0009b2a2,lp
ram:0009d6c6  movea 0x11a4,r29,r6
ram:0009d6ca  mov 0x0,r7
ram:0009d6cc  jarl 0x0008da96,lp
ram:0009d6d0  movea 0x6a0,r29,r6
ram:0009d6d4  mov 0x2,r7
ram:0009d6d6  jarl 0x0008d340,lp
ram:0009d6da  movea 0x11a4,r29,r6
ram:0009d6de  mov r28,r10
ram:0009d6e0  mov r10,r7
ram:0009d6e2  jarl 0x0009b438,lp
ram:0009d6e6  jr 0x0009d836
ram:0009d6ea  LAB_ram_0009d6ea: movea 0x11a4,r29,r6
ram:0009d6ee  jarl 0x0009b318,lp
ram:0009d6f2  addi -0xff,r10,r0
ram:0009d6f6  bne 0x0009d738
ram:0009d6f8  movea 0x11a4,r29,r6
ram:0009d6fc  jarl 0x0009b2e4,lp
ram:0009d700  mov r29,r6
ram:0009d702  jarl 0x0009d08a,lp
ram:0009d706  movea 0x6a0,r29,r6
ram:0009d70a  movea 0x140,r0,r7
ram:0009d70e  jarl 0x0008cf7c,lp
ram:0009d712  movea 0x6a0,r29,r6
ram:0009d716  mov 0x0,r7
ram:0009d718  jarl 0x0008d340,lp
ram:0009d71c  movea 0x6a0,r29,r6
ram:0009d720  mov 0x2,r7
ram:0009d722  jarl 0x0008cf94,lp
ram:0009d726  jarl 0x0009694a,lp
ram:0009d72a  mov r10,r6
ram:0009d72c  mov r29,r7
ram:0009d72e  mov 0x2,r8
ram:0009d730  jarl 0x00099380,lp
ram:0009d734  jr 0x0009d836
ram:0009d738  LAB_ram_0009d738: movea 0x11a4,r29,r6
ram:0009d73c  jarl 0x0009af0a,lp
ram:0009d740  mov r10,r17
ram:0009d742  mov r17,r8
ram:0009d744  movea 0x0,sp,r6
ram:0009d748  mov 0xd6cc8,r7
ram:0009d74e  jarl 0x000b83e2,lp
ram:0009d752  movea 0x6058,r29,r6
ram:0009d756  mov 0x0,r7
ram:0009d758  mov 0x0,r8
ram:0009d75a  jarl 0x0008aea0,lp
ram:0009d75e  movea 0x6058,r29,r6
ram:0009d762  movea 0x0,sp,r7
ram:0009d766  jarl 0x0008af5c,lp
ram:0009d76a  movea 0x6058,r29,r6
ram:0009d76e  movea 0x1c,r0,r7
ram:0009d772  jarl 0x0008b028,lp
ram:0009d776  br 0x0009d836
ram:0009d778  LAB_ram_0009d778: movea 0x4b10,r29,r6
ram:0009d77c  jarl 0x0009ab42,lp
ram:0009d780  cmp r0,r10
ram:0009d782  bne 0x0009d7ba
ram:0009d784  movea 0x6058,r29,r6
ram:0009d788  movea 0x14,r0,r7
ram:0009d78c  jarl 0x0008b056,lp
ram:0009d790  movea 0x6a0,r29,r6
ram:0009d794  ld.hu 0x6a8[r29],r16
ram:0009d798  andi 0xfcff,r16,r15
ram:0009d79c  mov r15,r14
ram:0009d79e  zxh r14
ram:0009d7a0  mov r14,r13
ram:0009d7a2  mov r13,r7
ram:0009d7a4  jarl 0x0008cf7c,lp
ram:0009d7a8  movea 0x4b10,r29,r6
ram:0009d7ac  jarl 0x0009ac3a,lp
ram:0009d7b0  movea 0x6a0,r29,r6
ram:0009d7b4  mov 0x3,r7
ram:0009d7b6  jarl 0x0008d340,lp
ram:0009d7ba  LAB_ram_0009d7ba: movea 0x4b10,r29,r6
ram:0009d7be  mov r28,r12
ram:0009d7c0  mov r12,r7
ram:0009d7c2  jarl 0x0009aa70,lp
ram:0009d7c6  br 0x0009d836
ram:0009d7c8  LAB_ram_0009d7c8: jarl 0x0009d9c2,lp
ram:0009d7cc  mov r10,r6
ram:0009d7ce  jarl 0x0009da9e,lp
ram:0009d7d2  cmp r0,r10
ram:0009d7d4  setfe r10
ram:0009d7d8  mov r10,r29
ram:0009d7da  jarl 0x0009d9c2,lp
ram:0009d7de  mov r10,r6
ram:0009d7e0  mov r29,r7
ram:0009d7e2  jarl 0x0009dc42,lp
ram:0009d7e6  br 0x0009d836
ram:0009d7e8  LAB_ram_0009d7e8: movea 0x5a1c,r29,r6
ram:0009d7ec  jarl 0x0009b87e,lp
ram:0009d7f0  cmp r0,r10
ram:0009d7f2  bne 0x0009d82a
ram:0009d7f4  movea 0x6058,r29,r6
ram:0009d7f8  movea 0x24,r0,r7
ram:0009d7fc  jarl 0x0008b056,lp
ram:0009d800  movea 0x6a0,r29,r6
ram:0009d804  ld.hu 0x6a8[r29],r11
ram:0009d808  andi 0xfcff,r11,r10
ram:0009d80c  mov r10,r17
ram:0009d80e  zxh r17
ram:0009d810  mov r17,r16
ram:0009d812  mov r16,r7
ram:0009d814  jarl 0x0008cf7c,lp
ram:0009d818  movea 0x5a1c,r29,r6
ram:0009d81c  jarl 0x0009b942,lp
ram:0009d820  movea 0x6a0,r29,r6
ram:0009d824  mov 0x4,r7
ram:0009d826  jarl 0x0008d340,lp
ram:0009d82a  LAB_ram_0009d82a: movea 0x5a1c,r29,r6
ram:0009d82e  mov r28,r15
ram:0009d830  mov r15,r7
ram:0009d832  jarl 0x0009b7ce,lp
ram:0009d836  LAB_ram_0009d836: ld.w 0x14[sp],lp
ram:0009d83a  ld.w 0xc[sp],r29
ram:0009d83e  ld.w 0x10[sp],r28
ram:0009d842  addi 0x18,sp,sp
ram:0009d846  jmp [lp]
*/
