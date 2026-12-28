// CDisplayManager_Init @ ram:0004e968  (674 bytes)

/* clears the screen, creates the page manager and the info boxes from templates; box contents
   depend on the display variant; paint timer 30 ms */

void CDisplayManager_Init(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  undefined4 local_64;
  undefined1 auStack_5e [6];
  undefined4 local_58 [11];
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined1 uStack_e;
  
  ListRange_Clear_copy(&DAT_ram_010aa378);
  InfoTexts_Start(&g_info_texts);
  SymbolState_Init(&g_symbol_states);
  DAT_ram_0108e154 = log_get_module(0xb);
  Lcd_SwapBuffers(1);
  GUI_Init();
  GUI_SetBkColor(0);
  GUI_Clear();
  Lcd_SwapBuffers(0);
  GUI_Clear();
  GUI_SetLUTEntry(0,0xff00ff);
  bVar1 = false;
  if ((DAT_ram_0011c76e == 0) && (template_db == 0x15c)) {
    bVar1 = true;
  }
  if (bVar1) {
    CPanelMgr_Create(param_1 + 0x15c14);
    (**(code **)(DAT_ram_010a961c + 0x54))
              (&DAT_ram_010a95f0 + *(short *)(DAT_ram_010a961c + 0x50),0,0,0,0,0,0);
    *(undefined1 *)(param_1 + 0x15c10) = 1;
    CPopupCtrlPanel_Create(param_1 + 0x15c14);
    CDisplayManager_Nop1_copy(param_1 + 4);
    iVar2 = cfg_e0_bit0();
    if (iVar2 == 0) {
      puVar4 = &local_64;
      puVar5 = &DAT_ram_000c85a8;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar4 = uVar3;
        puVar4 = puVar4 + 1;
      } while (puVar5 != (undefined4 *)&UNK_ram_000c85dc);
      puVar5 = &local_64;
      uVar3 = 0x37;
      puVar6 = (undefined2 *)&UNK_ram_000c85dc;
    }
    else {
      puVar4 = local_58;
      puVar5 = &DAT_ram_000c85e0;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar4 = uVar3;
        puVar4 = puVar4 + 1;
      } while (puVar5 != (undefined4 *)&UNK_ram_000c8608);
      puVar5 = local_58;
      uVar3 = 0x2b;
      puVar6 = (undefined2 *)&UNK_ram_000c8608;
    }
    *(undefined2 *)puVar4 = *puVar6;
    *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)(puVar6 + 1);
    CPopupInfoStringPanel_HandleWOD(param_1 + 0x16f98,puVar5,uVar3);
    uStack_14 = DAT_ram_000c8550;
    uStack_10 = DAT_ram_000c8554;
    uStack_e = DAT_ram_000c8556;
    CPopupInfoStringPanel_HandleWOD(param_1 + 0x17120,&uStack_14,7);
    uStack_1c = DAT_ram_000c8558;
    uStack_18 = DAT_ram_000c855c;
    uStack_16 = DAT_ram_000c855e;
    CPopupInfoStringPanel_HandleWOD(param_1 + 0x172a8,&uStack_1c,7);
    uStack_24 = DAT_ram_000c8560;
    uStack_20 = DAT_ram_000c8564;
    uStack_1e = DAT_ram_000c8566;
    CPopupInfoStringPanel_HandleWOD(param_1 + 0x17430,&uStack_24,7);
    uStack_2c = DAT_ram_000c8568;
    uStack_28 = DAT_ram_000c856c;
    uStack_26 = DAT_ram_000c856e;
    CPopupInfoStringPanel_HandleWOD(param_1 + 0x175b8,&uStack_2c,7);
    CDisplayManager_CopyPicturesToRam(param_1);
  }
  else {
    uVar3 = CDisplayManager_GetLog();
    log_begin_module(uVar3,1);
    log_printf("Template database is not compatible with application.");
  }
  TimerObj_register(&DAT_ram_010a58d0,CDisplayManager_OnPaintTimer,5);
  TimerObj_start(&DAT_ram_010a58d0,0x1e,0);
  *(undefined1 *)(param_1 + 0x17769) = 0;
  *(undefined4 *)(param_1 + 0x1776c) = 1;
  *(undefined1 *)(param_1 + 0x17768) = 1;
  cs_post_message(0xcc,0,0);
  cs_post_message(0xa7,0,0);
  return;
}


/* ---- disassembly ----
ram:0004e968  addi -0x70,sp,sp
ram:0004e96c  st.w lp,0x6c[sp]
ram:0004e970  st.w r28,0x68[sp]
ram:0004e974  st.w r29,0x64[sp]
ram:0004e978  mov r6,r29
ram:0004e97a  mov 0x10aa378,r6
ram:0004e980  jarl 0x00065c26,lp
ram:0004e984  mov 0x10a8f94,r6
ram:0004e98a  jarl 0x000511fa,lp
ram:0004e98e  mov 0x10a58e4,r6
ram:0004e994  jarl 0x00050218,lp
ram:0004e998  mov 0xb,r6
ram:0004e99a  jarl 0x0002e140,lp
ram:0004e99e  movhi 0x109,r0,r1
ram:0004e9a2  st.w r10,-0x1eac[r1]
ram:0004e9a6  mov 0x1,r6
ram:0004e9a8  jarl 0x000abaec,lp
ram:0004e9ac  jarl 0x000b2ae2,lp
ram:0004e9b0  mov 0x0,r6
ram:0004e9b2  jarl 0x000b1d1c,lp
ram:0004e9b6  jarl 0x000b2bb6,lp
ram:0004e9ba  mov 0x0,r6
ram:0004e9bc  jarl 0x000abaec,lp
ram:0004e9c0  jarl 0x000b2bb6,lp
ram:0004e9c4  mov 0x0,r6
ram:0004e9c6  mov 0xff00ff,r7
ram:0004e9cc  jarl 0x000b1d3a,lp
ram:0004e9d0  movhi 0x12,r0,r17
ram:0004e9d4  ld.hu -0x3892[r17],r17
ram:0004e9d8  mov 0x0,r10
ram:0004e9da  cmp r0,r17
ram:0004e9dc  bne 0x0004e9ee
ram:0004e9de  movhi 0x12,r0,r16
ram:0004e9e2  ld.hu -0x3894[r16],r16
ram:0004e9e6  addi -0x15c,r16,r0
ram:0004e9ea  bne 0x0004e9ee
ram:0004e9ec  mov 0x1,r10
ram:0004e9ee  LAB_ram_0004e9ee: zxb r10
ram:0004e9f0  cmp r0,r10
ram:0004e9f2  bne 0x0004e9f8
ram:0004e9f4  jr 0x0004eb98
ram:0004e9f8  LAB_ram_0004e9f8: movhi 0x1,r29,r6
ram:0004e9fc  movea 0x5c14,r6,r6
ram:0004ea00  jarl 0x0004d86e,lp
ram:0004ea04  movhi 0x10b,r0,r13
ram:0004ea08  ld.w -0x69e4[r13],r13
ram:0004ea0c  movhi 0x10b,r0,r11
ram:0004ea10  movea -0x6a10,r11,r6
ram:0004ea14  mov 0x0,r7
ram:0004ea16  ld.h 0x50[r13],r12
ram:0004ea1a  st.w r0,0x0[sp]
ram:0004ea1e  st.w r0,0x4[sp]
ram:0004ea22  st.w r0,0x8[sp]
ram:0004ea26  add r12,r6
ram:0004ea28  ld.w 0x54[r13],r10
ram:0004ea2c  mov 0x0,r8
ram:0004ea2e  mov 0x0,r9
ram:0004ea30  mov 0x4ea38,lp
ram:0004ea36  jmp [r10]
ram:0004ea38  mov 0x1,r17
ram:0004ea3a  movhi 0x1,r29,r18
ram:0004ea3e  st.b r17,0x5c10[r18]
ram:0004ea42  movhi 0x1,r29,r6
ram:0004ea46  movea 0x5c14,r6,r6
ram:0004ea4a  jarl 0x0005855a,lp
ram:0004ea4e  movea 0x4,r29,r6
ram:0004ea52  jarl 0x0004bbde,lp
ram:0004ea56  jarl 0x000392aa,lp
ram:0004ea5a  cmp r0,r10
ram:0004ea5c  bne 0x0004ea86
ram:0004ea5e  movea 0xc,sp,r13
ram:0004ea62  mov 0xc85a8,r14
ram:0004ea68  addi 0x34,r14,r12
ram:0004ea6c  LAB_ram_0004ea6c: ld.w 0x0[r14],r11
ram:0004ea70  add 0x4,r14
ram:0004ea72  st.w r11,0x0[r13]
ram:0004ea76  add 0x4,r13
ram:0004ea78  cmp r14,r12
ram:0004ea7a  bne 0x0004ea6c
ram:0004ea7c  movea 0xc,sp,r7
ram:0004ea80  movea 0x37,r0,r8
ram:0004ea84  br 0x0004eaac
ram:0004ea86  LAB_ram_0004ea86: movea 0x18,sp,r13
ram:0004ea8a  mov 0xc85e0,r14
ram:0004ea90  addi 0x28,r14,r12
ram:0004ea94  LAB_ram_0004ea94: ld.w 0x0[r14],r11
ram:0004ea98  add 0x4,r14
ram:0004ea9a  st.w r11,0x0[r13]
ram:0004ea9e  add 0x4,r13
ram:0004eaa0  cmp r14,r12
ram:0004eaa2  bne 0x0004ea94
ram:0004eaa4  movea 0x18,sp,r7
ram:0004eaa8  movea 0x2b,r0,r8
ram:0004eaac  LAB_ram_0004eaac: ld.h 0x0[r14],r10
ram:0004eab0  movhi 0x1,r29,r6
ram:0004eab4  st.h r10,0x0[r13]
ram:0004eab8  ld.b 0x2[r14],r17
ram:0004eabc  movea 0x6f98,r6,r6
ram:0004eac0  st.b r17,0x2[r13]
ram:0004eac4  jarl 0x00058cc8,lp
ram:0004eac8  movhi 0xd,r0,r16
ram:0004eacc  ld.w -0x7ab0[r16],r14
ram:0004ead0  movea -0x7ab0,r16,r16
ram:0004ead4  st.w r14,0x5c[sp]
ram:0004ead8  ld.h 0x4[r16],r13
ram:0004eadc  movhi 0x1,r29,r6
ram:0004eae0  st.h r13,0x60[sp]
ram:0004eae4  ld.b 0x6[r16],r12
ram:0004eae8  movea 0x5c,sp,r7
ram:0004eaec  movea 0x7120,r6,r6
ram:0004eaf0  mov 0x7,r8
ram:0004eaf2  st.b r12,0x62[sp]
ram:0004eaf6  jarl 0x00058cc8,lp
ram:0004eafa  movhi 0xd,r0,r11
ram:0004eafe  ld.w -0x7aa8[r11],r17
ram:0004eb02  movea -0x7aa8,r11,r11
ram:0004eb06  st.w r17,0x54[sp]
ram:0004eb0a  ld.h 0x4[r11],r16
ram:0004eb0e  movhi 0x1,r29,r6
ram:0004eb12  st.h r16,0x58[sp]
ram:0004eb16  ld.b 0x6[r11],r15
ram:0004eb1a  movea 0x54,sp,r7
ram:0004eb1e  movea 0x72a8,r6,r6
ram:0004eb22  mov 0x7,r8
ram:0004eb24  st.b r15,0x5a[sp]
ram:0004eb28  jarl 0x00058cc8,lp
ram:0004eb2c  movhi 0xd,r0,r14
ram:0004eb30  ld.w -0x7aa0[r14],r12
ram:0004eb34  movea -0x7aa0,r14,r14
ram:0004eb38  st.w r12,0x4c[sp]
ram:0004eb3c  ld.h 0x4[r14],r11
ram:0004eb40  movhi 0x1,r29,r6
ram:0004eb44  st.h r11,0x50[sp]
ram:0004eb48  ld.b 0x6[r14],r10
ram:0004eb4c  movea 0x4c,sp,r7
ram:0004eb50  movea 0x7430,r6,r6
ram:0004eb54  mov 0x7,r8
ram:0004eb56  st.b r10,0x52[sp]
ram:0004eb5a  jarl 0x00058cc8,lp
ram:0004eb5e  movhi 0xd,r0,r17
ram:0004eb62  ld.w -0x7a98[r17],r15
ram:0004eb66  movea -0x7a98,r17,r17
ram:0004eb6a  st.w r15,0x44[sp]
ram:0004eb6e  ld.h 0x4[r17],r14
ram:0004eb72  movhi 0x1,r29,r6
ram:0004eb76  st.h r14,0x48[sp]
ram:0004eb7a  ld.b 0x6[r17],r13
ram:0004eb7e  movea 0x44,sp,r7
ram:0004eb82  movea 0x75b8,r6,r6
ram:0004eb86  mov 0x7,r8
ram:0004eb88  st.b r13,0x4a[sp]
ram:0004eb8c  jarl 0x00058cc8,lp
ram:0004eb90  mov r29,r6
ram:0004eb92  jarl 0x0004e372,lp
ram:0004eb96  br 0x0004ebae
ram:0004eb98  LAB_ram_0004eb98: jarl 0x0004e368,lp
ram:0004eb9c  mov r10,r6
ram:0004eb9e  mov 0x1,r7
ram:0004eba0  jarl 0x0002e1d4,lp
ram:0004eba4  mov 0xc8570,r6
ram:0004ebaa  jarl 0x0002e230,lp
ram:0004ebae  LAB_ram_0004ebae: mov 0x10a58d0,r28
ram:0004ebb4  mov r28,r6
ram:0004ebb6  mov 0x4e340,r7
ram:0004ebbc  mov 0x5,r8
ram:0004ebbe  jarl 0x000384da,lp
ram:0004ebc2  mov r28,r6
ram:0004ebc4  movea 0x1e,r0,r7
ram:0004ebc8  mov 0x0,r8
ram:0004ebca  jarl 0x00038540,lp
ram:0004ebce  movhi 0x1,r29,r18
ram:0004ebd2  st.b r0,0x7769[r18]
ram:0004ebd6  mov 0x1,r12
ram:0004ebd8  st.w r12,0x776c[r18]
ram:0004ebdc  st.b r12,0x7768[r18]
ram:0004ebe0  movea 0xcc,r0,r6
ram:0004ebe4  mov 0x0,r7
ram:0004ebe6  mov 0x0,r8
ram:0004ebe8  jarl 0x00039c00,lp
ram:0004ebec  movea 0xa7,r0,r6
ram:0004ebf0  mov 0x0,r7
ram:0004ebf2  mov 0x0,r8
ram:0004ebf4  jarl 0x00039c00,lp
ram:0004ebf8  ld.w 0x68[sp],r28
ram:0004ebfc  ld.w 0x64[sp],r29
ram:0004ec00  ld.w 0x6c[sp],lp
ram:0004ec04  addi 0x70,sp,sp
ram:0004ec08  jmp [lp]
*/
