// CDisplayManager_Init @ ram:0004e85e  (674 bytes)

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
  
  ListRange_Clear_copy(&DAT_ram_010aa24c);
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
  if ((DAT_ram_00125d66 == 0) && (template_db == 0x15c)) {
    bVar1 = true;
  }
  if (bVar1) {
    CPanelMgr_Create(param_1 + 0x15c14);
    (**(code **)(DAT_ram_010a94f0 + 0x54))
              (&DAT_ram_010a94c4 + *(short *)(DAT_ram_010a94f0 + 0x50),0,0,0,0,0,0);
    *(undefined1 *)(param_1 + 0x15c10) = 1;
    CPopupCtrlPanel_Create(param_1 + 0x15c14);
    CDisplayManager_Nop1_copy(param_1 + 4);
    iVar2 = cfg_e0_bit0();
    if (iVar2 == 0) {
      puVar4 = &local_64;
      puVar5 = &DAT_ram_000c766c;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar4 = uVar3;
        puVar4 = puVar4 + 1;
      } while (puVar5 != (undefined4 *)&UNK_ram_000c76a0);
      puVar5 = &local_64;
      uVar3 = 0x37;
      puVar6 = (undefined2 *)&UNK_ram_000c76a0;
    }
    else {
      puVar4 = local_58;
      puVar5 = &DAT_ram_000c76a4;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar4 = uVar3;
        puVar4 = puVar4 + 1;
      } while (puVar5 != (undefined4 *)&UNK_ram_000c76cc);
      puVar5 = local_58;
      uVar3 = 0x2b;
      puVar6 = (undefined2 *)&UNK_ram_000c76cc;
    }
    *(undefined2 *)puVar4 = *puVar6;
    *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)(puVar6 + 1);
    CPopupInfoStringPanel_HandleWOD(param_1 + 0x16f98,puVar5,uVar3);
    uStack_14 = DAT_ram_000c7614;
    uStack_10 = DAT_ram_000c7618;
    uStack_e = DAT_ram_000c761a;
    CPopupInfoStringPanel_HandleWOD(param_1 + 0x17120,&uStack_14,7);
    uStack_1c = DAT_ram_000c761c;
    uStack_18 = DAT_ram_000c7620;
    uStack_16 = DAT_ram_000c7622;
    CPopupInfoStringPanel_HandleWOD(param_1 + 0x172a8,&uStack_1c,7);
    uStack_24 = DAT_ram_000c7624;
    uStack_20 = DAT_ram_000c7628;
    uStack_1e = DAT_ram_000c762a;
    CPopupInfoStringPanel_HandleWOD(param_1 + 0x17430,&uStack_24,7);
    uStack_2c = DAT_ram_000c762c;
    uStack_28 = DAT_ram_000c7630;
    uStack_26 = DAT_ram_000c7632;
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
ram:0004e85e  addi -0x70,sp,sp
ram:0004e862  st.w lp,0x6c[sp]
ram:0004e866  st.w r28,0x68[sp]
ram:0004e86a  st.w r29,0x64[sp]
ram:0004e86e  mov r6,r29
ram:0004e870  mov 0x10aa24c,r6
ram:0004e876  jarl 0x00065b04,lp
ram:0004e87a  mov 0x10a8e68,r6
ram:0004e880  jarl 0x000510d8,lp
ram:0004e884  mov 0x10a58e4,r6
ram:0004e88a  jarl 0x0005010e,lp
ram:0004e88e  mov 0xb,r6
ram:0004e890  jarl 0x0002e12e,lp
ram:0004e894  movhi 0x109,r0,r1
ram:0004e898  st.w r10,-0x1eac[r1]
ram:0004e89c  mov 0x1,r6
ram:0004e89e  jarl 0x000aac3c,lp
ram:0004e8a2  jarl 0x000b1c32,lp
ram:0004e8a6  mov 0x0,r6
ram:0004e8a8  jarl 0x000b0e6c,lp
ram:0004e8ac  jarl 0x000b1d06,lp
ram:0004e8b0  mov 0x0,r6
ram:0004e8b2  jarl 0x000aac3c,lp
ram:0004e8b6  jarl 0x000b1d06,lp
ram:0004e8ba  mov 0x0,r6
ram:0004e8bc  mov 0xff00ff,r7
ram:0004e8c2  jarl 0x000b0e8a,lp
ram:0004e8c6  movhi 0x12,r0,r17
ram:0004e8ca  ld.hu 0x5d66[r17],r17
ram:0004e8ce  mov 0x0,r10
ram:0004e8d0  cmp r0,r17
ram:0004e8d2  bne 0x0004e8e4
ram:0004e8d4  movhi 0x12,r0,r16
ram:0004e8d8  ld.hu 0x5d64[r16],r16
ram:0004e8dc  addi -0x15c,r16,r0
ram:0004e8e0  bne 0x0004e8e4
ram:0004e8e2  mov 0x1,r10
ram:0004e8e4  LAB_ram_0004e8e4: zxb r10
ram:0004e8e6  cmp r0,r10
ram:0004e8e8  bne 0x0004e8ee
ram:0004e8ea  jr 0x0004ea8e
ram:0004e8ee  LAB_ram_0004e8ee: movhi 0x1,r29,r6
ram:0004e8f2  movea 0x5c14,r6,r6
ram:0004e8f6  jarl 0x0004d764,lp
ram:0004e8fa  movhi 0x10b,r0,r13
ram:0004e8fe  ld.w -0x6b10[r13],r13
ram:0004e902  movhi 0x10b,r0,r11
ram:0004e906  movea -0x6b3c,r11,r6
ram:0004e90a  mov 0x0,r7
ram:0004e90c  ld.h 0x50[r13],r12
ram:0004e910  st.w r0,0x0[sp]
ram:0004e914  st.w r0,0x4[sp]
ram:0004e918  st.w r0,0x8[sp]
ram:0004e91c  add r12,r6
ram:0004e91e  ld.w 0x54[r13],r10
ram:0004e922  mov 0x0,r8
ram:0004e924  mov 0x0,r9
ram:0004e926  mov 0x4e92e,lp
ram:0004e92c  jmp [r10]
ram:0004e92e  mov 0x1,r17
ram:0004e930  movhi 0x1,r29,r18
ram:0004e934  st.b r17,0x5c10[r18]
ram:0004e938  movhi 0x1,r29,r6
ram:0004e93c  movea 0x5c14,r6,r6
ram:0004e940  jarl 0x00058438,lp
ram:0004e944  movea 0x4,r29,r6
ram:0004e948  jarl 0x0004bad4,lp
ram:0004e94c  jarl 0x00039298,lp
ram:0004e950  cmp r0,r10
ram:0004e952  bne 0x0004e97c
ram:0004e954  movea 0xc,sp,r13
ram:0004e958  mov 0xc766c,r14
ram:0004e95e  addi 0x34,r14,r12
ram:0004e962  LAB_ram_0004e962: ld.w 0x0[r14],r11
ram:0004e966  add 0x4,r14
ram:0004e968  st.w r11,0x0[r13]
ram:0004e96c  add 0x4,r13
ram:0004e96e  cmp r14,r12
ram:0004e970  bne 0x0004e962
ram:0004e972  movea 0xc,sp,r7
ram:0004e976  movea 0x37,r0,r8
ram:0004e97a  br 0x0004e9a2
ram:0004e97c  LAB_ram_0004e97c: movea 0x18,sp,r13
ram:0004e980  mov 0xc76a4,r14
ram:0004e986  addi 0x28,r14,r12
ram:0004e98a  LAB_ram_0004e98a: ld.w 0x0[r14],r11
ram:0004e98e  add 0x4,r14
ram:0004e990  st.w r11,0x0[r13]
ram:0004e994  add 0x4,r13
ram:0004e996  cmp r14,r12
ram:0004e998  bne 0x0004e98a
ram:0004e99a  movea 0x18,sp,r7
ram:0004e99e  movea 0x2b,r0,r8
ram:0004e9a2  LAB_ram_0004e9a2: ld.h 0x0[r14],r10
ram:0004e9a6  movhi 0x1,r29,r6
ram:0004e9aa  st.h r10,0x0[r13]
ram:0004e9ae  ld.b 0x2[r14],r17
ram:0004e9b2  movea 0x6f98,r6,r6
ram:0004e9b6  st.b r17,0x2[r13]
ram:0004e9ba  jarl 0x00058ba6,lp
ram:0004e9be  movhi 0xc,r0,r16
ram:0004e9c2  ld.w 0x7614[r16],r14
ram:0004e9c6  movea 0x7614,r16,r16
ram:0004e9ca  st.w r14,0x5c[sp]
ram:0004e9ce  ld.h 0x4[r16],r13
ram:0004e9d2  movhi 0x1,r29,r6
ram:0004e9d6  st.h r13,0x60[sp]
ram:0004e9da  ld.b 0x6[r16],r12
ram:0004e9de  movea 0x5c,sp,r7
ram:0004e9e2  movea 0x7120,r6,r6
ram:0004e9e6  mov 0x7,r8
ram:0004e9e8  st.b r12,0x62[sp]
ram:0004e9ec  jarl 0x00058ba6,lp
ram:0004e9f0  movhi 0xc,r0,r11
ram:0004e9f4  ld.w 0x761c[r11],r17
ram:0004e9f8  movea 0x761c,r11,r11
ram:0004e9fc  st.w r17,0x54[sp]
ram:0004ea00  ld.h 0x4[r11],r16
ram:0004ea04  movhi 0x1,r29,r6
ram:0004ea08  st.h r16,0x58[sp]
ram:0004ea0c  ld.b 0x6[r11],r15
ram:0004ea10  movea 0x54,sp,r7
ram:0004ea14  movea 0x72a8,r6,r6
ram:0004ea18  mov 0x7,r8
ram:0004ea1a  st.b r15,0x5a[sp]
ram:0004ea1e  jarl 0x00058ba6,lp
ram:0004ea22  movhi 0xc,r0,r14
ram:0004ea26  ld.w 0x7624[r14],r12
ram:0004ea2a  movea 0x7624,r14,r14
ram:0004ea2e  st.w r12,0x4c[sp]
ram:0004ea32  ld.h 0x4[r14],r11
ram:0004ea36  movhi 0x1,r29,r6
ram:0004ea3a  st.h r11,0x50[sp]
ram:0004ea3e  ld.b 0x6[r14],r10
ram:0004ea42  movea 0x4c,sp,r7
ram:0004ea46  movea 0x7430,r6,r6
ram:0004ea4a  mov 0x7,r8
ram:0004ea4c  st.b r10,0x52[sp]
ram:0004ea50  jarl 0x00058ba6,lp
ram:0004ea54  movhi 0xc,r0,r17
ram:0004ea58  ld.w 0x762c[r17],r15
ram:0004ea5c  movea 0x762c,r17,r17
ram:0004ea60  st.w r15,0x44[sp]
ram:0004ea64  ld.h 0x4[r17],r14
ram:0004ea68  movhi 0x1,r29,r6
ram:0004ea6c  st.h r14,0x48[sp]
ram:0004ea70  ld.b 0x6[r17],r13
ram:0004ea74  movea 0x44,sp,r7
ram:0004ea78  movea 0x75b8,r6,r6
ram:0004ea7c  mov 0x7,r8
ram:0004ea7e  st.b r13,0x4a[sp]
ram:0004ea82  jarl 0x00058ba6,lp
ram:0004ea86  mov r29,r6
ram:0004ea88  jarl 0x0004e268,lp
ram:0004ea8c  br 0x0004eaa4
ram:0004ea8e  LAB_ram_0004ea8e: jarl 0x0004e25e,lp
ram:0004ea92  mov r10,r6
ram:0004ea94  mov 0x1,r7
ram:0004ea96  jarl 0x0002e1c2,lp
ram:0004ea9a  mov 0xc7634,r6
ram:0004eaa0  jarl 0x0002e21e,lp
ram:0004eaa4  LAB_ram_0004eaa4: mov 0x10a58d0,r28
ram:0004eaaa  mov r28,r6
ram:0004eaac  mov 0x4e236,r7
ram:0004eab2  mov 0x5,r8
ram:0004eab4  jarl 0x000384c8,lp
ram:0004eab8  mov r28,r6
ram:0004eaba  movea 0x1e,r0,r7
ram:0004eabe  mov 0x0,r8
ram:0004eac0  jarl 0x0003852e,lp
ram:0004eac4  movhi 0x1,r29,r18
ram:0004eac8  st.b r0,0x7769[r18]
ram:0004eacc  mov 0x1,r12
ram:0004eace  st.w r12,0x776c[r18]
ram:0004ead2  st.b r12,0x7768[r18]
ram:0004ead6  movea 0xcc,r0,r6
ram:0004eada  mov 0x0,r7
ram:0004eadc  mov 0x0,r8
ram:0004eade  jarl 0x00039be2,lp
ram:0004eae2  movea 0xa7,r0,r6
ram:0004eae6  mov 0x0,r7
ram:0004eae8  mov 0x0,r8
ram:0004eaea  jarl 0x00039be2,lp
ram:0004eaee  ld.w 0x68[sp],r28
ram:0004eaf2  ld.w 0x64[sp],r29
ram:0004eaf6  ld.w 0x6c[sp],lp
ram:0004eafa  addi 0x70,sp,sp
ram:0004eafe  jmp [lp]
*/
