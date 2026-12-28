// CPageCtrlPanel_HandleWOD @ ram:00057bde  (718 bytes)

/* 12 new page, 13 change, 70 list window setup: menu item, template, flags (2 no Main, 4 no Return,
   8, 10, 1 room for the menu tab), box mask (16 bits, which info boxes are forbidden), cursor */

undefined1 CPageCtrlPanel_HandleWOD(int param_1,int param_2,ushort param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_4 == 0x70) {
    iVar4 = CDisplayManager_Get();
    iVar4 = CListWindow_Get(iVar4 + 0x15c14);
    uVar3 = (**(code **)(*(int *)(iVar4 + 0x2c) + 0xe4))
                      (*(short *)(*(int *)(iVar4 + 0x2c) + 0xe0) + iVar4,param_2,param_3,0x70);
    iVar4 = CDisplayManager_Get();
    uVar5 = CListWindow_Get(iVar4 + 0x15c14);
    CWnd_Invalidate(uVar5);
    return uVar3;
  }
  if (param_3 < 7) {
    uVar5 = CDisplayManager_GetLog();
    log_begin_module(uVar5,2);
    log_printf("Dropped WOD message (0x%x) due to too small (%d), Required size at least: %d",
               param_4,param_3,7);
    return 0;
  }
  bVar2 = *(byte *)(param_2 + 3);
  *(byte *)(param_1 + 0x184) = bVar2;
  *(ushort *)(param_1 + 0x186) = CONCAT11(*(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5))
  ;
  bVar7 = (bVar2 & 4) != 0;
  *(bool *)(param_1 + 0x180) = bVar7;
  bVar1 = (bVar2 & 2) != 0;
  *(bool *)(param_1 + 0x181) = bVar1;
  DAT_ram_0108987a = !bVar1;
  DAT_ram_0108979a = !bVar7;
  if (param_4 == 0x12) {
    iVar4 = Tpl_FindPage(&g_template_db,*(undefined1 *)(param_2 + 2));
    uVar5 = CDisplayManager_GetLog();
    log_begin_module(uVar5,8);
    log_printf("CPageCtrlPanel::HandleWOD - Template 0x%x requested",*(undefined1 *)(param_2 + 2));
    if (iVar4 == 0) {
      uVar5 = CDisplayManager_GetLog();
      log_begin_module(uVar5,2);
      log_printf("Template %x not found",*(undefined1 *)(param_2 + 2));
      return 0;
    }
    *(int *)(param_1 + 0x188) = iVar4;
    CCtrlPanel_BuildItemsFromTemplate(param_1,iVar4,param_1);
    CCtrlPanel_WriteItems(param_1,param_2 + 7,param_3 - 7,0x12);
    CCtrlPanel_ShowItems(param_1);
    CPageCtrlPanel_UpdateExtra(param_1);
    uVar5 = CDisplayManager_GetLog();
    log_begin_module(uVar5,8);
    log_printf("CPageCtrlPanel::HandleWOD - Cursor at %d",*(undefined1 *)(param_2 + 6));
    CCtrlPanel_SetCursor(param_1,*(undefined1 *)(param_2 + 6),1);
  }
  else {
    if (param_4 != 0x13) {
      return 0;
    }
    CCtrlPanel_WriteItems(param_1,param_2 + 7,param_3 - 7,0x13);
    CCtrlPanel_ShowItems(param_1);
    CPageCtrlPanel_UpdateExtra(param_1);
    CCtrlPanel_SetCursor(param_1,*(undefined1 *)(param_2 + 6),0);
  }
  iVar4 = CCtrlPanel_Item(param_1,*(char *)(param_1 + 0x17d) + -2);
  iVar6 = (**(code **)(*(int *)(iVar4 + 0x2c) + 0xd4))
                    (*(short *)(*(int *)(iVar4 + 0x2c) + 0xd0) + iVar4);
  if ((iVar6 != 0x19) &&
     (iVar6 = (**(code **)(*(int *)(iVar4 + 0x2c) + 0xd4))
                        (*(short *)(*(int *)(iVar4 + 0x2c) + 0xd0) + iVar4), iVar6 != 10)) {
    return 1;
  }
  bVar2 = *(byte *)(param_1 + 0x184);
  iVar6 = CDisplayManager_Get();
  if ((bVar2 & 8) == 0) {
    uVar3 = CMenuPanel_FirstPos(iVar6 + 0x15da4);
    iVar6 = CCtrlPanel_Item(iVar6 + 0x15da4,uVar3);
  }
  else {
    iVar6 = iVar6 + 0x15da4;
  }
  CWnd_InsertBefore(iVar4,iVar6);
  if ((*(byte *)(param_1 + 0x184) & 0x10) == 0) {
    iVar6 = (**(code **)(*(int *)(iVar4 + 0x2c) + 0xd4))
                      (*(short *)(*(int *)(iVar4 + 0x2c) + 0xd0) + iVar4);
    if (iVar6 != 0x19) goto LAB_ram_00057e48;
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined1 *)(iVar4 + 0x69) = uVar3;
LAB_ram_00057e48:
  if (*(char *)(param_1 + 0xc) == '\0') {
    (**(code **)(*(int *)(iVar4 + 0x2c) + 0x1c))(*(short *)(*(int *)(iVar4 + 0x2c) + 0x18) + iVar4);
  }
  return 1;
}


/* ---- disassembly ----
ram:00057bde  addi -0x1c,sp,sp
ram:00057be2  st.w lp,0x18[sp]
ram:00057be6  st.w r24,0x14[sp]
ram:00057bea  st.w r25,0x10[sp]
ram:00057bee  st.w r26,0xc[sp]
ram:00057bf2  st.w r27,0x8[sp]
ram:00057bf6  st.w r28,0x4[sp]
ram:00057bfa  st.w r29,0x0[sp]
ram:00057bfe  mov r6,r29
ram:00057c00  mov r7,r28
ram:00057c02  mov r8,r26
ram:00057c04  zxh r26
ram:00057c06  mov r9,r27
ram:00057c08  mov 0x0,r25
ram:00057c0a  addi -0x70,r27,r0
ram:00057c0e  bne 0x00057c5e
ram:00057c10  jarl 0x0004e2ea,lp
ram:00057c14  movhi 0x1,r10,r6
ram:00057c18  movea 0x5c14,r6,r6
ram:00057c1c  jarl 0x0004d314,lp
ram:00057c20  mov r10,r11
ram:00057c22  ld.w 0x2c[r11],r10
ram:00057c26  mov r26,r15
ram:00057c28  mov r28,r7
ram:00057c2a  ld.h 0xe0[r10],r16
ram:00057c2e  ld.w 0xe4[r10],r14
ram:00057c32  mov 0x57c42,lp
ram:00057c38  mov r15,r8
ram:00057c3a  mov r16,r6
ram:00057c3c  add r11,r6
ram:00057c3e  mov r27,r9
ram:00057c40  jmp [r14]
ram:00057c42  mov r10,r25
ram:00057c44  jarl 0x0004e2ea,lp
ram:00057c48  movhi 0x1,r10,r6
ram:00057c4c  movea 0x5c14,r6,r6
ram:00057c50  jarl 0x0004d314,lp
ram:00057c54  mov r10,r6
ram:00057c56  jarl 0x00066f8a,lp
ram:00057c5a  jr 0x00057e86
ram:00057c5e  LAB_ram_00057c5e: cmp 0x7,r26
ram:00057c60  bnc 0x00057c66
ram:00057c62  jr 0x00057e6a
ram:00057c66  LAB_ram_00057c66: ld.bu 0x3[r28],r12
ram:00057c6a  st.b r12,0x184[r29]
ram:00057c6e  ld.bu 0x4[r28],r11
ram:00057c72  ld.bu 0x5[r28],r17
ram:00057c76  movhi 0x109,r0,r1
ram:00057c7a  shl 0x8,r11
ram:00057c7c  or r11,r17
ram:00057c7e  st.h r17,0x186[r29]
ram:00057c82  andi 0x4,r12,r13
ram:00057c86  setfne r15
ram:00057c8a  st.b r15,0x180[r29]
ram:00057c8e  shr 0x2,r12
ram:00057c90  setfc r10
ram:00057c94  st.b r10,0x181[r29]
ram:00057c98  setfnc r10
ram:00057c9c  st.b r10,-0x6786[r1]
ram:00057ca0  movhi 0x109,r0,r1
ram:00057ca4  cmp r0,r15
ram:00057ca6  setfe r10
ram:00057caa  st.b r10,-0x6866[r1]
ram:00057cae  addi -0x12,r27,r0
ram:00057cb2  bne 0x00057d54
ram:00057cb4  ld.bu 0x2[r28],r7
ram:00057cb8  mov 0x10a9130,r6
ram:00057cbe  jarl 0x0005dd14,lp
ram:00057cc2  mov r10,r24
ram:00057cc4  jarl 0x0004e368,lp
ram:00057cc8  mov r10,r6
ram:00057cca  mov 0x8,r7
ram:00057ccc  jarl 0x0002e1d4,lp
ram:00057cd0  ld.bu 0x2[r28],r7
ram:00057cd4  mov 0xc9ca8,r6
ram:00057cda  jarl 0x0002e230,lp
ram:00057cde  cmp r0,r24
ram:00057ce0  be 0x00057d36
ram:00057ce2  st.w r24,0x188[r29]
ram:00057ce6  mov r29,r6
ram:00057ce8  mov r24,r7
ram:00057cea  mov r29,r8
ram:00057cec  jarl 0x0004c536,lp
ram:00057cf0  mov r29,r6
ram:00057cf2  addi 0x7,r28,r7
ram:00057cf6  addi -0x7,r26,r8
ram:00057cfa  zxh r8
ram:00057cfc  mov r27,r9
ram:00057cfe  jarl 0x0004bcc8,lp
ram:00057d02  mov r29,r6
ram:00057d04  jarl 0x0004bc16,lp
ram:00057d08  mov r29,r6
ram:00057d0a  jarl 0x00057b40,lp
ram:00057d0e  jarl 0x0004e368,lp
ram:00057d12  mov r10,r6
ram:00057d14  mov 0x8,r7
ram:00057d16  jarl 0x0002e1d4,lp
ram:00057d1a  ld.bu 0x6[r28],r7
ram:00057d1e  mov 0xc9cf4,r6
ram:00057d24  jarl 0x0002e230,lp
ram:00057d28  ld.bu 0x6[r28],r7
ram:00057d2c  mov 0x1,r8
ram:00057d2e  mov r29,r6
ram:00057d30  jarl 0x0004c3fa,lp
ram:00057d34  br 0x00057d88
ram:00057d36  LAB_ram_00057d36: jarl 0x0004e368,lp
ram:00057d3a  mov r10,r6
ram:00057d3c  mov 0x2,r7
ram:00057d3e  jarl 0x0002e1d4,lp
ram:00057d42  ld.bu 0x2[r28],r7
ram:00057d46  mov 0xc9cdc,r6
ram:00057d4c  jarl 0x0002e230,lp
ram:00057d50  jr 0x00057e86
ram:00057d54  LAB_ram_00057d54: addi -0x13,r27,r0
ram:00057d58  be 0x00057d5e
ram:00057d5a  jr 0x00057e86
ram:00057d5e  LAB_ram_00057d5e: mov r29,r6
ram:00057d60  addi 0x7,r28,r7
ram:00057d64  addi -0x7,r26,r8
ram:00057d68  zxh r8
ram:00057d6a  mov r27,r9
ram:00057d6c  jarl 0x0004bcc8,lp
ram:00057d70  mov r29,r6
ram:00057d72  jarl 0x0004bc16,lp
ram:00057d76  mov r29,r6
ram:00057d78  jarl 0x00057b40,lp
ram:00057d7c  ld.bu 0x6[r28],r7
ram:00057d80  mov 0x0,r8
ram:00057d82  mov r29,r6
ram:00057d84  jarl 0x0004c3fa,lp
ram:00057d88  LAB_ram_00057d88: ld.bu 0x17d[r29],r11
ram:00057d8c  mov 0x1,r25
ram:00057d8e  mov r29,r6
ram:00057d90  addi -0x2,r11,r7
ram:00057d94  zxb r7
ram:00057d96  jarl 0x0004c11a,lp
ram:00057d9a  mov r10,r28
ram:00057d9c  ld.w 0x2c[r28],r10
ram:00057da0  ld.h 0xd0[r10],r14
ram:00057da4  ld.w 0xd4[r10],r13
ram:00057da8  mov 0x57db4,lp
ram:00057dae  mov r14,r6
ram:00057db0  add r28,r6
ram:00057db2  jmp [r13]
ram:00057db4  addi -0x19,r10,r0
ram:00057db8  be 0x00057dd6
ram:00057dba  ld.w 0x2c[r28],r12
ram:00057dbe  ld.h 0xd0[r12],r11
ram:00057dc2  ld.w 0xd4[r12],r10
ram:00057dc6  mov 0x57dd2,lp
ram:00057dcc  mov r11,r6
ram:00057dce  add r28,r6
ram:00057dd0  jmp [r10]
ram:00057dd2  cmp 0xa,r10
ram:00057dd4  bne 0x00057e86
ram:00057dd6  LAB_ram_00057dd6: ld.b 0x184[r29],r17
ram:00057dda  andi 0x8,r17,r27
ram:00057dde  jarl 0x0004e2ea,lp
ram:00057de2  cmp r0,r27
ram:00057de4  be 0x00057df4
ram:00057de6  movhi 0x1,r10,r10
ram:00057dea  movea 0x5c14,r10,r10
ram:00057dee  movea 0x190,r10,r7
ram:00057df2  br 0x00057e12
ram:00057df4  LAB_ram_00057df4: movhi 0x1,r10,r10
ram:00057df8  movea 0x5c14,r10,r10
ram:00057dfc  movea 0x190,r10,r27
ram:00057e00  mov r27,r6
ram:00057e02  jarl 0x00057bda,lp
ram:00057e06  mov r10,r7
ram:00057e08  zxb r7
ram:00057e0a  mov r27,r6
ram:00057e0c  jarl 0x0004c11a,lp
ram:00057e10  mov r10,r7
ram:00057e12  LAB_ram_00057e12: mov r28,r6
ram:00057e14  jarl 0x000670ac,lp
ram:00057e18  ld.b 0x184[r29],r13
ram:00057e1c  shr 0x5,r13
ram:00057e1e  bnc 0x00057e24
ram:00057e20  mov 0x1,r10
ram:00057e22  br 0x00057e44
ram:00057e24  LAB_ram_00057e24: ld.w 0x2c[r28],r10
ram:00057e28  ld.h 0xd0[r10],r16
ram:00057e2c  ld.w 0xd4[r10],r15
ram:00057e30  mov 0x57e3c,lp
ram:00057e36  mov r16,r6
ram:00057e38  add r28,r6
ram:00057e3a  jmp [r15]
ram:00057e3c  addi -0x19,r10,r0
ram:00057e40  bne 0x00057e48
ram:00057e42  mov 0x0,r10
ram:00057e44  LAB_ram_00057e44: st.b r10,0x69[r28]
ram:00057e48  LAB_ram_00057e48: ld.bu 0xc[r29],r14
ram:00057e4c  cmp r0,r14
ram:00057e4e  bne 0x00057e86
ram:00057e50  ld.w 0x2c[r28],r10
ram:00057e54  ld.h 0x18[r10],r12
ram:00057e58  ld.w 0x1c[r10],r11
ram:00057e5c  mov 0x57e68,lp
ram:00057e62  mov r12,r6
ram:00057e64  add r28,r6
ram:00057e66  jmp [r11]
ram:00057e68  br 0x00057e86
ram:00057e6a  LAB_ram_00057e6a: jarl 0x0004e368,lp
ram:00057e6e  mov r10,r6
ram:00057e70  mov 0x2,r7
ram:00057e72  jarl 0x0002e1d4,lp
ram:00057e76  mov r27,r7
ram:00057e78  mov r26,r8
ram:00057e7a  mov 0xc9d20,r6
ram:00057e80  mov 0x7,r9
ram:00057e82  jarl 0x0002e230,lp
ram:00057e86  LAB_ram_00057e86: mov r25,r10
ram:00057e88  ld.w 0xc[sp],r26
ram:00057e8c  ld.w 0x18[sp],lp
ram:00057e90  ld.w 0x0[sp],r29
ram:00057e94  ld.w 0x4[sp],r28
ram:00057e98  ld.w 0x8[sp],r27
ram:00057e9c  ld.w 0x10[sp],r25
ram:00057ea0  ld.w 0x14[sp],r24
ram:00057ea4  zxb r10
ram:00057ea6  addi 0x1c,sp,sp
ram:00057eaa  jmp [lp]
*/
