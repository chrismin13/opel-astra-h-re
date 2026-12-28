// CCtrlPanel_BuildItemsFromTemplate @ ram:0004c42c  (1214 bytes)

/* creates the controls of a template; type 14h is only accepted silently */

void CCtrlPanel_BuildItemsFromTemplate(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  undefined *puVar5;
  uint auStack_38 [2];
  undefined4 uStack_30;
  short *psStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = 0;
  do {
    if (*(ushort *)(param_2 + 8) <= uVar4) {
      return;
    }
    uStack_30 = 0;
    psStack_2c = (short *)0x0;
    uVar2 = Tpl_ItemType(&g_template_db,param_2,uVar4);
    switch(uVar2) {
    default:
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)(iVar3 + 0x15b48);
      if (puVar5 == (undefined *)0x0) goto LAB_ram_0004c862;
      (**(code **)(*(int *)(iVar3 + 0x15b74) + 0xf4))
                (puVar5 + *(short *)(*(int *)(iVar3 + 0x15b74) + 0xf0));
      (**(code **)(*(int *)(iVar3 + 0x15b74) + 0x1c))
                (puVar5 + *(short *)(*(int *)(iVar3 + 0x15b74) + 0x18));
      CCtrlPanel_AddItem(param_1,puVar5);
      goto LAB_ram_0004c7d2;
    case 1:
      psStack_2c = (short *)Tpl_PictureControl(&g_template_db,param_2,uVar4);
      uStack_30 = 0;
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)Pool_GetTypewriterInfo(iVar3 + 4,param_1);
      break;
    case 2:
      psStack_2c = (short *)Tpl_Text(&g_template_db,param_2,uVar4);
      uStack_30 = 1;
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)Pool_GetText(iVar3 + 4,param_1);
      break;
    case 3:
      psStack_2c = (short *)Tpl_Icon(&g_template_db,param_2,uVar4);
      uStack_30 = 0;
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)Pool_GetIcon(iVar3 + 4,param_1);
      break;
    case 4:
      psStack_2c = (short *)Tpl_NaviPictogram(&g_template_db,param_2,uVar4);
      uStack_30 = 0xc;
      puVar5 = (undefined *)CNaviPictogram_Get();
      break;
    case 5:
      psStack_2c = (short *)Tpl_List(&g_template_db,param_2,uVar4);
      uStack_30 = 6;
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)Pool_GetList(iVar3 + 4,param_1);
      break;
    case 6:
      psStack_2c = (short *)Tpl_MenuItem(&g_template_db,param_2,uVar4);
      uStack_30 = 3;
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)Pool_GetMenuItem(iVar3 + 4,param_1);
      break;
    case 7:
      psStack_2c = (short *)Tpl_Type7(&g_template_db,param_2,uVar4);
      uStack_30 = 2;
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)Pool_GetListItem(iVar3 + 4,param_1);
      break;
    case 8:
      psStack_2c = (short *)Tpl_GraphicScale(&g_template_db,param_2,uVar4);
      uStack_30 = 0xb;
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)Pool_GetGraphicScale(iVar3 + 4,param_1);
      break;
    case 9:
      psStack_2c = (short *)Tpl_VerticalScale(&g_template_db,param_2,uVar4);
      uStack_30 = 10;
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)Pool_GetMenu(iVar3 + 4,param_1);
      break;
    case 10:
      psStack_2c = (short *)Tpl_Typewriter(&g_template_db,param_2,uVar4);
      uStack_30 = 8;
      puVar5 = &DAT_ram_010a94c4;
      break;
    case 0xb:
      psStack_2c = (short *)Tpl_ScaleItem(&g_template_db,param_2,uVar4);
      uStack_30 = 9;
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)Pool_GetScale(iVar3 + 4,param_1);
      break;
    case 0xc:
      psStack_2c = (short *)Tpl_IconPlace(&g_template_db,param_2,uVar4);
      uStack_30 = 0;
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)Pool_GetListWindow(iVar3 + 4,param_1);
      break;
    case 0xd:
      psStack_2c = (short *)Tpl_MenuItemPicture(&g_template_db,param_2,uVar4);
      uStack_30 = 7;
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)Pool_GetList(iVar3 + 4,param_1);
      break;
    case 0x13:
      psStack_2c = (short *)Tpl_NoTemplate(&g_template_db,param_2,uVar4);
      uStack_30 = 4;
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)CListWindow_Get(iVar3 + 0x15c14);
      *(undefined4 *)(puVar5 + 0x78) = param_1;
      (**(code **)(*(int *)(puVar5 + 0x2c) + 0xfc))
                (puVar5 + *(short *)(*(int *)(puVar5 + 0x2c) + 0xf8),param_1);
      bVar1 = *param_2;
      iVar3 = CDisplayManager_Get();
      if (bVar1 < 0xa1) {
LAB_ram_0004c76e:
        uVar2 = CListWindow_Get(iVar3 + 0x15c14);
        CListWindow_Configure(uVar2,1);
      }
      else if (bVar1 == 0xa1) {
        uVar2 = CListWindow_Get(iVar3 + 0x15c14);
        CListWindow_Configure(uVar2,2);
      }
      else if (bVar1 < 0xa3) {
        uVar2 = CListWindow_Get(iVar3 + 0x15c14);
        CListWindow_Configure(uVar2,4);
      }
      else {
        if (bVar1 != 0xa3) goto LAB_ram_0004c76e;
        uVar2 = CListWindow_Get(iVar3 + 0x15c14);
        CListWindow_Configure(uVar2,8);
      }
      break;
    case 0x19:
      psStack_2c = (short *)Tpl_SubPanel(&g_template_db,param_2,uVar4);
      uStack_30 = 0xd;
      iVar3 = CDisplayManager_Get();
      puVar5 = (undefined *)Pool_GetNaviPic(iVar3 + 4,param_1);
    }
    if (puVar5 == (undefined *)0x0) {
LAB_ram_0004c862:
      iVar3 = Tpl_ItemType(&g_template_db,param_2,uVar4);
      if (iVar3 != 0x14) goto LAB_ram_0004c872;
    }
    else {
LAB_ram_0004c7d2:
      if (psStack_2c == (short *)0x0) {
LAB_ram_0004c872:
        uVar2 = CDisplayManager_GetLog();
        log_begin_module(uVar2,2);
        uVar2 = Tpl_ItemType(&g_template_db,param_2,uVar4);
        log_printf("CCtrlPanel::BuildItemsFromTemplate - Control %d could not be created, item type: %d."
                   ,uVar4 + 1,uVar2);
      }
      else {
        *(undefined4 *)(puVar5 + 0x78) = param_1;
        (**(code **)(*(int *)(puVar5 + 0x2c) + 0xfc))
                  (puVar5 + *(short *)(*(int *)(puVar5 + 0x2c) + 0xf8),param_1);
        (**(code **)(*(int *)(puVar5 + 0x2c) + 0x54))
                  (puVar5 + *(short *)(*(int *)(puVar5 + 0x2c) + 0x50),(int)*psStack_2c,
                   (int)psStack_2c[1],psStack_2c[2],psStack_2c[3],0,param_3);
        (**(code **)(*(int *)(puVar5 + 0x2c) + 0xf4))
                  (puVar5 + *(short *)(*(int *)(puVar5 + 0x2c) + 0xf0));
        CCtrl_ApplyTemplate(puVar5,&uStack_30);
        CCtrlPanel_AddItem(param_1,puVar5);
      }
    }
    cputime_now(&uStack_28);
    cputime_diff(auStack_38,g_display_last_kick,DAT_ram_0108087c,uStack_28,uStack_24);
    if (4 < auStack_38[0]) {
      os_schedule();
      g_display_last_kick = uStack_28;
      DAT_ram_0108087c = uStack_24;
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:0004c42c  addi -0x44,sp,sp
ram:0004c430  st.w lp,0x40[sp]
ram:0004c434  st.w r23,0x3c[sp]
ram:0004c438  st.w r24,0x38[sp]
ram:0004c43c  st.w r25,0x34[sp]
ram:0004c440  st.w r26,0x30[sp]
ram:0004c444  st.w r27,0x2c[sp]
ram:0004c448  st.w r28,0x28[sp]
ram:0004c44c  st.w r29,0x24[sp]
ram:0004c450  mov r6,r25
ram:0004c452  mov r7,r27
ram:0004c454  mov r8,r23
ram:0004c456  mov 0x0,r28
ram:0004c458  jr 0x0004c8ec
ram:0004c45c  LAB_ram_0004c45c: mov 0x0,r29
ram:0004c45e  st.w r0,0x14[sp]
ram:0004c462  st.w r0,0x18[sp]
ram:0004c466  mov 0x10a9004,r26
ram:0004c46c  mov r26,r6
ram:0004c46e  mov r27,r7
ram:0004c470  mov r28,r8
ram:0004c472  jarl 0x0005d70c,lp
ram:0004c476  addi -0x1a,r10,r0
ram:0004c47a  bnc 0x0004c480
ram:0004c47c  jr 0x0004c784
ram:0004c480  switchD: switch r10
ram:0004c4b6  caseD_6: mov r26,r6
ram:0004c4b8  mov r27,r7
ram:0004c4ba  mov r28,r8
ram:0004c4bc  jarl 0x0005d908,lp
ram:0004c4c0  mov 0x3,r14
ram:0004c4c2  st.w r14,0x14[sp]
ram:0004c4c6  st.w r10,0x18[sp]
ram:0004c4ca  jarl 0x0004e1e0,lp
ram:0004c4ce  movea 0x4,r10,r6
ram:0004c4d2  mov r25,r7
ram:0004c4d4  jarl 0x0004b9ee,lp
ram:0004c4d8  mov r10,r29
ram:0004c4da  jr 0x0004c7ce
ram:0004c4de  caseD_2: mov r26,r6
ram:0004c4e0  mov r27,r7
ram:0004c4e2  mov r28,r8
ram:0004c4e4  jarl 0x0005db50,lp
ram:0004c4e8  mov 0x1,r12
ram:0004c4ea  st.w r12,0x14[sp]
ram:0004c4ee  st.w r10,0x18[sp]
ram:0004c4f2  jarl 0x0004e1e0,lp
ram:0004c4f6  movea 0x4,r10,r6
ram:0004c4fa  mov r25,r7
ram:0004c4fc  jarl 0x0004b99c,lp
ram:0004c500  mov r10,r29
ram:0004c502  jr 0x0004c7ce
ram:0004c506  caseD_7: mov r26,r6
ram:0004c508  mov r27,r7
ram:0004c50a  mov r28,r8
ram:0004c50c  jarl 0x0005daec,lp
ram:0004c510  mov r10,r11
ram:0004c512  mov 0x2,r10
ram:0004c514  st.w r10,0x14[sp]
ram:0004c518  st.w r11,0x18[sp]
ram:0004c51c  jarl 0x0004e1e0,lp
ram:0004c520  movea 0x4,r10,r6
ram:0004c524  mov r25,r7
ram:0004c526  jarl 0x0004ba8a,lp
ram:0004c52a  mov r10,r29
ram:0004c52c  jr 0x0004c7ce
ram:0004c530  caseD_3: mov r26,r6
ram:0004c532  mov r27,r7
ram:0004c534  mov r28,r8
ram:0004c536  jarl 0x0005dabc,lp
ram:0004c53a  st.w r0,0x14[sp]
ram:0004c53e  st.w r10,0x18[sp]
ram:0004c542  jarl 0x0004e1e0,lp
ram:0004c546  movea 0x4,r10,r6
ram:0004c54a  mov r25,r7
ram:0004c54c  jarl 0x0004b94a,lp
ram:0004c550  mov r10,r29
ram:0004c552  jr 0x0004c7ce
ram:0004c556  caseD_c: mov r26,r6
ram:0004c558  mov r27,r7
ram:0004c55a  mov r28,r8
ram:0004c55c  jarl 0x0005da5c,lp
ram:0004c560  st.w r0,0x14[sp]
ram:0004c564  st.w r10,0x18[sp]
ram:0004c568  jarl 0x0004e1e0,lp
ram:0004c56c  movea 0x4,r10,r6
ram:0004c570  mov r25,r7
ram:0004c572  jarl 0x0004b8f8,lp
ram:0004c576  mov r10,r29
ram:0004c578  jr 0x0004c7ce
ram:0004c57c  caseD_5: mov r26,r6
ram:0004c57e  mov r27,r7
ram:0004c580  mov r28,r8
ram:0004c582  jarl 0x0005d994,lp
ram:0004c586  mov 0x6,r14
ram:0004c588  st.w r14,0x14[sp]
ram:0004c58c  st.w r10,0x18[sp]
ram:0004c590  jarl 0x0004e1e0,lp
ram:0004c594  movea 0x4,r10,r6
ram:0004c598  mov r25,r7
ram:0004c59a  jarl 0x0004b8a6,lp
ram:0004c59e  mov r10,r29
ram:0004c5a0  jr 0x0004c7ce
ram:0004c5a4  caseD_d: mov r26,r6
ram:0004c5a6  mov r27,r7
ram:0004c5a8  mov r28,r8
ram:0004c5aa  jarl 0x0005d962,lp
ram:0004c5ae  mov 0x7,r12
ram:0004c5b0  st.w r12,0x14[sp]
ram:0004c5b4  st.w r10,0x18[sp]
ram:0004c5b8  jarl 0x0004e1e0,lp
ram:0004c5bc  movea 0x4,r10,r6
ram:0004c5c0  mov r25,r7
ram:0004c5c2  jarl 0x0004b8a6,lp
ram:0004c5c6  mov r10,r29
ram:0004c5c8  jr 0x0004c7ce
ram:0004c5cc  caseD_1: mov r26,r6
ram:0004c5ce  mov r27,r7
ram:0004c5d0  mov r28,r8
ram:0004c5d2  jarl 0x0005da2c,lp
ram:0004c5d6  st.w r0,0x14[sp]
ram:0004c5da  st.w r10,0x18[sp]
ram:0004c5de  jarl 0x0004e1e0,lp
ram:0004c5e2  movea 0x4,r10,r6
ram:0004c5e6  mov r25,r7
ram:0004c5e8  jarl 0x0004b72a,lp
ram:0004c5ec  mov r10,r29
ram:0004c5ee  jr 0x0004c7ce
ram:0004c5f2  caseD_a: mov r26,r6
ram:0004c5f4  mov r27,r7
ram:0004c5f6  mov r28,r8
ram:0004c5f8  jarl 0x0005d84a,lp
ram:0004c5fc  mov 0x8,r17
ram:0004c5fe  st.w r17,0x14[sp]
ram:0004c602  st.w r10,0x18[sp]
ram:0004c606  mov 0x10a94c4,r29
ram:0004c60c  jr 0x0004c7ce
ram:0004c610  caseD_b: mov r26,r6
ram:0004c612  mov r27,r7
ram:0004c614  mov r28,r8
ram:0004c616  jarl 0x0005d7d6,lp
ram:0004c61a  mov 0x9,r15
ram:0004c61c  st.w r15,0x14[sp]
ram:0004c620  st.w r10,0x18[sp]
ram:0004c624  jarl 0x0004e1e0,lp
ram:0004c628  movea 0x4,r10,r6
ram:0004c62c  mov r25,r7
ram:0004c62e  jarl 0x0004b77c,lp
ram:0004c632  mov r10,r29
ram:0004c634  jr 0x0004c7ce
ram:0004c638  caseD_9: mov r26,r6
ram:0004c63a  mov r27,r7
ram:0004c63c  mov r28,r8
ram:0004c63e  jarl 0x0005d7a4,lp
ram:0004c642  mov 0xa,r13
ram:0004c644  st.w r13,0x14[sp]
ram:0004c648  st.w r10,0x18[sp]
ram:0004c64c  jarl 0x0004e1e0,lp
ram:0004c650  movea 0x4,r10,r6
ram:0004c654  mov r25,r7
ram:0004c656  jarl 0x0004b820,lp
ram:0004c65a  mov r10,r29
ram:0004c65c  jr 0x0004c7ce
ram:0004c660  caseD_8: mov r26,r6
ram:0004c662  mov r27,r7
ram:0004c664  mov r28,r8
ram:0004c666  jarl 0x0005d772,lp
ram:0004c66a  mov 0xb,r11
ram:0004c66c  st.w r11,0x14[sp]
ram:0004c670  st.w r10,0x18[sp]
ram:0004c674  jarl 0x0004e1e0,lp
ram:0004c678  movea 0x4,r10,r6
ram:0004c67c  mov r25,r7
ram:0004c67e  jarl 0x0004b7ce,lp
ram:0004c682  mov r10,r29
ram:0004c684  jr 0x0004c7ce
ram:0004c688  caseD_4: mov r26,r6
ram:0004c68a  mov r27,r7
ram:0004c68c  mov r28,r8
ram:0004c68e  jarl 0x0005d9c6,lp
ram:0004c692  mov 0xc,r17
ram:0004c694  st.w r17,0x14[sp]
ram:0004c698  st.w r10,0x18[sp]
ram:0004c69c  jarl 0x00057178,lp
ram:0004c6a0  mov r10,r29
ram:0004c6a2  jr 0x0004c7ce
ram:0004c6a6  caseD_19: mov r26,r6
ram:0004c6a8  mov r27,r7
ram:0004c6aa  mov r28,r8
ram:0004c6ac  jarl 0x0005d9f8,lp
ram:0004c6b0  mov 0xd,r15
ram:0004c6b2  st.w r15,0x14[sp]
ram:0004c6b6  st.w r10,0x18[sp]
ram:0004c6ba  jarl 0x0004e1e0,lp
ram:0004c6be  movea 0x4,r10,r6
ram:0004c6c2  mov r25,r7
ram:0004c6c4  jarl 0x0004b6d8,lp
ram:0004c6c8  mov r10,r29
ram:0004c6ca  jr 0x0004c7ce
ram:0004c6ce  caseD_13: mov r26,r6
ram:0004c6d0  mov r27,r7
ram:0004c6d2  mov r28,r8
ram:0004c6d4  jarl 0x0005d904,lp
ram:0004c6d8  mov 0x4,r13
ram:0004c6da  st.w r13,0x14[sp]
ram:0004c6de  st.w r10,0x18[sp]
ram:0004c6e2  jarl 0x0004e1e0,lp
ram:0004c6e6  movhi 0x1,r10,r6
ram:0004c6ea  movea 0x5c14,r6,r6
ram:0004c6ee  jarl 0x0004d20a,lp
ram:0004c6f2  mov r10,r29
ram:0004c6f4  ld.w 0x2c[r29],r12
ram:0004c6f8  st.w r25,0x78[r29]
ram:0004c6fc  ld.h 0xf8[r12],r11
ram:0004c700  ld.w 0xfc[r12],r10
ram:0004c704  mov r25,r7
ram:0004c706  mov 0x4c712,lp
ram:0004c70c  mov r11,r6
ram:0004c70e  add r29,r6
ram:0004c710  jmp [r10]
ram:0004c712  ld.bu 0x0[r27],r24
ram:0004c716  jarl 0x0004e1e0,lp
ram:0004c71a  addi -0xa1,r24,r0
ram:0004c71e  bnc 0x0004c76e
ram:0004c720  be 0x0004c72c
ram:0004c722  addi -0xa3,r24,r0
ram:0004c726  bnc 0x0004c742
ram:0004c728  be 0x0004c758
ram:0004c72a  br 0x0004c76e
ram:0004c72c  LAB_ram_0004c72c: movhi 0x1,r10,r6
ram:0004c730  movea 0x5c14,r6,r6
ram:0004c734  jarl 0x0004d20a,lp
ram:0004c738  mov r10,r6
ram:0004c73a  mov 0x2,r7
ram:0004c73c  jarl 0x000617ee,lp
ram:0004c740  br 0x0004c7ce
ram:0004c742  LAB_ram_0004c742: movhi 0x1,r10,r6
ram:0004c746  movea 0x5c14,r6,r6
ram:0004c74a  jarl 0x0004d20a,lp
ram:0004c74e  mov r10,r6
ram:0004c750  mov 0x4,r7
ram:0004c752  jarl 0x000617ee,lp
ram:0004c756  br 0x0004c7ce
ram:0004c758  LAB_ram_0004c758: movhi 0x1,r10,r6
ram:0004c75c  movea 0x5c14,r6,r6
ram:0004c760  jarl 0x0004d20a,lp
ram:0004c764  mov r10,r6
ram:0004c766  mov 0x8,r7
ram:0004c768  jarl 0x000617ee,lp
ram:0004c76c  br 0x0004c7ce
ram:0004c76e  LAB_ram_0004c76e: movhi 0x1,r10,r6
ram:0004c772  movea 0x5c14,r6,r6
ram:0004c776  jarl 0x0004d20a,lp
ram:0004c77a  mov r10,r6
ram:0004c77c  mov 0x1,r7
ram:0004c77e  jarl 0x000617ee,lp
ram:0004c782  br 0x0004c7ce
ram:0004c784  caseD_0: jarl 0x0004e1e0,lp
ram:0004c788  movhi 0x1,r10,r29
ram:0004c78c  movea 0x5b48,r29,r29
ram:0004c790  cmp r0,r29
ram:0004c792  be 0x0004c862
ram:0004c794  ld.w 0x2c[r29],r10
ram:0004c798  ld.h 0xf0[r10],r16
ram:0004c79c  ld.w 0xf4[r10],r15
ram:0004c7a0  mov 0x4c7ac,lp
ram:0004c7a6  mov r16,r6
ram:0004c7a8  add r29,r6
ram:0004c7aa  jmp [r15]
ram:0004c7ac  ld.w 0x2c[r29],r10
ram:0004c7b0  ld.h 0x18[r10],r13
ram:0004c7b4  ld.w 0x1c[r10],r12
ram:0004c7b8  mov 0x4c7c4,lp
ram:0004c7be  mov r13,r6
ram:0004c7c0  add r29,r6
ram:0004c7c2  jmp [r12]
ram:0004c7c4  mov r25,r6
ram:0004c7c6  mov r29,r7
ram:0004c7c8  jarl 0x0004c3c6,lp
ram:0004c7cc  br 0x0004c7d2
ram:0004c7ce  LAB_ram_0004c7ce: cmp r0,r29
ram:0004c7d0  be 0x0004c862
ram:0004c7d2  LAB_ram_0004c7d2: ld.w 0x18[sp],r11
ram:0004c7d6  cmp r0,r11
ram:0004c7d8  be 0x0004c872
ram:0004c7da  ld.w 0x2c[r29],r10
ram:0004c7de  st.w r25,0x78[r29]
ram:0004c7e2  ld.h 0xf8[r10],r17
ram:0004c7e6  ld.w 0xfc[r10],r16
ram:0004c7ea  mov 0x4c7f8,lp
ram:0004c7f0  mov r25,r7
ram:0004c7f2  mov r17,r6
ram:0004c7f4  add r29,r6
ram:0004c7f6  jmp [r16]
ram:0004c7f8  ld.w 0x2c[r29],r16
ram:0004c7fc  ld.w 0x18[sp],r10
ram:0004c800  mov 0x4c836,lp
ram:0004c806  ld.h 0x50[r16],r14
ram:0004c80a  ld.h 0x0[r10],r13
ram:0004c80e  ld.h 0x2[r10],r12
ram:0004c812  ld.hu 0x4[r10],r11
ram:0004c816  mov r14,r6
ram:0004c818  ld.hu 0x6[r10],r10
ram:0004c81c  st.w r23,0x8[sp]
ram:0004c820  st.w r0,0x4[sp]
ram:0004c824  add r29,r6
ram:0004c826  st.w r10,0x0[sp]
ram:0004c82a  ld.w 0x54[r16],r17
ram:0004c82e  mov r13,r7
ram:0004c830  mov r12,r8
ram:0004c832  mov r11,r9
ram:0004c834  jmp [r17]
ram:0004c836  ld.w 0x2c[r29],r16
ram:0004c83a  ld.h 0xf0[r16],r15
ram:0004c83e  ld.w 0xf4[r16],r14
ram:0004c842  mov 0x4c84e,lp
ram:0004c848  mov r15,r6
ram:0004c84a  add r29,r6
ram:0004c84c  jmp [r14]
ram:0004c84e  mov r29,r6
ram:0004c850  movea 0x14,sp,r7
ram:0004c854  jarl 0x0004a8c2,lp
ram:0004c858  mov r25,r6
ram:0004c85a  mov r29,r7
ram:0004c85c  jarl 0x0004c3c6,lp
ram:0004c860  br 0x0004c898
ram:0004c862  LAB_ram_0004c862: mov r26,r6
ram:0004c864  mov r27,r7
ram:0004c866  mov r28,r8
ram:0004c868  jarl 0x0005d70c,lp
ram:0004c86c  addi -0x14,r10,r0
ram:0004c870  be 0x0004c898
ram:0004c872  LAB_ram_0004c872: jarl 0x0004e25e,lp
ram:0004c876  mov r10,r6
ram:0004c878  mov 0x2,r7
ram:0004c87a  jarl 0x0002e1c2,lp
ram:0004c87e  mov r26,r6
ram:0004c880  mov r27,r7
ram:0004c882  mov r28,r8
ram:0004c884  jarl 0x0005d70c,lp
ram:0004c888  mov r10,r8
ram:0004c88a  addi 0x1,r28,r7
ram:0004c88e  mov 0xc7370,r6
ram:0004c894  jarl 0x0002e21e,lp
ram:0004c898  LAB_ram_0004c898: movea 0x1c,sp,r6
ram:0004c89c  jarl 0x000385be,lp
ram:0004c8a0  movhi 0x108,r0,r10
ram:0004c8a4  ld.w 0x878[r10],r7
ram:0004c8a8  ld.w 0x20[sp],r15
ram:0004c8ac  movea 0x878,r10,r10
ram:0004c8b0  ld.w 0x4[r10],r8
ram:0004c8b4  ld.w 0x1c[sp],r9
ram:0004c8b8  movea 0xc,sp,r6
ram:0004c8bc  st.w r15,0x0[sp]
ram:0004c8c0  jarl 0x00038638,lp
ram:0004c8c4  ld.w 0xc[sp],r14
ram:0004c8c8  cmp 0x5,r14
ram:0004c8ca  bc 0x0004c8e8
ram:0004c8cc  jarl 0x00008ac0,lp
ram:0004c8d0  ld.w 0x1c[sp],r11
ram:0004c8d4  movhi 0x108,r0,r12
ram:0004c8d8  st.w r11,0x878[r12]
ram:0004c8dc  ld.w 0x20[sp],r10
ram:0004c8e0  movea 0x878,r12,r12
ram:0004c8e4  st.w r10,0x4[r12]
ram:0004c8e8  LAB_ram_0004c8e8: add 0x1,r28
ram:0004c8ea  zxb r28
ram:0004c8ec  LAB_ram_0004c8ec: ld.hu 0x8[r27],r16
ram:0004c8f0  cmp r16,r28
ram:0004c8f2  bnc 0x0004c8f8
ram:0004c8f4  jr 0x0004c45c
ram:0004c8f8  LAB_ram_0004c8f8: ld.w 0x3c[sp],r23
ram:0004c8fc  ld.w 0x38[sp],r24
ram:0004c900  ld.w 0x34[sp],r25
ram:0004c904  ld.w 0x30[sp],r26
ram:0004c908  ld.w 0x2c[sp],r27
ram:0004c90c  ld.w 0x28[sp],r28
ram:0004c910  ld.w 0x24[sp],r29
ram:0004c914  ld.w 0x40[sp],lp
ram:0004c918  addi 0x44,sp,sp
ram:0004c91c  jmp [lp]
*/
