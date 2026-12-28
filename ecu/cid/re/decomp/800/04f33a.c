// DispMgr_MessageHandler @ ram:0004f33a  (1504 bytes)

/* Task 5: display messages, day/night 33, test pictures C7-C9, pictures copied C6, screen checksum
   CA, start picture 36/37/CD */

void DispMgr_MessageHandler(uint param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  undefined1 uStack_32;
  byte bStack_31;
  undefined1 auStack_30 [32];
  
  uStack_32 = 2;
  cputime_now(&g_display_last_kick);
  bVar1 = false;
  if ((DAT_ram_00125d66 == 0) && (template_db == 0x15c)) {
    bVar1 = true;
  }
  if (bVar1) {
    if (param_1 < 0x98) {
      if (0x30 < param_1) {
        if (param_1 < 0x3a) {
          if (param_1 == 0x31) {
            Wod_HandleTransfer(&DAT_ram_010aa24c,*(undefined4 *)param_2);
            cs_call_subscribers(0x74,param_2,4);
            return;
          }
          if (param_1 == 0x33) {
            iVar2 = CDisplayManager_Get();
            *(undefined4 *)(iVar2 + 0x1776c) = *(undefined4 *)param_2;
            iVar2 = CDisplayManager_Get();
            if (*(char *)(iVar2 + 0x17769) != '\0') {
              return;
            }
            iVar2 = CDisplayManager_Get();
            TemplateDb_SetDayNight(&g_template_db,*(undefined4 *)(iVar2 + 0x1776c));
            piVar3 = (int *)CDisplayManager_Get();
            (**(code **)(*piVar3 + 0x4c))((int)*(short *)(*piVar3 + 0x48) + (int)piVar3);
            uVar4 = CDisplayManager_Get();
            CDisplayManager_Paint(uVar4);
            alarm_set(0xcb,0x14,0xc);
            return;
          }
          if (param_1 == 0x36) {
            iVar2 = CDisplayManager_Get();
            *(undefined1 *)(iVar2 + 0x17768) = 1;
            iVar2 = CDisplayManager_Get();
            *(undefined1 *)(iVar2 + 0x17769) = 1;
            TemplateDb_SetDayNight(&g_template_db);
            return;
          }
          if (param_1 != 0x37) {
            return;
          }
        }
        else if (param_1 != 0x3a) {
          if (param_1 == 0x7a) {
            uVar4 = CDisplayManager_Get();
            CDisplayManager_OnMenuClosed(uVar4,param_2);
            return;
          }
          if (param_1 != 0x8b) {
            return;
          }
          uVar4 = CDisplayManager_GetLog();
          log_begin_module(uVar4,8);
          log_printf("DispMgr_MessageHandler: MSG_PM_HMI_ACTIVE_CHANGED received hmi_active=%d ecuId: 0x%x"
                     ,*param_2,param_2[1] + 0x40);
          if (*param_2 != 0) {
            return;
          }
          InfoTexts_ModuleGone(&g_info_texts,param_2[1] + 0x40);
          return;
        }
        iVar2 = CDisplayManager_Get();
        *(undefined1 *)(iVar2 + 0x17768) = 0;
        iVar2 = CDisplayManager_Get();
        *(undefined1 *)(iVar2 + 0x17769) = 1;
        TemplateDb_SetDayNight(&g_template_db);
        return;
      }
      if (param_1 == 3) goto LAB_ram_0004f8fc;
      if (param_1 == 0x26) {
        piVar3 = (int *)CDisplayManager_Get();
        iVar2 = *piVar3;
        (**(code **)(iVar2 + 0x3c))
                  ((int)*(short *)(iVar2 + 0x38) + (int)piVar3,param_2[4],(int)(char)param_2[8],
                   iVar2 + 0x38);
        piVar3 = (int *)CDisplayManager_Get();
        (**(code **)(*piVar3 + 0x44))((int)*(short *)(*piVar3 + 0x40) + (int)piVar3);
        return;
      }
      if (param_1 == 0x27) {
        piVar3 = (int *)CDisplayManager_Get();
        iVar2 = *piVar3;
        (**(code **)(iVar2 + 0x3c))
                  ((int)*(short *)(iVar2 + 0x38) + (int)piVar3,param_2[4],(int)(char)param_2[5],
                   iVar2 + 0x38);
        piVar3 = (int *)CDisplayManager_Get();
        (**(code **)(*piVar3 + 0x44))((int)*(short *)(*piVar3 + 0x40) + (int)piVar3);
        return;
      }
      if (param_1 != 0x30) {
        return;
      }
    }
    else {
      if (0xc6 < param_1) {
        if (0xcb < param_1) {
          if (param_1 < 0xcd) {
            uVar4 = CDisplayManager_GetLog();
            log_begin_module(uVar4,8);
            log_printf("Paint screen black !\n");
            iVar2 = CDisplayManager_Get();
            CTestScreen_SetScreen(iVar2 + 0x16f58,1,&uStack_32);
            return;
          }
          if (param_1 == 0xcd) {
            iVar2 = CDisplayManager_Get();
            *(undefined1 *)(iVar2 + 0x17769) = 0;
            iVar2 = CDisplayManager_Get();
            TemplateDb_SetDayNight(&g_template_db,*(undefined4 *)(iVar2 + 0x1776c));
            return;
          }
          if (param_1 == 0x100) {
            uVar4 = CDisplayManager_Get();
            CDisplayManager_SetVariant(uVar4,*param_2);
            return;
          }
          if (param_1 != 0x101) {
            return;
          }
          iVar2 = CDisplayManager_Get();
          uVar4 = CListWindow_Get(iVar2 + 0x15c14);
          CListWindow_HandlePictures(uVar4,*(undefined4 *)param_2,*(undefined2 *)(param_2 + 4));
          iVar2 = cs_post_message(0x102,0,0);
          if (iVar2 != 0) {
            return;
          }
          uVar4 = CDisplayManager_GetLog();
          log_begin_module(uVar4,1);
          log_printf("PostMessage MSG_CGI_BUFFER_CONSUMED failed!");
          return;
        }
        if (param_1 < 200) {
          iVar2 = CDisplayManager_Get();
          CTestScreen_SetScreen(iVar2 + 0x16f58,1,param_2);
          return;
        }
        if (param_1 == 200) {
          iVar2 = CDisplayManager_Get();
          CTestScreen_SetScreen(iVar2 + 0x16f58,0,param_2);
          return;
        }
        if (param_1 < 0xca) {
          uVar4 = CDisplayManager_GetLog();
          log_begin_module(uVar4,8);
          log_printf("MSG_DISP_MGR_TEST_PICTURE_REMOVE!");
          iVar2 = CDisplayManager_Get();
          TestScreen_Clear(iVar2 + 0x16f58);
          iVar2 = CDisplayManager_Get();
          (**(code **)(*(int *)(iVar2 + 0x16f84) + 0x1c))
                    ((int)*(short *)(*(int *)(iVar2 + 0x16f84) + 0x18) + iVar2 + 0x16f58);
          return;
        }
        if (param_1 != 0xca) {
          return;
        }
        uVar4 = Lcd_CalcScreenChecksum
                          (*(undefined2 *)param_2,*(undefined2 *)(param_2 + 2),
                           *(undefined2 *)(param_2 + 4),*(undefined2 *)(param_2 + 6));
        sprintf(auStack_30,"Checksum: 0x%X\r\n",uVar4);
        shell_print(auStack_30);
        return;
      }
      if (param_1 != 0x98) {
        if (param_1 != 0x9e) {
          if (param_1 != 0xc6) {
            return;
          }
          uVar4 = CDisplayManager_GetLog();
          log_begin_module(uVar4,8);
          log_printf("Copy completed");
          TemplateDb_RelocatePictures(&g_template_db);
          uVar4 = CDisplayManager_GetLog();
          log_begin_module(uVar4,8);
          log_printf("Copy post processing completed.");
          g_pictures_ready = 1;
          return;
        }
        if ((*param_2 & 2) == 0) {
          return;
        }
        uVar4 = get_string(&language_now,0xe);
        iVar2 = CDisplayManager_Get();
        iVar5 = ucs2_length(uVar4);
        memcpy(iVar2 + 0x17744,uVar4,iVar5 * 2 + 2);
        iVar2 = CDisplayManager_Get();
        CMenu_SetReturnText(iVar2 + 0x15da4);
        iVar2 = CDisplayManager_Get();
        Pool_ListByIndex(iVar2 + 4,0,&bStack_31);
        for (bVar6 = 0; bVar6 < bStack_31; bVar6 = bVar6 + 1) {
          iVar2 = CDisplayManager_Get();
          iVar2 = Pool_ListByIndex(iVar2 + 4,bVar6,&bStack_31);
          if (iVar2 != 0) {
            CList_SetReturnText();
          }
        }
        piVar3 = (int *)CDisplayManager_Get();
        (**(code **)(*piVar3 + 0x4c))((int)*(short *)(*piVar3 + 0x48) + (int)piVar3);
        uVar4 = CDisplayManager_Get();
        CDisplayManager_Paint(uVar4);
        return;
      }
    }
    uVar4 = CDisplayManager_GetLog();
    log_begin_module(uVar4,8);
    log_printf("DispMgr_MessageHandler: MSG_ECU_MISSING or MSG_ECU_REINIT_REQUEST_RCVD received ecuId: 0x%x"
               ,*param_2);
    InfoTexts_ModuleGone(&g_info_texts,*param_2);
  }
  else {
    if (param_1 != 3) {
      if (param_1 != 0x31) {
        return;
      }
      cs_call_subscribers(0x74,param_2,4);
      return;
    }
LAB_ram_0004f8fc:
    Msg_CallTimer(*(undefined4 *)param_2);
  }
  return;
}


/* ---- disassembly ----
ram:0004f33a  addi -0x34,sp,sp
ram:0004f33e  st.w lp,0x30[sp]
ram:0004f342  st.w r28,0x28[sp]
ram:0004f346  st.w r29,0x24[sp]
ram:0004f34a  mov r7,r29
ram:0004f34c  mov 0x2,r17
ram:0004f34e  st.b r17,0x2[sp]
ram:0004f352  st.w r27,0x2c[sp]
ram:0004f356  mov r6,r27
ram:0004f358  mov 0x1080878,r6
ram:0004f35e  jarl 0x000385be,lp
ram:0004f362  movhi 0x12,r0,r16
ram:0004f366  ld.hu 0x5d66[r16],r16
ram:0004f36a  mov 0x0,r10
ram:0004f36c  cmp r0,r16
ram:0004f36e  bne 0x0004f380
ram:0004f370  movhi 0x12,r0,r15
ram:0004f374  ld.hu 0x5d64[r15],r15
ram:0004f378  addi -0x15c,r15,r0
ram:0004f37c  bne 0x0004f380
ram:0004f37e  mov 0x1,r10
ram:0004f380  LAB_ram_0004f380: zxb r10
ram:0004f382  cmp r0,r10
ram:0004f384  bne 0x0004f38a
ram:0004f386  jr 0x0004f8e4
ram:0004f38a  LAB_ram_0004f38a: mov 0x10a9004,r28
ram:0004f390  mov r27,r6
ram:0004f392  addi -0x98,r6,r0
ram:0004f396  bc 0x0004f41c
ram:0004f398  addi -0x31,r6,r0
ram:0004f39c  bc 0x0004f3c8
ram:0004f39e  cmp 0x3,r6
ram:0004f3a0  bne 0x0004f3a6
ram:0004f3a2  jr 0x0004f8fc
ram:0004f3a6  LAB_ram_0004f3a6: addi -0x26,r6,r0
ram:0004f3aa  bne 0x0004f3b0
ram:0004f3ac  jr 0x0004f4f2
ram:0004f3b0  LAB_ram_0004f3b0: addi -0x27,r6,r0
ram:0004f3b4  bne 0x0004f3ba
ram:0004f3b6  jr 0x0004f546
ram:0004f3ba  LAB_ram_0004f3ba: addi -0x30,r6,r0
ram:0004f3be  bne 0x0004f3c4
ram:0004f3c0  jr 0x0004f70e
ram:0004f3c4  LAB_ram_0004f3c4: jr 0x0004f904
ram:0004f3c8  LAB_ram_0004f3c8: addi -0x3a,r6,r0
ram:0004f3cc  bc 0x0004f3fa
ram:0004f3ce  addi -0x31,r6,r0
ram:0004f3d2  bne 0x0004f3d8
ram:0004f3d4  jr 0x0004f4d4
ram:0004f3d8  LAB_ram_0004f3d8: addi -0x33,r6,r0
ram:0004f3dc  bne 0x0004f3e2
ram:0004f3de  jr 0x0004f596
ram:0004f3e2  LAB_ram_0004f3e2: addi -0x36,r6,r0
ram:0004f3e6  bne 0x0004f3ec
ram:0004f3e8  jr 0x0004f73a
ram:0004f3ec  LAB_ram_0004f3ec: addi -0x37,r6,r0
ram:0004f3f0  bne 0x0004f3f6
ram:0004f3f2  jr 0x0004f760
ram:0004f3f6  LAB_ram_0004f3f6: jr 0x0004f904
ram:0004f3fa  LAB_ram_0004f3fa: addi -0x3a,r6,r0
ram:0004f3fe  bne 0x0004f404
ram:0004f400  jr 0x0004f760
ram:0004f404  LAB_ram_0004f404: addi -0x7a,r6,r0
ram:0004f408  bne 0x0004f40e
ram:0004f40a  jr 0x0004f606
ram:0004f40e  LAB_ram_0004f40e: addi -0x8b,r6,r0
ram:0004f412  bne 0x0004f418
ram:0004f414  jr 0x0004f6c8
ram:0004f418  LAB_ram_0004f418: jr 0x0004f904
ram:0004f41c  LAB_ram_0004f41c: addi -0xc7,r6,r0
ram:0004f420  bc 0x0004f442
ram:0004f422  addi -0x98,r6,r0
ram:0004f426  bne 0x0004f42c
ram:0004f428  jr 0x0004f70e
ram:0004f42c  LAB_ram_0004f42c: addi -0x9e,r6,r0
ram:0004f430  bne 0x0004f436
ram:0004f432  jr 0x0004f7b8
ram:0004f436  LAB_ram_0004f436: addi -0xc6,r6,r0
ram:0004f43a  be 0x0004f440
ram:0004f43c  jr 0x0004f904
ram:0004f440  LAB_ram_0004f440: br 0x0004f494
ram:0004f442  LAB_ram_0004f442: addi -0xcc,r6,r0
ram:0004f446  bc 0x0004f46c
ram:0004f448  addi -0xc8,r6,r0
ram:0004f44c  bc 0x0004f452
ram:0004f44e  jr 0x0004f616
ram:0004f452  LAB_ram_0004f452: bne 0x0004f458
ram:0004f454  jr 0x0004f62e
ram:0004f458  LAB_ram_0004f458: addi -0xca,r6,r0
ram:0004f45c  bc 0x0004f462
ram:0004f45e  jr 0x0004f646
ram:0004f462  LAB_ram_0004f462: bne 0x0004f468
ram:0004f464  jr 0x0004f8b6
ram:0004f468  LAB_ram_0004f468: jr 0x0004f904
ram:0004f46c  LAB_ram_0004f46c: addi -0xcd,r6,r0
ram:0004f470  bc 0x0004f476
ram:0004f472  jr 0x0004f698
ram:0004f476  LAB_ram_0004f476: bne 0x0004f47c
ram:0004f478  jr 0x0004f784
ram:0004f47c  LAB_ram_0004f47c: addi -0x100,r6,r0
ram:0004f480  bne 0x0004f486
ram:0004f482  jr 0x0004f7a6
ram:0004f486  LAB_ram_0004f486: addi -0x101,r6,r0
ram:0004f48a  bne 0x0004f490
ram:0004f48c  jr 0x0004f870
ram:0004f490  LAB_ram_0004f490: jr 0x0004f904
ram:0004f494  LAB_ram_0004f494: jarl 0x0004e25e,lp
ram:0004f498  mov r10,r6
ram:0004f49a  mov 0x8,r7
ram:0004f49c  jarl 0x0002e1c2,lp
ram:0004f4a0  mov 0xc77ec,r6
ram:0004f4a6  jarl 0x0002e21e,lp
ram:0004f4aa  mov r28,r6
ram:0004f4ac  jarl 0x0005c716,lp
ram:0004f4b0  jarl 0x0004e25e,lp
ram:0004f4b4  mov r10,r6
ram:0004f4b6  mov 0x8,r7
ram:0004f4b8  jarl 0x0002e1c2,lp
ram:0004f4bc  mov 0xc7764,r6
ram:0004f4c2  jarl 0x0002e21e,lp
ram:0004f4c6  mov 0x1,r12
ram:0004f4c8  movhi 0x108,r0,r1
ram:0004f4cc  st.b r12,0x3dc[r1]
ram:0004f4d0  jr 0x0004f904
ram:0004f4d4  LAB_ram_0004f4d4: ld.w 0x0[r29],r7
ram:0004f4d8  mov 0x10aa24c,r6
ram:0004f4de  jarl 0x000659ec,lp
ram:0004f4e2  mov r29,r7
ram:0004f4e4  movea 0x74,r0,r6
ram:0004f4e8  mov 0x4,r8
ram:0004f4ea  jarl 0x00039a90,lp
ram:0004f4ee  jr 0x0004f904
ram:0004f4f2  LAB_ram_0004f4f2: jarl 0x0004e1e0,lp
ram:0004f4f6  mov r10,r11
ram:0004f4f8  ld.w 0x0[r11],r9
ram:0004f4fc  ld.bu 0x4[r29],r17
ram:0004f500  ld.b 0x8[r29],r16
ram:0004f504  mov 0x4f522,lp
ram:0004f50a  ld.w 0x3c[r9],r14
ram:0004f50e  ld.h 0x38[r9],r10
ram:0004f512  mov r17,r7
ram:0004f514  mov r16,r15
ram:0004f516  mov r15,r8
ram:0004f518  mov r10,r6
ram:0004f51a  add r11,r6
ram:0004f51c  addi 0x38,r9,r9
ram:0004f520  jmp [r14]
ram:0004f522  jarl 0x0004e1e0,lp
ram:0004f526  ld.w 0x0[r10],r9
ram:0004f52a  ld.h 0x40[r9],r12
ram:0004f52e  ld.w 0x44[r9],r11
ram:0004f532  addi 0x40,r9,r9
ram:0004f536  mov 0x4f542,lp
ram:0004f53c  mov r12,r6
ram:0004f53e  add r10,r6
ram:0004f540  jmp [r11]
ram:0004f542  jr 0x0004f904
ram:0004f546  LAB_ram_0004f546: jarl 0x0004e1e0,lp
ram:0004f54a  ld.w 0x0[r10],r9
ram:0004f54e  ld.bu 0x4[r29],r16
ram:0004f552  ld.b 0x5[r29],r15
ram:0004f556  mov 0x4f572,lp
ram:0004f55c  ld.w 0x3c[r9],r14
ram:0004f560  ld.h 0x38[r9],r17
ram:0004f564  mov r16,r7
ram:0004f566  mov r15,r8
ram:0004f568  addi 0x38,r9,r9
ram:0004f56c  mov r17,r6
ram:0004f56e  add r10,r6
ram:0004f570  jmp [r14]
ram:0004f572  jarl 0x0004e1e0,lp
ram:0004f576  ld.w 0x0[r10],r9
ram:0004f57a  ld.h 0x40[r9],r12
ram:0004f57e  ld.w 0x44[r9],r11
ram:0004f582  addi 0x40,r9,r9
ram:0004f586  mov 0x4f592,lp
ram:0004f58c  mov r12,r6
ram:0004f58e  add r10,r6
ram:0004f590  jmp [r11]
ram:0004f592  jr 0x0004f904
ram:0004f596  LAB_ram_0004f596: jarl 0x0004e1e0,lp
ram:0004f59a  ld.w 0x0[r29],r11
ram:0004f59e  movhi 0x1,r10,r18
ram:0004f5a2  st.w r11,0x776c[r18]
ram:0004f5a6  jarl 0x0004e1e0,lp
ram:0004f5aa  movhi 0x1,r10,r18
ram:0004f5ae  ld.bu 0x7769[r18],r10
ram:0004f5b2  cmp r0,r10
ram:0004f5b4  be 0x0004f5ba
ram:0004f5b6  jr 0x0004f904
ram:0004f5ba  LAB_ram_0004f5ba: jarl 0x0004e1e0,lp
ram:0004f5be  movhi 0x1,r10,r18
ram:0004f5c2  ld.w 0x776c[r18],r7
ram:0004f5c6  mov r28,r6
ram:0004f5c8  jarl 0x0005dc2a,lp
ram:0004f5cc  jarl 0x0004e1e0,lp
ram:0004f5d0  mov r10,r11
ram:0004f5d2  ld.w 0x0[r11],r10
ram:0004f5d6  ld.h 0x48[r10],r16
ram:0004f5da  ld.w 0x4c[r10],r15
ram:0004f5de  mov 0x4f5ea,lp
ram:0004f5e4  mov r16,r6
ram:0004f5e6  add r11,r6
ram:0004f5e8  jmp [r15]
ram:0004f5ea  jarl 0x0004e1e0,lp
ram:0004f5ee  mov r10,r6
ram:0004f5f0  jarl 0x0004d97e,lp
ram:0004f5f4  movea 0xcb,r0,r6
ram:0004f5f8  movea 0x14,r0,r7
ram:0004f5fc  mov 0xc,r8
ram:0004f5fe  jarl 0x0003a01e,lp
ram:0004f602  jr 0x0004f904
ram:0004f606  LAB_ram_0004f606: jarl 0x0004e1e0,lp
ram:0004f60a  mov r10,r6
ram:0004f60c  mov r29,r7
ram:0004f60e  jarl 0x0004ecd6,lp
ram:0004f612  jr 0x0004f904
ram:0004f616  LAB_ram_0004f616: jarl 0x0004e1e0,lp
ram:0004f61a  movhi 0x1,r10,r6
ram:0004f61e  movea 0x6f58,r6,r6
ram:0004f622  mov r29,r8
ram:0004f624  mov 0x1,r7
ram:0004f626  jarl 0x0005e764,lp
ram:0004f62a  jr 0x0004f904
ram:0004f62e  LAB_ram_0004f62e: jarl 0x0004e1e0,lp
ram:0004f632  movhi 0x1,r10,r6
ram:0004f636  movea 0x6f58,r6,r6
ram:0004f63a  mov r29,r8
ram:0004f63c  mov 0x0,r7
ram:0004f63e  jarl 0x0005e764,lp
ram:0004f642  jr 0x0004f904
ram:0004f646  LAB_ram_0004f646: jarl 0x0004e25e,lp
ram:0004f64a  mov r10,r6
ram:0004f64c  mov 0x8,r7
ram:0004f64e  jarl 0x0002e1c2,lp
ram:0004f652  mov 0xc77b0,r6
ram:0004f658  jarl 0x0002e21e,lp
ram:0004f65c  jarl 0x0004e1e0,lp
ram:0004f660  movhi 0x1,r10,r6
ram:0004f664  movea 0x6f58,r6,r6
ram:0004f668  jarl 0x0005e75e,lp
ram:0004f66c  jarl 0x0004e1e0,lp
ram:0004f670  movhi 0x1,r10,r10
ram:0004f674  movea 0x6f58,r10,r10
ram:0004f678  ld.w 0x2c[r10],r9
ram:0004f67c  ld.h 0x18[r9],r13
ram:0004f680  ld.w 0x1c[r9],r12
ram:0004f684  addi 0x18,r9,r9
ram:0004f688  mov 0x4f694,lp
ram:0004f68e  mov r13,r6
ram:0004f690  add r10,r6
ram:0004f692  jmp [r12]
ram:0004f694  jr 0x0004f904
ram:0004f698  LAB_ram_0004f698: jarl 0x0004e25e,lp
ram:0004f69c  mov r10,r6
ram:0004f69e  mov 0x8,r7
ram:0004f6a0  jarl 0x0002e1c2,lp
ram:0004f6a4  mov 0xc77d4,r6
ram:0004f6aa  jarl 0x0002e21e,lp
ram:0004f6ae  jarl 0x0004e1e0,lp
ram:0004f6b2  movhi 0x1,r10,r6
ram:0004f6b6  movea 0x6f58,r6,r6
ram:0004f6ba  mov 0x1,r7
ram:0004f6bc  movea 0x2,sp,r8
ram:0004f6c0  jarl 0x0005e764,lp
ram:0004f6c4  jr 0x0004f904
ram:0004f6c8  LAB_ram_0004f6c8: jarl 0x0004e25e,lp
ram:0004f6cc  mov r10,r6
ram:0004f6ce  mov 0x8,r7
ram:0004f6d0  jarl 0x0002e1c2,lp
ram:0004f6d4  ld.bu 0x1[r29],r10
ram:0004f6d8  ld.bu 0x0[r29],r7
ram:0004f6dc  mov 0xc7810,r6
ram:0004f6e2  addi 0x40,r10,r8
ram:0004f6e6  jarl 0x0002e21e,lp
ram:0004f6ea  ld.bu 0x0[r29],r16
ram:0004f6ee  cmp r0,r16
ram:0004f6f0  be 0x0004f6f6
ram:0004f6f2  jr 0x0004f904
ram:0004f6f6  LAB_ram_0004f6f6: ld.bu 0x1[r29],r15
ram:0004f6fa  mov 0x10a8e68,r6
ram:0004f700  addi 0x40,r15,r7
ram:0004f704  zxb r7
ram:0004f706  jarl 0x00050d32,lp
ram:0004f70a  jr 0x0004f904
ram:0004f70e  LAB_ram_0004f70e: jarl 0x0004e25e,lp
ram:0004f712  mov r10,r6
ram:0004f714  mov 0x8,r7
ram:0004f716  jarl 0x0002e1c2,lp
ram:0004f71a  ld.bu 0x0[r29],r7
ram:0004f71e  mov 0xc7868,r6
ram:0004f724  jarl 0x0002e21e,lp
ram:0004f728  ld.bu 0x0[r29],r7
ram:0004f72c  mov 0x10a8e68,r6
ram:0004f732  jarl 0x00050d32,lp
ram:0004f736  jr 0x0004f904
ram:0004f73a  LAB_ram_0004f73a: jarl 0x0004e1e0,lp
ram:0004f73e  mov 0x1,r17
ram:0004f740  movhi 0x1,r10,r18
ram:0004f744  st.b r17,0x7768[r18]
ram:0004f748  jarl 0x0004e1e0,lp
ram:0004f74c  mov 0x1,r7
ram:0004f74e  movhi 0x1,r10,r18
ram:0004f752  st.b r7,0x7769[r18]
ram:0004f756  mov r28,r6
ram:0004f758  jarl 0x0005dc2a,lp
ram:0004f75c  jr 0x0004f904
ram:0004f760  LAB_ram_0004f760: jarl 0x0004e1e0,lp
ram:0004f764  movhi 0x1,r10,r18
ram:0004f768  st.b r0,0x7768[r18]
ram:0004f76c  jarl 0x0004e1e0,lp
ram:0004f770  mov 0x1,r7
ram:0004f772  movhi 0x1,r10,r18
ram:0004f776  st.b r7,0x7769[r18]
ram:0004f77a  mov r28,r6
ram:0004f77c  jarl 0x0005dc2a,lp
ram:0004f780  jr 0x0004f904
ram:0004f784  LAB_ram_0004f784: jarl 0x0004e1e0,lp
ram:0004f788  movhi 0x1,r10,r18
ram:0004f78c  st.b r0,0x7769[r18]
ram:0004f790  jarl 0x0004e1e0,lp
ram:0004f794  movhi 0x1,r10,r18
ram:0004f798  ld.w 0x776c[r18],r7
ram:0004f79c  mov r28,r6
ram:0004f79e  jarl 0x0005dc2a,lp
ram:0004f7a2  jr 0x0004f904
ram:0004f7a6  LAB_ram_0004f7a6: jarl 0x0004e1e0,lp
ram:0004f7aa  ld.bu 0x0[r29],r7
ram:0004f7ae  mov r10,r6
ram:0004f7b0  jarl 0x0004e7d2,lp
ram:0004f7b4  jr 0x0004f904
ram:0004f7b8  LAB_ram_0004f7b8: ld.b 0x0[r29],r13
ram:0004f7bc  shr 0x2,r13
ram:0004f7be  bc 0x0004f7c4
ram:0004f7c0  jr 0x0004f904
ram:0004f7c4  LAB_ram_0004f7c4: mov 0x10c1ea0,r6
ram:0004f7ca  mov 0xe,r7
ram:0004f7cc  jarl 0x000a2afa,lp
ram:0004f7d0  mov r10,r29
ram:0004f7d2  jarl 0x0004e1e0,lp
ram:0004f7d6  mov r10,r28
ram:0004f7d8  mov r29,r6
ram:0004f7da  jarl 0x00038474,lp
ram:0004f7de  shl 0x1,r10
ram:0004f7e0  addi 0x2,r10,r8
ram:0004f7e4  movhi 0x1,r28,r16
ram:0004f7e8  movea 0x7740,r16,r16
ram:0004f7ec  addi 0x4,r16,r6
ram:0004f7f0  mov r29,r7
ram:0004f7f2  jarl 0x000a9e48,lp
ram:0004f7f6  jarl 0x0004e1e0,lp
ram:0004f7fa  movhi 0x1,r10,r10
ram:0004f7fe  movea 0x5c14,r10,r10
ram:0004f802  movea 0x190,r10,r6
ram:0004f806  jarl 0x0005586a,lp
ram:0004f80a  jarl 0x0004e1e0,lp
ram:0004f80e  movea 0x4,r10,r6
ram:0004f812  mov 0x0,r7
ram:0004f814  movea 0x3,sp,r8
ram:0004f818  jarl 0x0004b872,lp
ram:0004f81c  mov 0x0,r29
ram:0004f81e  br 0x0004f840
ram:0004f820  LAB_ram_0004f820: jarl 0x0004e1e0,lp
ram:0004f824  movea 0x4,r10,r6
ram:0004f828  mov r29,r7
ram:0004f82a  movea 0x3,sp,r8
ram:0004f82e  jarl 0x0004b872,lp
ram:0004f832  mov r10,r6
ram:0004f834  cmp r0,r6
ram:0004f836  be 0x0004f83c
ram:0004f838  jarl 0x00053fac,lp
ram:0004f83c  LAB_ram_0004f83c: add 0x1,r29
ram:0004f83e  zxb r29
ram:0004f840  LAB_ram_0004f840: ld.bu 0x3[sp],r13
ram:0004f844  cmp r13,r29
ram:0004f846  bc 0x0004f820
ram:0004f848  jarl 0x0004e1e0,lp
ram:0004f84c  ld.w 0x0[r10],r12
ram:0004f850  ld.h 0x48[r12],r11
ram:0004f854  mov r11,r6
ram:0004f856  add r10,r6
ram:0004f858  ld.w 0x4c[r12],r10
ram:0004f85c  mov 0x4f864,lp
ram:0004f862  jmp [r10]
ram:0004f864  jarl 0x0004e1e0,lp
ram:0004f868  mov r10,r6
ram:0004f86a  jarl 0x0004d97e,lp
ram:0004f86e  br 0x0004f904
ram:0004f870  LAB_ram_0004f870: jarl 0x0004e1e0,lp
ram:0004f874  movhi 0x1,r10,r6
ram:0004f878  movea 0x5c14,r6,r6
ram:0004f87c  jarl 0x0004d20a,lp
ram:0004f880  ld.w 0x0[r29],r7
ram:0004f884  ld.hu 0x4[r29],r8
ram:0004f888  mov r10,r6
ram:0004f88a  jarl 0x000616da,lp
ram:0004f88e  movea 0x102,r0,r6
ram:0004f892  mov 0x0,r7
ram:0004f894  mov 0x0,r8
ram:0004f896  jarl 0x00039be2,lp
ram:0004f89a  cmp r0,r10
ram:0004f89c  bne 0x0004f904
ram:0004f89e  jarl 0x0004e25e,lp
ram:0004f8a2  mov r10,r6
ram:0004f8a4  mov 0x1,r7
ram:0004f8a6  jarl 0x0002e1c2,lp
ram:0004f8aa  mov 0xc7784,r6
ram:0004f8b0  jarl 0x0002e21e,lp
ram:0004f8b4  br 0x0004f904
ram:0004f8b6  LAB_ram_0004f8b6: ld.hu 0x6[r29],r9
ram:0004f8ba  ld.hu 0x4[r29],r8
ram:0004f8be  ld.hu 0x2[r29],r7
ram:0004f8c2  ld.hu 0x0[r29],r6
ram:0004f8c6  jarl 0x000aa608,lp
ram:0004f8ca  mov r10,r8
ram:0004f8cc  movea 0x4,sp,r6
ram:0004f8d0  mov 0xc77fc,r7
ram:0004f8d6  jarl 0x000b7532,lp
ram:0004f8da  movea 0x4,sp,r6
ram:0004f8de  jarl 0x0002e740,lp
ram:0004f8e2  br 0x0004f904
ram:0004f8e4  LAB_ram_0004f8e4: cmp 0x3,r27
ram:0004f8e6  be 0x0004f8fc
ram:0004f8e8  addi -0x31,r27,r0
ram:0004f8ec  bne 0x0004f904
ram:0004f8ee  mov r29,r7
ram:0004f8f0  movea 0x74,r0,r6
ram:0004f8f4  mov 0x4,r8
ram:0004f8f6  jarl 0x00039a90,lp
ram:0004f8fa  br 0x0004f904
ram:0004f8fc  LAB_ram_0004f8fc: ld.w 0x0[r29],r6
ram:0004f900  jarl 0x0004f2f4,lp
ram:0004f904  LAB_ram_0004f904: ld.w 0x2c[sp],r27
ram:0004f908  ld.w 0x28[sp],r28
ram:0004f90c  ld.w 0x24[sp],r29
ram:0004f910  ld.w 0x30[sp],lp
ram:0004f914  addi 0x34,sp,sp
ram:0004f918  jmp [lp]
*/
