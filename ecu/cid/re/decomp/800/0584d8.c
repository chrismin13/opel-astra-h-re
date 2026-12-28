// CPopupCtrlPanel_HandleWOD @ ram:000584d8  (372 bytes)

/* 14 new popup, 15 change: template, flags, cursor, items */

undefined4 CPopupCtrlPanel_HandleWOD(int param_1,undefined1 *param_2,ushort param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_3 < 3) {
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,2);
    log_printf("Dropped WOD message (0x%x) due to too small (%d), Required size at least: %d",
               param_4,param_3,7);
  }
  else {
    *(undefined1 *)(param_1 + 0x189) = param_2[1];
    DAT_ram_0108987a = 0;
    DAT_ram_0108979a = 0;
    if (param_4 == 0x14) {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0xe4))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0xe0) + param_1);
      iVar1 = Tpl_FindPopup(&g_template_db,*param_2);
      uVar2 = CDisplayManager_GetLog();
      log_begin_module(uVar2,8);
      log_printf("CPopupCtrlPanel::HandleWOD - Template 0x%x requested",*param_2);
      if (iVar1 == 0) {
        uVar2 = CDisplayManager_GetLog();
        log_begin_module(uVar2,2);
        log_printf("Template %x not found",*param_2);
      }
      else {
        *(int *)(param_1 + 0x184) = iVar1;
        CCtrlPanel_BuildItemsFromTemplate(param_1,iVar1,param_1);
        CCtrlPanel_WriteItems(param_1,param_2 + 3,param_3 - 3,0x14);
        CCtrlPanel_ShowItems(param_1);
        CCtrlPanel_SetCursor(param_1,param_2[2],1);
        uVar3 = 1;
      }
    }
    else if (param_4 == 0x15) {
      CCtrlPanel_WriteItems(param_1,param_2 + 3,param_3 - 3,0x15);
      CCtrlPanel_ShowItems(param_1);
      CCtrlPanel_SetCursor(param_1,param_2[2],0);
      uVar3 = 1;
    }
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,8);
    log_printf("CPopupCtrlPanel::HandleWOD - Cursor at %d",param_2[2]);
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000584d8  addi -0x1c,sp,sp
ram:000584dc  st.w lp,0x18[sp]
ram:000584e0  st.w r24,0x14[sp]
ram:000584e4  st.w r25,0x10[sp]
ram:000584e8  st.w r26,0xc[sp]
ram:000584ec  st.w r27,0x8[sp]
ram:000584f0  st.w r28,0x4[sp]
ram:000584f4  st.w r29,0x0[sp]
ram:000584f8  mov r6,r29
ram:000584fa  mov r7,r28
ram:000584fc  mov r8,r26
ram:000584fe  zxh r26
ram:00058500  mov r9,r27
ram:00058502  mov 0x0,r25
ram:00058504  cmp 0x3,r26
ram:00058506  bnc 0x0005850c
ram:00058508  jr 0x0005860a
ram:0005850c  LAB_ram_0005850c: ld.bu 0x1[r28],r16
ram:00058510  movhi 0x109,r0,r1
ram:00058514  addi -0x14,r27,r0
ram:00058518  st.b r16,0x189[r29]
ram:0005851c  st.b r0,-0x6786[r1]
ram:00058520  movhi 0x109,r0,r1
ram:00058524  st.b r0,-0x6866[r1]
ram:00058528  bne 0x000585c2
ram:0005852a  ld.w 0x2c[r29],r10
ram:0005852e  ld.h 0xe0[r10],r14
ram:00058532  ld.w 0xe4[r10],r13
ram:00058536  mov 0x58542,lp
ram:0005853c  mov r14,r6
ram:0005853e  add r29,r6
ram:00058540  jmp [r13]
ram:00058542  ld.bu 0x0[r28],r7
ram:00058546  mov 0x10a9004,r6
ram:0005854c  jarl 0x0005dbba,lp
ram:00058550  mov r10,r24
ram:00058552  jarl 0x0004e25e,lp
ram:00058556  mov r10,r6
ram:00058558  mov 0x8,r7
ram:0005855a  jarl 0x0002e1c2,lp
ram:0005855e  ld.bu 0x0[r28],r7
ram:00058562  mov 0xc8f68,r6
ram:00058568  jarl 0x0002e21e,lp
ram:0005856c  cmp r0,r24
ram:0005856e  be 0x000585a6
ram:00058570  st.w r24,0x184[r29]
ram:00058574  mov r29,r6
ram:00058576  mov r24,r7
ram:00058578  mov r29,r8
ram:0005857a  jarl 0x0004c42c,lp
ram:0005857e  mov r29,r6
ram:00058580  addi 0x3,r28,r7
ram:00058584  addi -0x3,r26,r8
ram:00058588  zxh r8
ram:0005858a  mov r27,r9
ram:0005858c  jarl 0x0004bbbe,lp
ram:00058590  mov r29,r6
ram:00058592  jarl 0x0004bb0c,lp
ram:00058596  ld.bu 0x2[r28],r7
ram:0005859a  mov 0x1,r8
ram:0005859c  mov r29,r6
ram:0005859e  jarl 0x0004c2f0,lp
ram:000585a2  mov 0x1,r25
ram:000585a4  br 0x000585ee
ram:000585a6  LAB_ram_000585a6: jarl 0x0004e25e,lp
ram:000585aa  mov r10,r6
ram:000585ac  mov 0x2,r7
ram:000585ae  jarl 0x0002e1c2,lp
ram:000585b2  ld.bu 0x0[r28],r7
ram:000585b6  mov 0xc8f24,r6
ram:000585bc  jarl 0x0002e21e,lp
ram:000585c0  br 0x000585ee
ram:000585c2  LAB_ram_000585c2: addi -0x15,r27,r0
ram:000585c6  bne 0x000585ee
ram:000585c8  mov r29,r6
ram:000585ca  addi 0x3,r28,r7
ram:000585ce  addi -0x3,r26,r8
ram:000585d2  zxh r8
ram:000585d4  mov r27,r9
ram:000585d6  jarl 0x0004bbbe,lp
ram:000585da  mov r29,r6
ram:000585dc  jarl 0x0004bb0c,lp
ram:000585e0  ld.bu 0x2[r28],r7
ram:000585e4  mov 0x0,r8
ram:000585e6  mov r29,r6
ram:000585e8  jarl 0x0004c2f0,lp
ram:000585ec  mov 0x1,r25
ram:000585ee  LAB_ram_000585ee: jarl 0x0004e25e,lp
ram:000585f2  mov r10,r6
ram:000585f4  mov 0x8,r7
ram:000585f6  jarl 0x0002e1c2,lp
ram:000585fa  ld.bu 0x2[r28],r7
ram:000585fe  mov 0xc8f3c,r6
ram:00058604  jarl 0x0002e21e,lp
ram:00058608  br 0x00058626
ram:0005860a  LAB_ram_0005860a: jarl 0x0004e25e,lp
ram:0005860e  mov r10,r6
ram:00058610  mov 0x2,r7
ram:00058612  jarl 0x0002e1c2,lp
ram:00058616  mov r27,r7
ram:00058618  mov r26,r8
ram:0005861a  mov 0xc8fa0,r6
ram:00058620  mov 0x7,r9
ram:00058622  jarl 0x0002e21e,lp
ram:00058626  LAB_ram_00058626: mov r25,r10
ram:00058628  ld.w 0xc[sp],r26
ram:0005862c  ld.w 0x18[sp],lp
ram:00058630  ld.w 0x0[sp],r29
ram:00058634  ld.w 0x4[sp],r28
ram:00058638  ld.w 0x8[sp],r27
ram:0005863c  ld.w 0x10[sp],r25
ram:00058640  ld.w 0x14[sp],r24
ram:00058644  zxb r10
ram:00058646  addi 0x1c,sp,sp
ram:0005864a  jmp [lp]
*/
