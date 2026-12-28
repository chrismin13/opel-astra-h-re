// DispMgr_MessageHandler @ ram:0004f444  (1504 bytes)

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
  if ((DAT_ram_0011c76e == 0) && (template_db == 0x15c)) {
    bVar1 = true;
  }
  if (bVar1) {
    if (param_1 < 0x98) {
      if (0x30 < param_1) {
        if (param_1 < 0x3a) {
          if (param_1 == 0x31) {
            Wod_HandleTransfer(&DAT_ram_010aa378,*(undefined4 *)param_2);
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
      if (param_1 == 3) goto LAB_ram_0004fa06;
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
LAB_ram_0004fa06:
    Msg_CallTimer(*(undefined4 *)param_2);
  }
  return;
}


/* ---- disassembly ----
ram:0004f444  addi -0x34,sp,sp
ram:0004f448  st.w lp,0x30[sp]
ram:0004f44c  st.w r28,0x28[sp]
ram:0004f450  st.w r29,0x24[sp]
ram:0004f454  mov r7,r29
ram:0004f456  mov 0x2,r17
ram:0004f458  st.b r17,0x2[sp]
ram:0004f45c  st.w r27,0x2c[sp]
ram:0004f460  mov r6,r27
ram:0004f462  mov 0x1080878,r6
ram:0004f468  jarl 0x000385d0,lp
ram:0004f46c  movhi 0x12,r0,r16
ram:0004f470  ld.hu -0x3892[r16],r16
ram:0004f474  mov 0x0,r10
ram:0004f476  cmp r0,r16
ram:0004f478  bne 0x0004f48a
ram:0004f47a  movhi 0x12,r0,r15
ram:0004f47e  ld.hu -0x3894[r15],r15
ram:0004f482  addi -0x15c,r15,r0
ram:0004f486  bne 0x0004f48a
ram:0004f488  mov 0x1,r10
ram:0004f48a  LAB_ram_0004f48a: zxb r10
ram:0004f48c  cmp r0,r10
ram:0004f48e  bne 0x0004f494
ram:0004f490  jr 0x0004f9ee
ram:0004f494  LAB_ram_0004f494: mov 0x10a9130,r28
ram:0004f49a  mov r27,r6
ram:0004f49c  addi -0x98,r6,r0
ram:0004f4a0  bc 0x0004f526
ram:0004f4a2  addi -0x31,r6,r0
ram:0004f4a6  bc 0x0004f4d2
ram:0004f4a8  cmp 0x3,r6
ram:0004f4aa  bne 0x0004f4b0
ram:0004f4ac  jr 0x0004fa06
ram:0004f4b0  LAB_ram_0004f4b0: addi -0x26,r6,r0
ram:0004f4b4  bne 0x0004f4ba
ram:0004f4b6  jr 0x0004f5fc
ram:0004f4ba  LAB_ram_0004f4ba: addi -0x27,r6,r0
ram:0004f4be  bne 0x0004f4c4
ram:0004f4c0  jr 0x0004f650
ram:0004f4c4  LAB_ram_0004f4c4: addi -0x30,r6,r0
ram:0004f4c8  bne 0x0004f4ce
ram:0004f4ca  jr 0x0004f818
ram:0004f4ce  LAB_ram_0004f4ce: jr 0x0004fa0e
ram:0004f4d2  LAB_ram_0004f4d2: addi -0x3a,r6,r0
ram:0004f4d6  bc 0x0004f504
ram:0004f4d8  addi -0x31,r6,r0
ram:0004f4dc  bne 0x0004f4e2
ram:0004f4de  jr 0x0004f5de
ram:0004f4e2  LAB_ram_0004f4e2: addi -0x33,r6,r0
ram:0004f4e6  bne 0x0004f4ec
ram:0004f4e8  jr 0x0004f6a0
ram:0004f4ec  LAB_ram_0004f4ec: addi -0x36,r6,r0
ram:0004f4f0  bne 0x0004f4f6
ram:0004f4f2  jr 0x0004f844
ram:0004f4f6  LAB_ram_0004f4f6: addi -0x37,r6,r0
ram:0004f4fa  bne 0x0004f500
ram:0004f4fc  jr 0x0004f86a
ram:0004f500  LAB_ram_0004f500: jr 0x0004fa0e
ram:0004f504  LAB_ram_0004f504: addi -0x3a,r6,r0
ram:0004f508  bne 0x0004f50e
ram:0004f50a  jr 0x0004f86a
ram:0004f50e  LAB_ram_0004f50e: addi -0x7a,r6,r0
ram:0004f512  bne 0x0004f518
ram:0004f514  jr 0x0004f710
ram:0004f518  LAB_ram_0004f518: addi -0x8b,r6,r0
ram:0004f51c  bne 0x0004f522
ram:0004f51e  jr 0x0004f7d2
ram:0004f522  LAB_ram_0004f522: jr 0x0004fa0e
ram:0004f526  LAB_ram_0004f526: addi -0xc7,r6,r0
ram:0004f52a  bc 0x0004f54c
ram:0004f52c  addi -0x98,r6,r0
ram:0004f530  bne 0x0004f536
ram:0004f532  jr 0x0004f818
ram:0004f536  LAB_ram_0004f536: addi -0x9e,r6,r0
ram:0004f53a  bne 0x0004f540
ram:0004f53c  jr 0x0004f8c2
ram:0004f540  LAB_ram_0004f540: addi -0xc6,r6,r0
ram:0004f544  be 0x0004f54a
ram:0004f546  jr 0x0004fa0e
ram:0004f54a  LAB_ram_0004f54a: br 0x0004f59e
ram:0004f54c  LAB_ram_0004f54c: addi -0xcc,r6,r0
ram:0004f550  bc 0x0004f576
ram:0004f552  addi -0xc8,r6,r0
ram:0004f556  bc 0x0004f55c
ram:0004f558  jr 0x0004f720
ram:0004f55c  LAB_ram_0004f55c: bne 0x0004f562
ram:0004f55e  jr 0x0004f738
ram:0004f562  LAB_ram_0004f562: addi -0xca,r6,r0
ram:0004f566  bc 0x0004f56c
ram:0004f568  jr 0x0004f750
ram:0004f56c  LAB_ram_0004f56c: bne 0x0004f572
ram:0004f56e  jr 0x0004f9c0
ram:0004f572  LAB_ram_0004f572: jr 0x0004fa0e
ram:0004f576  LAB_ram_0004f576: addi -0xcd,r6,r0
ram:0004f57a  bc 0x0004f580
ram:0004f57c  jr 0x0004f7a2
ram:0004f580  LAB_ram_0004f580: bne 0x0004f586
ram:0004f582  jr 0x0004f88e
ram:0004f586  LAB_ram_0004f586: addi -0x100,r6,r0
ram:0004f58a  bne 0x0004f590
ram:0004f58c  jr 0x0004f8b0
ram:0004f590  LAB_ram_0004f590: addi -0x101,r6,r0
ram:0004f594  bne 0x0004f59a
ram:0004f596  jr 0x0004f97a
ram:0004f59a  LAB_ram_0004f59a: jr 0x0004fa0e
ram:0004f59e  LAB_ram_0004f59e: jarl 0x0004e368,lp
ram:0004f5a2  mov r10,r6
ram:0004f5a4  mov 0x8,r7
ram:0004f5a6  jarl 0x0002e1d4,lp
ram:0004f5aa  mov 0xc8728,r6
ram:0004f5b0  jarl 0x0002e230,lp
ram:0004f5b4  mov r28,r6
ram:0004f5b6  jarl 0x0005c838,lp
ram:0004f5ba  jarl 0x0004e368,lp
ram:0004f5be  mov r10,r6
ram:0004f5c0  mov 0x8,r7
ram:0004f5c2  jarl 0x0002e1d4,lp
ram:0004f5c6  mov 0xc86a0,r6
ram:0004f5cc  jarl 0x0002e230,lp
ram:0004f5d0  mov 0x1,r12
ram:0004f5d2  movhi 0x108,r0,r1
ram:0004f5d6  st.b r12,0x3dc[r1]
ram:0004f5da  jr 0x0004fa0e
ram:0004f5de  LAB_ram_0004f5de: ld.w 0x0[r29],r7
ram:0004f5e2  mov 0x10aa378,r6
ram:0004f5e8  jarl 0x00065b0e,lp
ram:0004f5ec  mov r29,r7
ram:0004f5ee  movea 0x74,r0,r6
ram:0004f5f2  mov 0x4,r8
ram:0004f5f4  jarl 0x00039aae,lp
ram:0004f5f8  jr 0x0004fa0e
ram:0004f5fc  LAB_ram_0004f5fc: jarl 0x0004e2ea,lp
ram:0004f600  mov r10,r11
ram:0004f602  ld.w 0x0[r11],r9
ram:0004f606  ld.bu 0x4[r29],r17
ram:0004f60a  ld.b 0x8[r29],r16
ram:0004f60e  mov 0x4f62c,lp
ram:0004f614  ld.w 0x3c[r9],r14
ram:0004f618  ld.h 0x38[r9],r10
ram:0004f61c  mov r17,r7
ram:0004f61e  mov r16,r15
ram:0004f620  mov r15,r8
ram:0004f622  mov r10,r6
ram:0004f624  add r11,r6
ram:0004f626  addi 0x38,r9,r9
ram:0004f62a  jmp [r14]
ram:0004f62c  jarl 0x0004e2ea,lp
ram:0004f630  ld.w 0x0[r10],r9
ram:0004f634  ld.h 0x40[r9],r12
ram:0004f638  ld.w 0x44[r9],r11
ram:0004f63c  addi 0x40,r9,r9
ram:0004f640  mov 0x4f64c,lp
ram:0004f646  mov r12,r6
ram:0004f648  add r10,r6
ram:0004f64a  jmp [r11]
ram:0004f64c  jr 0x0004fa0e
ram:0004f650  LAB_ram_0004f650: jarl 0x0004e2ea,lp
ram:0004f654  ld.w 0x0[r10],r9
ram:0004f658  ld.bu 0x4[r29],r16
ram:0004f65c  ld.b 0x5[r29],r15
ram:0004f660  mov 0x4f67c,lp
ram:0004f666  ld.w 0x3c[r9],r14
ram:0004f66a  ld.h 0x38[r9],r17
ram:0004f66e  mov r16,r7
ram:0004f670  mov r15,r8
ram:0004f672  addi 0x38,r9,r9
ram:0004f676  mov r17,r6
ram:0004f678  add r10,r6
ram:0004f67a  jmp [r14]
ram:0004f67c  jarl 0x0004e2ea,lp
ram:0004f680  ld.w 0x0[r10],r9
ram:0004f684  ld.h 0x40[r9],r12
ram:0004f688  ld.w 0x44[r9],r11
ram:0004f68c  addi 0x40,r9,r9
ram:0004f690  mov 0x4f69c,lp
ram:0004f696  mov r12,r6
ram:0004f698  add r10,r6
ram:0004f69a  jmp [r11]
ram:0004f69c  jr 0x0004fa0e
ram:0004f6a0  LAB_ram_0004f6a0: jarl 0x0004e2ea,lp
ram:0004f6a4  ld.w 0x0[r29],r11
ram:0004f6a8  movhi 0x1,r10,r18
ram:0004f6ac  st.w r11,0x776c[r18]
ram:0004f6b0  jarl 0x0004e2ea,lp
ram:0004f6b4  movhi 0x1,r10,r18
ram:0004f6b8  ld.bu 0x7769[r18],r10
ram:0004f6bc  cmp r0,r10
ram:0004f6be  be 0x0004f6c4
ram:0004f6c0  jr 0x0004fa0e
ram:0004f6c4  LAB_ram_0004f6c4: jarl 0x0004e2ea,lp
ram:0004f6c8  movhi 0x1,r10,r18
ram:0004f6cc  ld.w 0x776c[r18],r7
ram:0004f6d0  mov r28,r6
ram:0004f6d2  jarl 0x0005dd4c,lp
ram:0004f6d6  jarl 0x0004e2ea,lp
ram:0004f6da  mov r10,r11
ram:0004f6dc  ld.w 0x0[r11],r10
ram:0004f6e0  ld.h 0x48[r10],r16
ram:0004f6e4  ld.w 0x4c[r10],r15
ram:0004f6e8  mov 0x4f6f4,lp
ram:0004f6ee  mov r16,r6
ram:0004f6f0  add r11,r6
ram:0004f6f2  jmp [r15]
ram:0004f6f4  jarl 0x0004e2ea,lp
ram:0004f6f8  mov r10,r6
ram:0004f6fa  jarl 0x0004da88,lp
ram:0004f6fe  movea 0xcb,r0,r6
ram:0004f702  movea 0x14,r0,r7
ram:0004f706  mov 0xc,r8
ram:0004f708  jarl 0x0003a03c,lp
ram:0004f70c  jr 0x0004fa0e
ram:0004f710  LAB_ram_0004f710: jarl 0x0004e2ea,lp
ram:0004f714  mov r10,r6
ram:0004f716  mov r29,r7
ram:0004f718  jarl 0x0004ede0,lp
ram:0004f71c  jr 0x0004fa0e
ram:0004f720  LAB_ram_0004f720: jarl 0x0004e2ea,lp
ram:0004f724  movhi 0x1,r10,r6
ram:0004f728  movea 0x6f58,r6,r6
ram:0004f72c  mov r29,r8
ram:0004f72e  mov 0x1,r7
ram:0004f730  jarl 0x0005e886,lp
ram:0004f734  jr 0x0004fa0e
ram:0004f738  LAB_ram_0004f738: jarl 0x0004e2ea,lp
ram:0004f73c  movhi 0x1,r10,r6
ram:0004f740  movea 0x6f58,r6,r6
ram:0004f744  mov r29,r8
ram:0004f746  mov 0x0,r7
ram:0004f748  jarl 0x0005e886,lp
ram:0004f74c  jr 0x0004fa0e
ram:0004f750  LAB_ram_0004f750: jarl 0x0004e368,lp
ram:0004f754  mov r10,r6
ram:0004f756  mov 0x8,r7
ram:0004f758  jarl 0x0002e1d4,lp
ram:0004f75c  mov 0xc86ec,r6
ram:0004f762  jarl 0x0002e230,lp
ram:0004f766  jarl 0x0004e2ea,lp
ram:0004f76a  movhi 0x1,r10,r6
ram:0004f76e  movea 0x6f58,r6,r6
ram:0004f772  jarl 0x0005e880,lp
ram:0004f776  jarl 0x0004e2ea,lp
ram:0004f77a  movhi 0x1,r10,r10
ram:0004f77e  movea 0x6f58,r10,r10
ram:0004f782  ld.w 0x2c[r10],r9
ram:0004f786  ld.h 0x18[r9],r13
ram:0004f78a  ld.w 0x1c[r9],r12
ram:0004f78e  addi 0x18,r9,r9
ram:0004f792  mov 0x4f79e,lp
ram:0004f798  mov r13,r6
ram:0004f79a  add r10,r6
ram:0004f79c  jmp [r12]
ram:0004f79e  jr 0x0004fa0e
ram:0004f7a2  LAB_ram_0004f7a2: jarl 0x0004e368,lp
ram:0004f7a6  mov r10,r6
ram:0004f7a8  mov 0x8,r7
ram:0004f7aa  jarl 0x0002e1d4,lp
ram:0004f7ae  mov 0xc8710,r6
ram:0004f7b4  jarl 0x0002e230,lp
ram:0004f7b8  jarl 0x0004e2ea,lp
ram:0004f7bc  movhi 0x1,r10,r6
ram:0004f7c0  movea 0x6f58,r6,r6
ram:0004f7c4  mov 0x1,r7
ram:0004f7c6  movea 0x2,sp,r8
ram:0004f7ca  jarl 0x0005e886,lp
ram:0004f7ce  jr 0x0004fa0e
ram:0004f7d2  LAB_ram_0004f7d2: jarl 0x0004e368,lp
ram:0004f7d6  mov r10,r6
ram:0004f7d8  mov 0x8,r7
ram:0004f7da  jarl 0x0002e1d4,lp
ram:0004f7de  ld.bu 0x1[r29],r10
ram:0004f7e2  ld.bu 0x0[r29],r7
ram:0004f7e6  mov 0xc874c,r6
ram:0004f7ec  addi 0x40,r10,r8
ram:0004f7f0  jarl 0x0002e230,lp
ram:0004f7f4  ld.bu 0x0[r29],r16
ram:0004f7f8  cmp r0,r16
ram:0004f7fa  be 0x0004f800
ram:0004f7fc  jr 0x0004fa0e
ram:0004f800  LAB_ram_0004f800: ld.bu 0x1[r29],r15
ram:0004f804  mov 0x10a8f94,r6
ram:0004f80a  addi 0x40,r15,r7
ram:0004f80e  zxb r7
ram:0004f810  jarl 0x00050e54,lp
ram:0004f814  jr 0x0004fa0e
ram:0004f818  LAB_ram_0004f818: jarl 0x0004e368,lp
ram:0004f81c  mov r10,r6
ram:0004f81e  mov 0x8,r7
ram:0004f820  jarl 0x0002e1d4,lp
ram:0004f824  ld.bu 0x0[r29],r7
ram:0004f828  mov 0xc87a4,r6
ram:0004f82e  jarl 0x0002e230,lp
ram:0004f832  ld.bu 0x0[r29],r7
ram:0004f836  mov 0x10a8f94,r6
ram:0004f83c  jarl 0x00050e54,lp
ram:0004f840  jr 0x0004fa0e
ram:0004f844  LAB_ram_0004f844: jarl 0x0004e2ea,lp
ram:0004f848  mov 0x1,r17
ram:0004f84a  movhi 0x1,r10,r18
ram:0004f84e  st.b r17,0x7768[r18]
ram:0004f852  jarl 0x0004e2ea,lp
ram:0004f856  mov 0x1,r7
ram:0004f858  movhi 0x1,r10,r18
ram:0004f85c  st.b r7,0x7769[r18]
ram:0004f860  mov r28,r6
ram:0004f862  jarl 0x0005dd4c,lp
ram:0004f866  jr 0x0004fa0e
ram:0004f86a  LAB_ram_0004f86a: jarl 0x0004e2ea,lp
ram:0004f86e  movhi 0x1,r10,r18
ram:0004f872  st.b r0,0x7768[r18]
ram:0004f876  jarl 0x0004e2ea,lp
ram:0004f87a  mov 0x1,r7
ram:0004f87c  movhi 0x1,r10,r18
ram:0004f880  st.b r7,0x7769[r18]
ram:0004f884  mov r28,r6
ram:0004f886  jarl 0x0005dd4c,lp
ram:0004f88a  jr 0x0004fa0e
ram:0004f88e  LAB_ram_0004f88e: jarl 0x0004e2ea,lp
ram:0004f892  movhi 0x1,r10,r18
ram:0004f896  st.b r0,0x7769[r18]
ram:0004f89a  jarl 0x0004e2ea,lp
ram:0004f89e  movhi 0x1,r10,r18
ram:0004f8a2  ld.w 0x776c[r18],r7
ram:0004f8a6  mov r28,r6
ram:0004f8a8  jarl 0x0005dd4c,lp
ram:0004f8ac  jr 0x0004fa0e
ram:0004f8b0  LAB_ram_0004f8b0: jarl 0x0004e2ea,lp
ram:0004f8b4  ld.bu 0x0[r29],r7
ram:0004f8b8  mov r10,r6
ram:0004f8ba  jarl 0x0004e8dc,lp
ram:0004f8be  jr 0x0004fa0e
ram:0004f8c2  LAB_ram_0004f8c2: ld.b 0x0[r29],r13
ram:0004f8c6  shr 0x2,r13
ram:0004f8c8  bc 0x0004f8ce
ram:0004f8ca  jr 0x0004fa0e
ram:0004f8ce  LAB_ram_0004f8ce: mov 0x10c27c8,r6
ram:0004f8d4  mov 0xe,r7
ram:0004f8d6  jarl 0x000a39ac,lp
ram:0004f8da  mov r10,r29
ram:0004f8dc  jarl 0x0004e2ea,lp
ram:0004f8e0  mov r10,r28
ram:0004f8e2  mov r29,r6
ram:0004f8e4  jarl 0x00038486,lp
ram:0004f8e8  shl 0x1,r10
ram:0004f8ea  addi 0x2,r10,r8
ram:0004f8ee  movhi 0x1,r28,r16
ram:0004f8f2  movea 0x7740,r16,r16
ram:0004f8f6  addi 0x4,r16,r6
ram:0004f8fa  mov r29,r7
ram:0004f8fc  jarl 0x000aacf8,lp
ram:0004f900  jarl 0x0004e2ea,lp
ram:0004f904  movhi 0x1,r10,r10
ram:0004f908  movea 0x5c14,r10,r10
ram:0004f90c  movea 0x190,r10,r6
ram:0004f910  jarl 0x0005598c,lp
ram:0004f914  jarl 0x0004e2ea,lp
ram:0004f918  movea 0x4,r10,r6
ram:0004f91c  mov 0x0,r7
ram:0004f91e  movea 0x3,sp,r8
ram:0004f922  jarl 0x0004b97c,lp
ram:0004f926  mov 0x0,r29
ram:0004f928  br 0x0004f94a
ram:0004f92a  LAB_ram_0004f92a: jarl 0x0004e2ea,lp
ram:0004f92e  movea 0x4,r10,r6
ram:0004f932  mov r29,r7
ram:0004f934  movea 0x3,sp,r8
ram:0004f938  jarl 0x0004b97c,lp
ram:0004f93c  mov r10,r6
ram:0004f93e  cmp r0,r6
ram:0004f940  be 0x0004f946
ram:0004f942  jarl 0x000540ce,lp
ram:0004f946  LAB_ram_0004f946: add 0x1,r29
ram:0004f948  zxb r29
ram:0004f94a  LAB_ram_0004f94a: ld.bu 0x3[sp],r13
ram:0004f94e  cmp r13,r29
ram:0004f950  bc 0x0004f92a
ram:0004f952  jarl 0x0004e2ea,lp
ram:0004f956  ld.w 0x0[r10],r12
ram:0004f95a  ld.h 0x48[r12],r11
ram:0004f95e  mov r11,r6
ram:0004f960  add r10,r6
ram:0004f962  ld.w 0x4c[r12],r10
ram:0004f966  mov 0x4f96e,lp
ram:0004f96c  jmp [r10]
ram:0004f96e  jarl 0x0004e2ea,lp
ram:0004f972  mov r10,r6
ram:0004f974  jarl 0x0004da88,lp
ram:0004f978  br 0x0004fa0e
ram:0004f97a  LAB_ram_0004f97a: jarl 0x0004e2ea,lp
ram:0004f97e  movhi 0x1,r10,r6
ram:0004f982  movea 0x5c14,r6,r6
ram:0004f986  jarl 0x0004d314,lp
ram:0004f98a  ld.w 0x0[r29],r7
ram:0004f98e  ld.hu 0x4[r29],r8
ram:0004f992  mov r10,r6
ram:0004f994  jarl 0x000617fc,lp
ram:0004f998  movea 0x102,r0,r6
ram:0004f99c  mov 0x0,r7
ram:0004f99e  mov 0x0,r8
ram:0004f9a0  jarl 0x00039c00,lp
ram:0004f9a4  cmp r0,r10
ram:0004f9a6  bne 0x0004fa0e
ram:0004f9a8  jarl 0x0004e368,lp
ram:0004f9ac  mov r10,r6
ram:0004f9ae  mov 0x1,r7
ram:0004f9b0  jarl 0x0002e1d4,lp
ram:0004f9b4  mov 0xc86c0,r6
ram:0004f9ba  jarl 0x0002e230,lp
ram:0004f9be  br 0x0004fa0e
ram:0004f9c0  LAB_ram_0004f9c0: ld.hu 0x6[r29],r9
ram:0004f9c4  ld.hu 0x4[r29],r8
ram:0004f9c8  ld.hu 0x2[r29],r7
ram:0004f9cc  ld.hu 0x0[r29],r6
ram:0004f9d0  jarl 0x000ab4b8,lp
ram:0004f9d4  mov r10,r8
ram:0004f9d6  movea 0x4,sp,r6
ram:0004f9da  mov 0xc8738,r7
ram:0004f9e0  jarl 0x000b83e2,lp
ram:0004f9e4  movea 0x4,sp,r6
ram:0004f9e8  jarl 0x0002e752,lp
ram:0004f9ec  br 0x0004fa0e
ram:0004f9ee  LAB_ram_0004f9ee: cmp 0x3,r27
ram:0004f9f0  be 0x0004fa06
ram:0004f9f2  addi -0x31,r27,r0
ram:0004f9f6  bne 0x0004fa0e
ram:0004f9f8  mov r29,r7
ram:0004f9fa  movea 0x74,r0,r6
ram:0004f9fe  mov 0x4,r8
ram:0004fa00  jarl 0x00039aae,lp
ram:0004fa04  br 0x0004fa0e
ram:0004fa06  LAB_ram_0004fa06: ld.w 0x0[r29],r6
ram:0004fa0a  jarl 0x0004f3fe,lp
ram:0004fa0e  LAB_ram_0004fa0e: ld.w 0x2c[sp],r27
ram:0004fa12  ld.w 0x28[sp],r28
ram:0004fa16  ld.w 0x24[sp],r29
ram:0004fa1a  ld.w 0x30[sp],lp
ram:0004fa1e  addi 0x34,sp,sp
ram:0004fa22  jmp [lp]
*/
