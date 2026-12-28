// CPageCtrlPanel_HandleWOD @ ram:00057abc  (718 bytes)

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
    if (iVar6 != 0x19) goto LAB_ram_00057d26;
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined1 *)(iVar4 + 0x69) = uVar3;
LAB_ram_00057d26:
  if (*(char *)(param_1 + 0xc) == '\0') {
    (**(code **)(*(int *)(iVar4 + 0x2c) + 0x1c))(*(short *)(*(int *)(iVar4 + 0x2c) + 0x18) + iVar4);
  }
  return 1;
}


/* ---- disassembly ----
ram:00057abc  addi -0x1c,sp,sp
ram:00057ac0  st.w lp,0x18[sp]
ram:00057ac4  st.w r24,0x14[sp]
ram:00057ac8  st.w r25,0x10[sp]
ram:00057acc  st.w r26,0xc[sp]
ram:00057ad0  st.w r27,0x8[sp]
ram:00057ad4  st.w r28,0x4[sp]
ram:00057ad8  st.w r29,0x0[sp]
ram:00057adc  mov r6,r29
ram:00057ade  mov r7,r28
ram:00057ae0  mov r8,r26
ram:00057ae2  zxh r26
ram:00057ae4  mov r9,r27
ram:00057ae6  mov 0x0,r25
ram:00057ae8  addi -0x70,r27,r0
ram:00057aec  bne 0x00057b3c
ram:00057aee  jarl 0x0004e1e0,lp
ram:00057af2  movhi 0x1,r10,r6
ram:00057af6  movea 0x5c14,r6,r6
ram:00057afa  jarl 0x0004d20a,lp
ram:00057afe  mov r10,r11
ram:00057b00  ld.w 0x2c[r11],r10
ram:00057b04  mov r26,r15
ram:00057b06  mov r28,r7
ram:00057b08  ld.h 0xe0[r10],r16
ram:00057b0c  ld.w 0xe4[r10],r14
ram:00057b10  mov 0x57b20,lp
ram:00057b16  mov r15,r8
ram:00057b18  mov r16,r6
ram:00057b1a  add r11,r6
ram:00057b1c  mov r27,r9
ram:00057b1e  jmp [r14]
ram:00057b20  mov r10,r25
ram:00057b22  jarl 0x0004e1e0,lp
ram:00057b26  movhi 0x1,r10,r6
ram:00057b2a  movea 0x5c14,r6,r6
ram:00057b2e  jarl 0x0004d20a,lp
ram:00057b32  mov r10,r6
ram:00057b34  jarl 0x00066e68,lp
ram:00057b38  jr 0x00057d64
ram:00057b3c  LAB_ram_00057b3c: cmp 0x7,r26
ram:00057b3e  bnc 0x00057b44
ram:00057b40  jr 0x00057d48
ram:00057b44  LAB_ram_00057b44: ld.bu 0x3[r28],r12
ram:00057b48  st.b r12,0x184[r29]
ram:00057b4c  ld.bu 0x4[r28],r11
ram:00057b50  ld.bu 0x5[r28],r17
ram:00057b54  movhi 0x109,r0,r1
ram:00057b58  shl 0x8,r11
ram:00057b5a  or r11,r17
ram:00057b5c  st.h r17,0x186[r29]
ram:00057b60  andi 0x4,r12,r13
ram:00057b64  setfne r15
ram:00057b68  st.b r15,0x180[r29]
ram:00057b6c  shr 0x2,r12
ram:00057b6e  setfc r10
ram:00057b72  st.b r10,0x181[r29]
ram:00057b76  setfnc r10
ram:00057b7a  st.b r10,-0x6786[r1]
ram:00057b7e  movhi 0x109,r0,r1
ram:00057b82  cmp r0,r15
ram:00057b84  setfe r10
ram:00057b88  st.b r10,-0x6866[r1]
ram:00057b8c  addi -0x12,r27,r0
ram:00057b90  bne 0x00057c32
ram:00057b92  ld.bu 0x2[r28],r7
ram:00057b96  mov 0x10a9004,r6
ram:00057b9c  jarl 0x0005dbf2,lp
ram:00057ba0  mov r10,r24
ram:00057ba2  jarl 0x0004e25e,lp
ram:00057ba6  mov r10,r6
ram:00057ba8  mov 0x8,r7
ram:00057baa  jarl 0x0002e1c2,lp
ram:00057bae  ld.bu 0x2[r28],r7
ram:00057bb2  mov 0xc8d6c,r6
ram:00057bb8  jarl 0x0002e21e,lp
ram:00057bbc  cmp r0,r24
ram:00057bbe  be 0x00057c14
ram:00057bc0  st.w r24,0x188[r29]
ram:00057bc4  mov r29,r6
ram:00057bc6  mov r24,r7
ram:00057bc8  mov r29,r8
ram:00057bca  jarl 0x0004c42c,lp
ram:00057bce  mov r29,r6
ram:00057bd0  addi 0x7,r28,r7
ram:00057bd4  addi -0x7,r26,r8
ram:00057bd8  zxh r8
ram:00057bda  mov r27,r9
ram:00057bdc  jarl 0x0004bbbe,lp
ram:00057be0  mov r29,r6
ram:00057be2  jarl 0x0004bb0c,lp
ram:00057be6  mov r29,r6
ram:00057be8  jarl 0x00057a1e,lp
ram:00057bec  jarl 0x0004e25e,lp
ram:00057bf0  mov r10,r6
ram:00057bf2  mov 0x8,r7
ram:00057bf4  jarl 0x0002e1c2,lp
ram:00057bf8  ld.bu 0x6[r28],r7
ram:00057bfc  mov 0xc8db8,r6
ram:00057c02  jarl 0x0002e21e,lp
ram:00057c06  ld.bu 0x6[r28],r7
ram:00057c0a  mov 0x1,r8
ram:00057c0c  mov r29,r6
ram:00057c0e  jarl 0x0004c2f0,lp
ram:00057c12  br 0x00057c66
ram:00057c14  LAB_ram_00057c14: jarl 0x0004e25e,lp
ram:00057c18  mov r10,r6
ram:00057c1a  mov 0x2,r7
ram:00057c1c  jarl 0x0002e1c2,lp
ram:00057c20  ld.bu 0x2[r28],r7
ram:00057c24  mov 0xc8da0,r6
ram:00057c2a  jarl 0x0002e21e,lp
ram:00057c2e  jr 0x00057d64
ram:00057c32  LAB_ram_00057c32: addi -0x13,r27,r0
ram:00057c36  be 0x00057c3c
ram:00057c38  jr 0x00057d64
ram:00057c3c  LAB_ram_00057c3c: mov r29,r6
ram:00057c3e  addi 0x7,r28,r7
ram:00057c42  addi -0x7,r26,r8
ram:00057c46  zxh r8
ram:00057c48  mov r27,r9
ram:00057c4a  jarl 0x0004bbbe,lp
ram:00057c4e  mov r29,r6
ram:00057c50  jarl 0x0004bb0c,lp
ram:00057c54  mov r29,r6
ram:00057c56  jarl 0x00057a1e,lp
ram:00057c5a  ld.bu 0x6[r28],r7
ram:00057c5e  mov 0x0,r8
ram:00057c60  mov r29,r6
ram:00057c62  jarl 0x0004c2f0,lp
ram:00057c66  LAB_ram_00057c66: ld.bu 0x17d[r29],r11
ram:00057c6a  mov 0x1,r25
ram:00057c6c  mov r29,r6
ram:00057c6e  addi -0x2,r11,r7
ram:00057c72  zxb r7
ram:00057c74  jarl 0x0004c010,lp
ram:00057c78  mov r10,r28
ram:00057c7a  ld.w 0x2c[r28],r10
ram:00057c7e  ld.h 0xd0[r10],r14
ram:00057c82  ld.w 0xd4[r10],r13
ram:00057c86  mov 0x57c92,lp
ram:00057c8c  mov r14,r6
ram:00057c8e  add r28,r6
ram:00057c90  jmp [r13]
ram:00057c92  addi -0x19,r10,r0
ram:00057c96  be 0x00057cb4
ram:00057c98  ld.w 0x2c[r28],r12
ram:00057c9c  ld.h 0xd0[r12],r11
ram:00057ca0  ld.w 0xd4[r12],r10
ram:00057ca4  mov 0x57cb0,lp
ram:00057caa  mov r11,r6
ram:00057cac  add r28,r6
ram:00057cae  jmp [r10]
ram:00057cb0  cmp 0xa,r10
ram:00057cb2  bne 0x00057d64
ram:00057cb4  LAB_ram_00057cb4: ld.b 0x184[r29],r17
ram:00057cb8  andi 0x8,r17,r27
ram:00057cbc  jarl 0x0004e1e0,lp
ram:00057cc0  cmp r0,r27
ram:00057cc2  be 0x00057cd2
ram:00057cc4  movhi 0x1,r10,r10
ram:00057cc8  movea 0x5c14,r10,r10
ram:00057ccc  movea 0x190,r10,r7
ram:00057cd0  br 0x00057cf0
ram:00057cd2  LAB_ram_00057cd2: movhi 0x1,r10,r10
ram:00057cd6  movea 0x5c14,r10,r10
ram:00057cda  movea 0x190,r10,r27
ram:00057cde  mov r27,r6
ram:00057ce0  jarl 0x00057ab8,lp
ram:00057ce4  mov r10,r7
ram:00057ce6  zxb r7
ram:00057ce8  mov r27,r6
ram:00057cea  jarl 0x0004c010,lp
ram:00057cee  mov r10,r7
ram:00057cf0  LAB_ram_00057cf0: mov r28,r6
ram:00057cf2  jarl 0x00066f8a,lp
ram:00057cf6  ld.b 0x184[r29],r13
ram:00057cfa  shr 0x5,r13
ram:00057cfc  bnc 0x00057d02
ram:00057cfe  mov 0x1,r10
ram:00057d00  br 0x00057d22
ram:00057d02  LAB_ram_00057d02: ld.w 0x2c[r28],r10
ram:00057d06  ld.h 0xd0[r10],r16
ram:00057d0a  ld.w 0xd4[r10],r15
ram:00057d0e  mov 0x57d1a,lp
ram:00057d14  mov r16,r6
ram:00057d16  add r28,r6
ram:00057d18  jmp [r15]
ram:00057d1a  addi -0x19,r10,r0
ram:00057d1e  bne 0x00057d26
ram:00057d20  mov 0x0,r10
ram:00057d22  LAB_ram_00057d22: st.b r10,0x69[r28]
ram:00057d26  LAB_ram_00057d26: ld.bu 0xc[r29],r14
ram:00057d2a  cmp r0,r14
ram:00057d2c  bne 0x00057d64
ram:00057d2e  ld.w 0x2c[r28],r10
ram:00057d32  ld.h 0x18[r10],r12
ram:00057d36  ld.w 0x1c[r10],r11
ram:00057d3a  mov 0x57d46,lp
ram:00057d40  mov r12,r6
ram:00057d42  add r28,r6
ram:00057d44  jmp [r11]
ram:00057d46  br 0x00057d64
ram:00057d48  LAB_ram_00057d48: jarl 0x0004e25e,lp
ram:00057d4c  mov r10,r6
ram:00057d4e  mov 0x2,r7
ram:00057d50  jarl 0x0002e1c2,lp
ram:00057d54  mov r27,r7
ram:00057d56  mov r26,r8
ram:00057d58  mov 0xc8de4,r6
ram:00057d5e  mov 0x7,r9
ram:00057d60  jarl 0x0002e21e,lp
ram:00057d64  LAB_ram_00057d64: mov r25,r10
ram:00057d66  ld.w 0xc[sp],r26
ram:00057d6a  ld.w 0x18[sp],lp
ram:00057d6e  ld.w 0x0[sp],r29
ram:00057d72  ld.w 0x4[sp],r28
ram:00057d76  ld.w 0x8[sp],r27
ram:00057d7a  ld.w 0x10[sp],r25
ram:00057d7e  ld.w 0x14[sp],r24
ram:00057d82  zxb r10
ram:00057d84  addi 0x1c,sp,sp
ram:00057d88  jmp [lp]
*/
