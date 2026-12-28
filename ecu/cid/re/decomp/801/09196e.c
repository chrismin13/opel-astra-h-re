// CFuMain_HandlePMStateChanges @ ram:0009196e  (552 bytes)

/* 5 screen on, 4 off, 3 ignition off with bus awake */

void CFuMain_HandlePMStateChanges(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_e;
  
  iVar1 = FuMain_get();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("CFuMain::HandlePMStateChanges - New state: %d (HMI_ACTIVE = 5, HMI_INACTIVE = 4, PM_HMI_OFF_BUS_ACTIVE = 3)\n"
             ,param_2);
  if (param_2 == 5) {
    cs_post_message(0xc9,0,0);
    iVar1 = CFuBase_HasRequest(param_1,0xe6);
    if (iVar1 == 0) {
      fu_request_display(param_1,10,0,0);
    }
    else {
      iVar1 = CFuMain_HasStartPage();
      if (iVar1 == 0) {
        fu_request_display(param_1,10,0,0xe6);
      }
      else {
        fu_request_display(param_1,10,0,0xe6);
      }
    }
    iVar1 = CFuMain_HasStartPage();
    if ((iVar1 == 0) && (*(char *)(param_1 + 0x22ee) == '\0')) {
      CMainScreen_ShowSecondMenu(param_1 + 0x74);
      cs_call_subscribers(0x3a,0,0);
      CFuMain_DrawScreen(param_1,param_1 + 0x74);
    }
    else {
      iVar1 = FuMain_get();
      uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
      log_begin_module(uVar2,8);
      log_printf("CFuMain::HandlePMStateChanges - Leaving startup context\n");
      *(undefined1 *)(param_1 + 0x2118) = 0;
      CMainScreen_ShowTabs(param_1 + 0x74);
      uStack_e = FuRuCom_GetActiveFusMask();
      CMainScreen_SetActiveFus(param_1 + 0x74,&uStack_e);
      uVar2 = CFuMain_GetStartTab();
      FuMain_select_tab(param_1 + 0x74,uVar2);
      cs_call_subscribers(0xcd,0,0);
      iVar1 = CFuBase_IsShown(param_1,0);
      if (iVar1 != 0) {
        CFuMain_DrawScreen(param_1,param_1 + 0x74);
      }
    }
  }
  else if (*(int *)(param_1 + 0x22f4) == 5) {
    iVar1 = FuMain_get();
    uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
    log_begin_module(uVar2,8);
    log_printf("CFuMain::HandlePMStateChanges - PM_HMI_ACTIVE -> PM_HMI_INACTIVE\n");
    iVar1 = CFuBase_HasRequest(param_1,0xe6);
    if (iVar1 == 0) {
      fu_request_display(param_1,0xe6,1,0);
    }
    iVar1 = FuMain_get();
    CMainScreen_ShowSecondMenu(iVar1 + 0x74);
    cs_call_subscribers(0x3a,0,0);
    iVar1 = FuMain_get();
    *(undefined1 *)(iVar1 + 0x22ee) = 0;
  }
  else if ((*(int *)(param_1 + 0x22f4) == 3) && (param_2 == 4)) {
    iVar1 = FuMain_get();
    uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
    log_begin_module(uVar2,8);
    log_printf("CFuMain::HandlePMStateChanges - PM_HMI_OFF_BUS_ACTIVE -> PM_HMI_INACTIVE\n");
    iVar1 = CFuBase_HasRequest(param_1,0xe6);
    if (iVar1 == 0) {
      fu_request_display(param_1,0xe6,1,0);
    }
    iVar1 = FuMain_get();
    FuMain_rebuild_main_page(iVar1 + 0x74);
    *(undefined1 *)(param_1 + 0x2118) = 1;
  }
  if ((param_2 == 3) && (*(int *)(param_1 + 0x22f4) == 4)) {
    if (*(char *)(param_1 + 0x211a) == '\0') {
      *(undefined1 *)(param_1 + 0x211b) = 0;
    }
    cs_post_message(0xcc,0,0);
    CFuMain_HandleActiveAudio(param_1,0);
    *(undefined1 *)(param_1 + 0x22ee) = 0;
  }
  *(int *)(param_1 + 0x22f4) = param_2;
  return;
}


/* ---- disassembly ----
ram:0009196e  add -0x10,sp
ram:00091970  st.w lp,0xc[sp]
ram:00091974  st.w r28,0x8[sp]
ram:00091978  st.w r29,0x4[sp]
ram:0009197c  mov r6,r29
ram:0009197e  mov r7,r28
ram:00091980  jarl 0x0009192a,lp
ram:00091984  ld.w 0x5c[r10],r6
ram:00091988  jarl 0x0002e140,lp
ram:0009198c  mov r10,r6
ram:0009198e  mov 0x8,r7
ram:00091990  jarl 0x0002e1d4,lp
ram:00091994  mov r28,r7
ram:00091996  mov 0xd5bc8,r6
ram:0009199c  jarl 0x0002e230,lp
ram:000919a0  cmp 0x5,r28
ram:000919a2  bne 0x00091a94
ram:000919a4  movea 0xc9,r0,r6
ram:000919a8  mov 0x0,r7
ram:000919aa  mov 0x0,r8
ram:000919ac  jarl 0x00039c00,lp
ram:000919b0  mov r29,r6
ram:000919b2  movea 0xe6,r0,r7
ram:000919b6  jarl 0x0008e9da,lp
ram:000919ba  cmp r0,r10
ram:000919bc  be 0x000919e6
ram:000919be  jarl 0x00092b78,lp
ram:000919c2  cmp r0,r10
ram:000919c4  be 0x000919d6
ram:000919c6  mov r29,r6
ram:000919c8  mov 0xa,r7
ram:000919ca  mov 0x0,r8
ram:000919cc  movea 0xe6,r0,r9
ram:000919d0  jarl 0x0008ea04,lp
ram:000919d4  br 0x000919f2
ram:000919d6  LAB_ram_000919d6: mov r29,r6
ram:000919d8  mov 0xa,r7
ram:000919da  mov 0x0,r8
ram:000919dc  movea 0xe6,r0,r9
ram:000919e0  jarl 0x0008ea04,lp
ram:000919e4  br 0x000919f2
ram:000919e6  LAB_ram_000919e6: mov r29,r6
ram:000919e8  mov 0xa,r7
ram:000919ea  mov 0x0,r8
ram:000919ec  mov 0x0,r9
ram:000919ee  jarl 0x0008ea04,lp
ram:000919f2  LAB_ram_000919f2: jarl 0x00092b78,lp
ram:000919f6  cmp r0,r10
ram:000919f8  bne 0x00091a02
ram:000919fa  ld.bu 0x22ee[r29],r17
ram:000919fe  cmp r0,r17
ram:00091a00  be 0x00091a74
ram:00091a02  LAB_ram_00091a02: jarl 0x0009192a,lp
ram:00091a06  ld.w 0x5c[r10],r6
ram:00091a0a  jarl 0x0002e140,lp
ram:00091a0e  mov r10,r6
ram:00091a10  mov 0x8,r7
ram:00091a12  jarl 0x0002e1d4,lp
ram:00091a16  mov 0xd5b8c,r6
ram:00091a1c  jarl 0x0002e230,lp
ram:00091a20  st.b r0,0x2118[r29]
ram:00091a24  movea 0x74,r29,r6
ram:00091a28  jarl 0x0009315a,lp
ram:00091a2c  jarl 0x0006d4a8,lp
ram:00091a30  st.h r10,0x2[sp]
ram:00091a34  movea 0x74,r29,r6
ram:00091a38  movea 0x2,sp,r7
ram:00091a3c  jarl 0x000939bc,lp
ram:00091a40  jarl 0x00092bf2,lp
ram:00091a44  movea 0x74,r29,r6
ram:00091a48  mov r10,r16
ram:00091a4a  mov r16,r7
ram:00091a4c  jarl 0x00093856,lp
ram:00091a50  movea 0xcd,r0,r6
ram:00091a54  mov 0x0,r7
ram:00091a56  mov 0x0,r8
ram:00091a58  jarl 0x00039aae,lp
ram:00091a5c  mov r29,r6
ram:00091a5e  mov 0x0,r7
ram:00091a60  jarl 0x00090166,lp
ram:00091a64  cmp r0,r10
ram:00091a66  be 0x00091b50
ram:00091a68  mov r29,r6
ram:00091a6a  movea 0x74,r29,r7
ram:00091a6e  jarl 0x0009236a,lp
ram:00091a72  br 0x00091b50
ram:00091a74  LAB_ram_00091a74: movea 0x74,r29,r6
ram:00091a78  jarl 0x0009313a,lp
ram:00091a7c  movea 0x3a,r0,r6
ram:00091a80  mov 0x0,r7
ram:00091a82  mov 0x0,r8
ram:00091a84  jarl 0x00039aae,lp
ram:00091a88  mov r29,r6
ram:00091a8a  movea 0x74,r29,r7
ram:00091a8e  jarl 0x0009236a,lp
ram:00091a92  br 0x00091b50
ram:00091a94  LAB_ram_00091a94: ld.w 0x22f4[r29],r15
ram:00091a98  cmp 0x5,r15
ram:00091a9a  bne 0x00091af8
ram:00091a9c  jarl 0x0009192a,lp
ram:00091aa0  ld.w 0x5c[r10],r6
ram:00091aa4  jarl 0x0002e140,lp
ram:00091aa8  mov r10,r6
ram:00091aaa  mov 0x8,r7
ram:00091aac  jarl 0x0002e1d4,lp
ram:00091ab0  mov 0xd5c38,r6
ram:00091ab6  jarl 0x0002e230,lp
ram:00091aba  mov r29,r6
ram:00091abc  movea 0xe6,r0,r7
ram:00091ac0  jarl 0x0008e9da,lp
ram:00091ac4  cmp r0,r10
ram:00091ac6  bne 0x00091ad6
ram:00091ac8  mov r29,r6
ram:00091aca  movea 0xe6,r0,r7
ram:00091ace  mov 0x1,r8
ram:00091ad0  mov 0x0,r9
ram:00091ad2  jarl 0x0008ea04,lp
ram:00091ad6  LAB_ram_00091ad6: jarl 0x0009192a,lp
ram:00091ada  movea 0x74,r10,r6
ram:00091ade  jarl 0x0009313a,lp
ram:00091ae2  movea 0x3a,r0,r6
ram:00091ae6  mov 0x0,r7
ram:00091ae8  mov 0x0,r8
ram:00091aea  jarl 0x00039aae,lp
ram:00091aee  jarl 0x0009192a,lp
ram:00091af2  st.b r0,0x22ee[r10]
ram:00091af6  br 0x00091b50
ram:00091af8  LAB_ram_00091af8: ld.w 0x22f4[r29],r14
ram:00091afc  cmp 0x3,r14
ram:00091afe  bne 0x00091b50
ram:00091b00  cmp 0x4,r28
ram:00091b02  bne 0x00091b50
ram:00091b04  jarl 0x0009192a,lp
ram:00091b08  ld.w 0x5c[r10],r6
ram:00091b0c  jarl 0x0002e140,lp
ram:00091b10  mov r10,r6
ram:00091b12  mov 0x8,r7
ram:00091b14  jarl 0x0002e1d4,lp
ram:00091b18  mov 0xd5c7c,r6
ram:00091b1e  jarl 0x0002e230,lp
ram:00091b22  mov r29,r6
ram:00091b24  movea 0xe6,r0,r7
ram:00091b28  jarl 0x0008e9da,lp
ram:00091b2c  cmp r0,r10
ram:00091b2e  bne 0x00091b3e
ram:00091b30  mov r29,r6
ram:00091b32  movea 0xe6,r0,r7
ram:00091b36  mov 0x1,r8
ram:00091b38  mov 0x0,r9
ram:00091b3a  jarl 0x0008ea04,lp
ram:00091b3e  LAB_ram_00091b3e: jarl 0x0009192a,lp
ram:00091b42  movea 0x74,r10,r6
ram:00091b46  jarl 0x000930a4,lp
ram:00091b4a  mov 0x1,r13
ram:00091b4c  st.b r13,0x2118[r29]
ram:00091b50  LAB_ram_00091b50: cmp 0x3,r28
ram:00091b52  bne 0x00091b80
ram:00091b54  ld.w 0x22f4[r29],r12
ram:00091b58  cmp 0x4,r12
ram:00091b5a  bne 0x00091b80
ram:00091b5c  ld.bu 0x211a[r29],r11
ram:00091b60  cmp r0,r11
ram:00091b62  bne 0x00091b68
ram:00091b64  st.b r0,0x211b[r29]
ram:00091b68  LAB_ram_00091b68: movea 0xcc,r0,r6
ram:00091b6c  mov 0x0,r7
ram:00091b6e  mov 0x0,r8
ram:00091b70  jarl 0x00039c00,lp
ram:00091b74  mov r29,r6
ram:00091b76  mov 0x0,r7
ram:00091b78  jarl 0x00092c82,lp
ram:00091b7c  st.b r0,0x22ee[r29]
ram:00091b80  LAB_ram_00091b80: st.w r28,0x22f4[r29]
ram:00091b84  ld.w 0xc[sp],lp
ram:00091b88  ld.w 0x4[sp],r29
ram:00091b8c  ld.w 0x8[sp],r28
ram:00091b90  addi 0x10,sp,sp
ram:00091b94  jmp [lp]
*/
