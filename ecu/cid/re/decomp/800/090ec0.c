// CFuMain_HandlePMStateChanges @ ram:00090ec0  (552 bytes)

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
ram:00090ec0  add -0x10,sp
ram:00090ec2  st.w lp,0xc[sp]
ram:00090ec6  st.w r28,0x8[sp]
ram:00090eca  st.w r29,0x4[sp]
ram:00090ece  mov r6,r29
ram:00090ed0  mov r7,r28
ram:00090ed2  jarl 0x00090e7c,lp
ram:00090ed6  ld.w 0x5c[r10],r6
ram:00090eda  jarl 0x0002e12e,lp
ram:00090ede  mov r10,r6
ram:00090ee0  mov 0x8,r7
ram:00090ee2  jarl 0x0002e1c2,lp
ram:00090ee6  mov r28,r7
ram:00090ee8  mov 0xd4a38,r6
ram:00090eee  jarl 0x0002e21e,lp
ram:00090ef2  cmp 0x5,r28
ram:00090ef4  bne 0x00090fe6
ram:00090ef6  movea 0xc9,r0,r6
ram:00090efa  mov 0x0,r7
ram:00090efc  mov 0x0,r8
ram:00090efe  jarl 0x00039be2,lp
ram:00090f02  mov r29,r6
ram:00090f04  movea 0xe6,r0,r7
ram:00090f08  jarl 0x0008df2c,lp
ram:00090f0c  cmp r0,r10
ram:00090f0e  be 0x00090f38
ram:00090f10  jarl 0x000920ca,lp
ram:00090f14  cmp r0,r10
ram:00090f16  be 0x00090f28
ram:00090f18  mov r29,r6
ram:00090f1a  mov 0xa,r7
ram:00090f1c  mov 0x0,r8
ram:00090f1e  movea 0xe6,r0,r9
ram:00090f22  jarl 0x0008df56,lp
ram:00090f26  br 0x00090f44
ram:00090f28  LAB_ram_00090f28: mov r29,r6
ram:00090f2a  mov 0xa,r7
ram:00090f2c  mov 0x0,r8
ram:00090f2e  movea 0xe6,r0,r9
ram:00090f32  jarl 0x0008df56,lp
ram:00090f36  br 0x00090f44
ram:00090f38  LAB_ram_00090f38: mov r29,r6
ram:00090f3a  mov 0xa,r7
ram:00090f3c  mov 0x0,r8
ram:00090f3e  mov 0x0,r9
ram:00090f40  jarl 0x0008df56,lp
ram:00090f44  LAB_ram_00090f44: jarl 0x000920ca,lp
ram:00090f48  cmp r0,r10
ram:00090f4a  bne 0x00090f54
ram:00090f4c  ld.bu 0x22ee[r29],r17
ram:00090f50  cmp r0,r17
ram:00090f52  be 0x00090fc6
ram:00090f54  LAB_ram_00090f54: jarl 0x00090e7c,lp
ram:00090f58  ld.w 0x5c[r10],r6
ram:00090f5c  jarl 0x0002e12e,lp
ram:00090f60  mov r10,r6
ram:00090f62  mov 0x8,r7
ram:00090f64  jarl 0x0002e1c2,lp
ram:00090f68  mov 0xd49fc,r6
ram:00090f6e  jarl 0x0002e21e,lp
ram:00090f72  st.b r0,0x2118[r29]
ram:00090f76  movea 0x74,r29,r6
ram:00090f7a  jarl 0x000926ac,lp
ram:00090f7e  jarl 0x0006d304,lp
ram:00090f82  st.h r10,0x2[sp]
ram:00090f86  movea 0x74,r29,r6
ram:00090f8a  movea 0x2,sp,r7
ram:00090f8e  jarl 0x00092f0e,lp
ram:00090f92  jarl 0x00092144,lp
ram:00090f96  movea 0x74,r29,r6
ram:00090f9a  mov r10,r16
ram:00090f9c  mov r16,r7
ram:00090f9e  jarl 0x00092da8,lp
ram:00090fa2  movea 0xcd,r0,r6
ram:00090fa6  mov 0x0,r7
ram:00090fa8  mov 0x0,r8
ram:00090faa  jarl 0x00039a90,lp
ram:00090fae  mov r29,r6
ram:00090fb0  mov 0x0,r7
ram:00090fb2  jarl 0x0008f6b8,lp
ram:00090fb6  cmp r0,r10
ram:00090fb8  be 0x000910a2
ram:00090fba  mov r29,r6
ram:00090fbc  movea 0x74,r29,r7
ram:00090fc0  jarl 0x000918bc,lp
ram:00090fc4  br 0x000910a2
ram:00090fc6  LAB_ram_00090fc6: movea 0x74,r29,r6
ram:00090fca  jarl 0x0009268c,lp
ram:00090fce  movea 0x3a,r0,r6
ram:00090fd2  mov 0x0,r7
ram:00090fd4  mov 0x0,r8
ram:00090fd6  jarl 0x00039a90,lp
ram:00090fda  mov r29,r6
ram:00090fdc  movea 0x74,r29,r7
ram:00090fe0  jarl 0x000918bc,lp
ram:00090fe4  br 0x000910a2
ram:00090fe6  LAB_ram_00090fe6: ld.w 0x22f4[r29],r15
ram:00090fea  cmp 0x5,r15
ram:00090fec  bne 0x0009104a
ram:00090fee  jarl 0x00090e7c,lp
ram:00090ff2  ld.w 0x5c[r10],r6
ram:00090ff6  jarl 0x0002e12e,lp
ram:00090ffa  mov r10,r6
ram:00090ffc  mov 0x8,r7
ram:00090ffe  jarl 0x0002e1c2,lp
ram:00091002  mov 0xd4aa8,r6
ram:00091008  jarl 0x0002e21e,lp
ram:0009100c  mov r29,r6
ram:0009100e  movea 0xe6,r0,r7
ram:00091012  jarl 0x0008df2c,lp
ram:00091016  cmp r0,r10
ram:00091018  bne 0x00091028
ram:0009101a  mov r29,r6
ram:0009101c  movea 0xe6,r0,r7
ram:00091020  mov 0x1,r8
ram:00091022  mov 0x0,r9
ram:00091024  jarl 0x0008df56,lp
ram:00091028  LAB_ram_00091028: jarl 0x00090e7c,lp
ram:0009102c  movea 0x74,r10,r6
ram:00091030  jarl 0x0009268c,lp
ram:00091034  movea 0x3a,r0,r6
ram:00091038  mov 0x0,r7
ram:0009103a  mov 0x0,r8
ram:0009103c  jarl 0x00039a90,lp
ram:00091040  jarl 0x00090e7c,lp
ram:00091044  st.b r0,0x22ee[r10]
ram:00091048  br 0x000910a2
ram:0009104a  LAB_ram_0009104a: ld.w 0x22f4[r29],r14
ram:0009104e  cmp 0x3,r14
ram:00091050  bne 0x000910a2
ram:00091052  cmp 0x4,r28
ram:00091054  bne 0x000910a2
ram:00091056  jarl 0x00090e7c,lp
ram:0009105a  ld.w 0x5c[r10],r6
ram:0009105e  jarl 0x0002e12e,lp
ram:00091062  mov r10,r6
ram:00091064  mov 0x8,r7
ram:00091066  jarl 0x0002e1c2,lp
ram:0009106a  mov 0xd4aec,r6
ram:00091070  jarl 0x0002e21e,lp
ram:00091074  mov r29,r6
ram:00091076  movea 0xe6,r0,r7
ram:0009107a  jarl 0x0008df2c,lp
ram:0009107e  cmp r0,r10
ram:00091080  bne 0x00091090
ram:00091082  mov r29,r6
ram:00091084  movea 0xe6,r0,r7
ram:00091088  mov 0x1,r8
ram:0009108a  mov 0x0,r9
ram:0009108c  jarl 0x0008df56,lp
ram:00091090  LAB_ram_00091090: jarl 0x00090e7c,lp
ram:00091094  movea 0x74,r10,r6
ram:00091098  jarl 0x000925f6,lp
ram:0009109c  mov 0x1,r13
ram:0009109e  st.b r13,0x2118[r29]
ram:000910a2  LAB_ram_000910a2: cmp 0x3,r28
ram:000910a4  bne 0x000910d2
ram:000910a6  ld.w 0x22f4[r29],r12
ram:000910aa  cmp 0x4,r12
ram:000910ac  bne 0x000910d2
ram:000910ae  ld.bu 0x211a[r29],r11
ram:000910b2  cmp r0,r11
ram:000910b4  bne 0x000910ba
ram:000910b6  st.b r0,0x211b[r29]
ram:000910ba  LAB_ram_000910ba: movea 0xcc,r0,r6
ram:000910be  mov 0x0,r7
ram:000910c0  mov 0x0,r8
ram:000910c2  jarl 0x00039be2,lp
ram:000910c6  mov r29,r6
ram:000910c8  mov 0x0,r7
ram:000910ca  jarl 0x000921d4,lp
ram:000910ce  st.b r0,0x22ee[r29]
ram:000910d2  LAB_ram_000910d2: st.w r28,0x22f4[r29]
ram:000910d6  ld.w 0xc[sp],lp
ram:000910da  ld.w 0x4[sp],r29
ram:000910de  ld.w 0x8[sp],r28
ram:000910e2  addi 0x10,sp,sp
ram:000910e6  jmp [lp]
*/
