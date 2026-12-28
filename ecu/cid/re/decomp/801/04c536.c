// CCtrlPanel_BuildItemsFromTemplate @ ram:0004c536  (1214 bytes)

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
      if (puVar5 == (undefined *)0x0) goto LAB_ram_0004c96c;
      (**(code **)(*(int *)(iVar3 + 0x15b74) + 0xf4))
                (puVar5 + *(short *)(*(int *)(iVar3 + 0x15b74) + 0xf0));
      (**(code **)(*(int *)(iVar3 + 0x15b74) + 0x1c))
                (puVar5 + *(short *)(*(int *)(iVar3 + 0x15b74) + 0x18));
      CCtrlPanel_AddItem(param_1,puVar5);
      goto LAB_ram_0004c8dc;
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
      puVar5 = &DAT_ram_010a95f0;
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
LAB_ram_0004c878:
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
        if (bVar1 != 0xa3) goto LAB_ram_0004c878;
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
LAB_ram_0004c96c:
      iVar3 = Tpl_ItemType(&g_template_db,param_2,uVar4);
      if (iVar3 != 0x14) goto LAB_ram_0004c97c;
    }
    else {
LAB_ram_0004c8dc:
      if (psStack_2c == (short *)0x0) {
LAB_ram_0004c97c:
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
ram:0004c536  addi -0x44,sp,sp
ram:0004c53a  st.w lp,0x40[sp]
ram:0004c53e  st.w r23,0x3c[sp]
ram:0004c542  st.w r24,0x38[sp]
ram:0004c546  st.w r25,0x34[sp]
ram:0004c54a  st.w r26,0x30[sp]
ram:0004c54e  st.w r27,0x2c[sp]
ram:0004c552  st.w r28,0x28[sp]
ram:0004c556  st.w r29,0x24[sp]
ram:0004c55a  mov r6,r25
ram:0004c55c  mov r7,r27
ram:0004c55e  mov r8,r23
ram:0004c560  mov 0x0,r28
ram:0004c562  jr 0x0004c9f6
ram:0004c566  LAB_ram_0004c566: mov 0x0,r29
ram:0004c568  st.w r0,0x14[sp]
ram:0004c56c  st.w r0,0x18[sp]
ram:0004c570  mov 0x10a9130,r26
ram:0004c576  mov r26,r6
ram:0004c578  mov r27,r7
ram:0004c57a  mov r28,r8
ram:0004c57c  jarl 0x0005d82e,lp
ram:0004c580  addi -0x1a,r10,r0
ram:0004c584  bnc 0x0004c58a
ram:0004c586  jr 0x0004c88e
ram:0004c58a  switchD: switch r10
ram:0004c5c0  caseD_6: mov r26,r6
ram:0004c5c2  mov r27,r7
ram:0004c5c4  mov r28,r8
ram:0004c5c6  jarl 0x0005da2a,lp
ram:0004c5ca  mov 0x3,r14
ram:0004c5cc  st.w r14,0x14[sp]
ram:0004c5d0  st.w r10,0x18[sp]
ram:0004c5d4  jarl 0x0004e2ea,lp
ram:0004c5d8  movea 0x4,r10,r6
ram:0004c5dc  mov r25,r7
ram:0004c5de  jarl 0x0004baf8,lp
ram:0004c5e2  mov r10,r29
ram:0004c5e4  jr 0x0004c8d8
ram:0004c5e8  caseD_2: mov r26,r6
ram:0004c5ea  mov r27,r7
ram:0004c5ec  mov r28,r8
ram:0004c5ee  jarl 0x0005dc72,lp
ram:0004c5f2  mov 0x1,r12
ram:0004c5f4  st.w r12,0x14[sp]
ram:0004c5f8  st.w r10,0x18[sp]
ram:0004c5fc  jarl 0x0004e2ea,lp
ram:0004c600  movea 0x4,r10,r6
ram:0004c604  mov r25,r7
ram:0004c606  jarl 0x0004baa6,lp
ram:0004c60a  mov r10,r29
ram:0004c60c  jr 0x0004c8d8
ram:0004c610  caseD_7: mov r26,r6
ram:0004c612  mov r27,r7
ram:0004c614  mov r28,r8
ram:0004c616  jarl 0x0005dc0e,lp
ram:0004c61a  mov r10,r11
ram:0004c61c  mov 0x2,r10
ram:0004c61e  st.w r10,0x14[sp]
ram:0004c622  st.w r11,0x18[sp]
ram:0004c626  jarl 0x0004e2ea,lp
ram:0004c62a  movea 0x4,r10,r6
ram:0004c62e  mov r25,r7
ram:0004c630  jarl 0x0004bb94,lp
ram:0004c634  mov r10,r29
ram:0004c636  jr 0x0004c8d8
ram:0004c63a  caseD_3: mov r26,r6
ram:0004c63c  mov r27,r7
ram:0004c63e  mov r28,r8
ram:0004c640  jarl 0x0005dbde,lp
ram:0004c644  st.w r0,0x14[sp]
ram:0004c648  st.w r10,0x18[sp]
ram:0004c64c  jarl 0x0004e2ea,lp
ram:0004c650  movea 0x4,r10,r6
ram:0004c654  mov r25,r7
ram:0004c656  jarl 0x0004ba54,lp
ram:0004c65a  mov r10,r29
ram:0004c65c  jr 0x0004c8d8
ram:0004c660  caseD_c: mov r26,r6
ram:0004c662  mov r27,r7
ram:0004c664  mov r28,r8
ram:0004c666  jarl 0x0005db7e,lp
ram:0004c66a  st.w r0,0x14[sp]
ram:0004c66e  st.w r10,0x18[sp]
ram:0004c672  jarl 0x0004e2ea,lp
ram:0004c676  movea 0x4,r10,r6
ram:0004c67a  mov r25,r7
ram:0004c67c  jarl 0x0004ba02,lp
ram:0004c680  mov r10,r29
ram:0004c682  jr 0x0004c8d8
ram:0004c686  caseD_5: mov r26,r6
ram:0004c688  mov r27,r7
ram:0004c68a  mov r28,r8
ram:0004c68c  jarl 0x0005dab6,lp
ram:0004c690  mov 0x6,r14
ram:0004c692  st.w r14,0x14[sp]
ram:0004c696  st.w r10,0x18[sp]
ram:0004c69a  jarl 0x0004e2ea,lp
ram:0004c69e  movea 0x4,r10,r6
ram:0004c6a2  mov r25,r7
ram:0004c6a4  jarl 0x0004b9b0,lp
ram:0004c6a8  mov r10,r29
ram:0004c6aa  jr 0x0004c8d8
ram:0004c6ae  caseD_d: mov r26,r6
ram:0004c6b0  mov r27,r7
ram:0004c6b2  mov r28,r8
ram:0004c6b4  jarl 0x0005da84,lp
ram:0004c6b8  mov 0x7,r12
ram:0004c6ba  st.w r12,0x14[sp]
ram:0004c6be  st.w r10,0x18[sp]
ram:0004c6c2  jarl 0x0004e2ea,lp
ram:0004c6c6  movea 0x4,r10,r6
ram:0004c6ca  mov r25,r7
ram:0004c6cc  jarl 0x0004b9b0,lp
ram:0004c6d0  mov r10,r29
ram:0004c6d2  jr 0x0004c8d8
ram:0004c6d6  caseD_1: mov r26,r6
ram:0004c6d8  mov r27,r7
ram:0004c6da  mov r28,r8
ram:0004c6dc  jarl 0x0005db4e,lp
ram:0004c6e0  st.w r0,0x14[sp]
ram:0004c6e4  st.w r10,0x18[sp]
ram:0004c6e8  jarl 0x0004e2ea,lp
ram:0004c6ec  movea 0x4,r10,r6
ram:0004c6f0  mov r25,r7
ram:0004c6f2  jarl 0x0004b834,lp
ram:0004c6f6  mov r10,r29
ram:0004c6f8  jr 0x0004c8d8
ram:0004c6fc  caseD_a: mov r26,r6
ram:0004c6fe  mov r27,r7
ram:0004c700  mov r28,r8
ram:0004c702  jarl 0x0005d96c,lp
ram:0004c706  mov 0x8,r17
ram:0004c708  st.w r17,0x14[sp]
ram:0004c70c  st.w r10,0x18[sp]
ram:0004c710  mov 0x10a95f0,r29
ram:0004c716  jr 0x0004c8d8
ram:0004c71a  caseD_b: mov r26,r6
ram:0004c71c  mov r27,r7
ram:0004c71e  mov r28,r8
ram:0004c720  jarl 0x0005d8f8,lp
ram:0004c724  mov 0x9,r15
ram:0004c726  st.w r15,0x14[sp]
ram:0004c72a  st.w r10,0x18[sp]
ram:0004c72e  jarl 0x0004e2ea,lp
ram:0004c732  movea 0x4,r10,r6
ram:0004c736  mov r25,r7
ram:0004c738  jarl 0x0004b886,lp
ram:0004c73c  mov r10,r29
ram:0004c73e  jr 0x0004c8d8
ram:0004c742  caseD_9: mov r26,r6
ram:0004c744  mov r27,r7
ram:0004c746  mov r28,r8
ram:0004c748  jarl 0x0005d8c6,lp
ram:0004c74c  mov 0xa,r13
ram:0004c74e  st.w r13,0x14[sp]
ram:0004c752  st.w r10,0x18[sp]
ram:0004c756  jarl 0x0004e2ea,lp
ram:0004c75a  movea 0x4,r10,r6
ram:0004c75e  mov r25,r7
ram:0004c760  jarl 0x0004b92a,lp
ram:0004c764  mov r10,r29
ram:0004c766  jr 0x0004c8d8
ram:0004c76a  caseD_8: mov r26,r6
ram:0004c76c  mov r27,r7
ram:0004c76e  mov r28,r8
ram:0004c770  jarl 0x0005d894,lp
ram:0004c774  mov 0xb,r11
ram:0004c776  st.w r11,0x14[sp]
ram:0004c77a  st.w r10,0x18[sp]
ram:0004c77e  jarl 0x0004e2ea,lp
ram:0004c782  movea 0x4,r10,r6
ram:0004c786  mov r25,r7
ram:0004c788  jarl 0x0004b8d8,lp
ram:0004c78c  mov r10,r29
ram:0004c78e  jr 0x0004c8d8
ram:0004c792  caseD_4: mov r26,r6
ram:0004c794  mov r27,r7
ram:0004c796  mov r28,r8
ram:0004c798  jarl 0x0005dae8,lp
ram:0004c79c  mov 0xc,r17
ram:0004c79e  st.w r17,0x14[sp]
ram:0004c7a2  st.w r10,0x18[sp]
ram:0004c7a6  jarl 0x0005729a,lp
ram:0004c7aa  mov r10,r29
ram:0004c7ac  jr 0x0004c8d8
ram:0004c7b0  caseD_19: mov r26,r6
ram:0004c7b2  mov r27,r7
ram:0004c7b4  mov r28,r8
ram:0004c7b6  jarl 0x0005db1a,lp
ram:0004c7ba  mov 0xd,r15
ram:0004c7bc  st.w r15,0x14[sp]
ram:0004c7c0  st.w r10,0x18[sp]
ram:0004c7c4  jarl 0x0004e2ea,lp
ram:0004c7c8  movea 0x4,r10,r6
ram:0004c7cc  mov r25,r7
ram:0004c7ce  jarl 0x0004b7e2,lp
ram:0004c7d2  mov r10,r29
ram:0004c7d4  jr 0x0004c8d8
ram:0004c7d8  caseD_13: mov r26,r6
ram:0004c7da  mov r27,r7
ram:0004c7dc  mov r28,r8
ram:0004c7de  jarl 0x0005da26,lp
ram:0004c7e2  mov 0x4,r13
ram:0004c7e4  st.w r13,0x14[sp]
ram:0004c7e8  st.w r10,0x18[sp]
ram:0004c7ec  jarl 0x0004e2ea,lp
ram:0004c7f0  movhi 0x1,r10,r6
ram:0004c7f4  movea 0x5c14,r6,r6
ram:0004c7f8  jarl 0x0004d314,lp
ram:0004c7fc  mov r10,r29
ram:0004c7fe  ld.w 0x2c[r29],r12
ram:0004c802  st.w r25,0x78[r29]
ram:0004c806  ld.h 0xf8[r12],r11
ram:0004c80a  ld.w 0xfc[r12],r10
ram:0004c80e  mov r25,r7
ram:0004c810  mov 0x4c81c,lp
ram:0004c816  mov r11,r6
ram:0004c818  add r29,r6
ram:0004c81a  jmp [r10]
ram:0004c81c  ld.bu 0x0[r27],r24
ram:0004c820  jarl 0x0004e2ea,lp
ram:0004c824  addi -0xa1,r24,r0
ram:0004c828  bnc 0x0004c878
ram:0004c82a  be 0x0004c836
ram:0004c82c  addi -0xa3,r24,r0
ram:0004c830  bnc 0x0004c84c
ram:0004c832  be 0x0004c862
ram:0004c834  br 0x0004c878
ram:0004c836  LAB_ram_0004c836: movhi 0x1,r10,r6
ram:0004c83a  movea 0x5c14,r6,r6
ram:0004c83e  jarl 0x0004d314,lp
ram:0004c842  mov r10,r6
ram:0004c844  mov 0x2,r7
ram:0004c846  jarl 0x00061910,lp
ram:0004c84a  br 0x0004c8d8
ram:0004c84c  LAB_ram_0004c84c: movhi 0x1,r10,r6
ram:0004c850  movea 0x5c14,r6,r6
ram:0004c854  jarl 0x0004d314,lp
ram:0004c858  mov r10,r6
ram:0004c85a  mov 0x4,r7
ram:0004c85c  jarl 0x00061910,lp
ram:0004c860  br 0x0004c8d8
ram:0004c862  LAB_ram_0004c862: movhi 0x1,r10,r6
ram:0004c866  movea 0x5c14,r6,r6
ram:0004c86a  jarl 0x0004d314,lp
ram:0004c86e  mov r10,r6
ram:0004c870  mov 0x8,r7
ram:0004c872  jarl 0x00061910,lp
ram:0004c876  br 0x0004c8d8
ram:0004c878  LAB_ram_0004c878: movhi 0x1,r10,r6
ram:0004c87c  movea 0x5c14,r6,r6
ram:0004c880  jarl 0x0004d314,lp
ram:0004c884  mov r10,r6
ram:0004c886  mov 0x1,r7
ram:0004c888  jarl 0x00061910,lp
ram:0004c88c  br 0x0004c8d8
ram:0004c88e  caseD_0: jarl 0x0004e2ea,lp
ram:0004c892  movhi 0x1,r10,r29
ram:0004c896  movea 0x5b48,r29,r29
ram:0004c89a  cmp r0,r29
ram:0004c89c  be 0x0004c96c
ram:0004c89e  ld.w 0x2c[r29],r10
ram:0004c8a2  ld.h 0xf0[r10],r16
ram:0004c8a6  ld.w 0xf4[r10],r15
ram:0004c8aa  mov 0x4c8b6,lp
ram:0004c8b0  mov r16,r6
ram:0004c8b2  add r29,r6
ram:0004c8b4  jmp [r15]
ram:0004c8b6  ld.w 0x2c[r29],r10
ram:0004c8ba  ld.h 0x18[r10],r13
ram:0004c8be  ld.w 0x1c[r10],r12
ram:0004c8c2  mov 0x4c8ce,lp
ram:0004c8c8  mov r13,r6
ram:0004c8ca  add r29,r6
ram:0004c8cc  jmp [r12]
ram:0004c8ce  mov r25,r6
ram:0004c8d0  mov r29,r7
ram:0004c8d2  jarl 0x0004c4d0,lp
ram:0004c8d6  br 0x0004c8dc
ram:0004c8d8  LAB_ram_0004c8d8: cmp r0,r29
ram:0004c8da  be 0x0004c96c
ram:0004c8dc  LAB_ram_0004c8dc: ld.w 0x18[sp],r11
ram:0004c8e0  cmp r0,r11
ram:0004c8e2  be 0x0004c97c
ram:0004c8e4  ld.w 0x2c[r29],r10
ram:0004c8e8  st.w r25,0x78[r29]
ram:0004c8ec  ld.h 0xf8[r10],r17
ram:0004c8f0  ld.w 0xfc[r10],r16
ram:0004c8f4  mov 0x4c902,lp
ram:0004c8fa  mov r25,r7
ram:0004c8fc  mov r17,r6
ram:0004c8fe  add r29,r6
ram:0004c900  jmp [r16]
ram:0004c902  ld.w 0x2c[r29],r16
ram:0004c906  ld.w 0x18[sp],r10
ram:0004c90a  mov 0x4c940,lp
ram:0004c910  ld.h 0x50[r16],r14
ram:0004c914  ld.h 0x0[r10],r13
ram:0004c918  ld.h 0x2[r10],r12
ram:0004c91c  ld.hu 0x4[r10],r11
ram:0004c920  mov r14,r6
ram:0004c922  ld.hu 0x6[r10],r10
ram:0004c926  st.w r23,0x8[sp]
ram:0004c92a  st.w r0,0x4[sp]
ram:0004c92e  add r29,r6
ram:0004c930  st.w r10,0x0[sp]
ram:0004c934  ld.w 0x54[r16],r17
ram:0004c938  mov r13,r7
ram:0004c93a  mov r12,r8
ram:0004c93c  mov r11,r9
ram:0004c93e  jmp [r17]
ram:0004c940  ld.w 0x2c[r29],r16
ram:0004c944  ld.h 0xf0[r16],r15
ram:0004c948  ld.w 0xf4[r16],r14
ram:0004c94c  mov 0x4c958,lp
ram:0004c952  mov r15,r6
ram:0004c954  add r29,r6
ram:0004c956  jmp [r14]
ram:0004c958  mov r29,r6
ram:0004c95a  movea 0x14,sp,r7
ram:0004c95e  jarl 0x0004a9cc,lp
ram:0004c962  mov r25,r6
ram:0004c964  mov r29,r7
ram:0004c966  jarl 0x0004c4d0,lp
ram:0004c96a  br 0x0004c9a2
ram:0004c96c  LAB_ram_0004c96c: mov r26,r6
ram:0004c96e  mov r27,r7
ram:0004c970  mov r28,r8
ram:0004c972  jarl 0x0005d82e,lp
ram:0004c976  addi -0x14,r10,r0
ram:0004c97a  be 0x0004c9a2
ram:0004c97c  LAB_ram_0004c97c: jarl 0x0004e368,lp
ram:0004c980  mov r10,r6
ram:0004c982  mov 0x2,r7
ram:0004c984  jarl 0x0002e1d4,lp
ram:0004c988  mov r26,r6
ram:0004c98a  mov r27,r7
ram:0004c98c  mov r28,r8
ram:0004c98e  jarl 0x0005d82e,lp
ram:0004c992  mov r10,r8
ram:0004c994  addi 0x1,r28,r7
ram:0004c998  mov 0xc82ac,r6
ram:0004c99e  jarl 0x0002e230,lp
ram:0004c9a2  LAB_ram_0004c9a2: movea 0x1c,sp,r6
ram:0004c9a6  jarl 0x000385d0,lp
ram:0004c9aa  movhi 0x108,r0,r10
ram:0004c9ae  ld.w 0x878[r10],r7
ram:0004c9b2  ld.w 0x20[sp],r15
ram:0004c9b6  movea 0x878,r10,r10
ram:0004c9ba  ld.w 0x4[r10],r8
ram:0004c9be  ld.w 0x1c[sp],r9
ram:0004c9c2  movea 0xc,sp,r6
ram:0004c9c6  st.w r15,0x0[sp]
ram:0004c9ca  jarl 0x0003864a,lp
ram:0004c9ce  ld.w 0xc[sp],r14
ram:0004c9d2  cmp 0x5,r14
ram:0004c9d4  bc 0x0004c9f2
ram:0004c9d6  jarl 0x00008ac0,lp
ram:0004c9da  ld.w 0x1c[sp],r11
ram:0004c9de  movhi 0x108,r0,r12
ram:0004c9e2  st.w r11,0x878[r12]
ram:0004c9e6  ld.w 0x20[sp],r10
ram:0004c9ea  movea 0x878,r12,r12
ram:0004c9ee  st.w r10,0x4[r12]
ram:0004c9f2  LAB_ram_0004c9f2: add 0x1,r28
ram:0004c9f4  zxb r28
ram:0004c9f6  LAB_ram_0004c9f6: ld.hu 0x8[r27],r16
ram:0004c9fa  cmp r16,r28
ram:0004c9fc  bnc 0x0004ca02
ram:0004c9fe  jr 0x0004c566
ram:0004ca02  LAB_ram_0004ca02: ld.w 0x3c[sp],r23
ram:0004ca06  ld.w 0x38[sp],r24
ram:0004ca0a  ld.w 0x34[sp],r25
ram:0004ca0e  ld.w 0x30[sp],r26
ram:0004ca12  ld.w 0x2c[sp],r27
ram:0004ca16  ld.w 0x28[sp],r28
ram:0004ca1a  ld.w 0x24[sp],r29
ram:0004ca1e  ld.w 0x40[sp],lp
ram:0004ca22  addi 0x44,sp,sp
ram:0004ca26  jmp [lp]
*/
