// Wod_PageRequestTimeout @ ram:00064d3e  (204 bytes)

/* every 850 ms, three times, then the page is skipped */

void Wod_PageRequestTimeout(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_1 >> 0x10;
  uVar3 = param_1 & 0xffff;
  uVar1 = CDisplayManager_GetLog();
  log_begin_module(uVar1,2);
  uVar1 = CPriorityHandling_GetMainOwner(&DAT_ram_01088ccc);
  log_printf("Page corresponding to menu item 0x%x required for %d times but not received from FU 0x%x"
             ,uVar3,uVar4,uVar1);
  if (uVar4 < 3) {
    Wod_RequestPage(&DAT_ram_010aa378,param_1 & 0xff);
    uVar4 = (uVar4 + 1) * 0x10000;
  }
  else {
    uVar1 = CDisplayManager_GetLog();
    log_begin_module(uVar1,2);
    log_printf("Page corresponding to menu item 0x%x skipped",uVar3);
    iVar2 = CDisplayManager_Get();
    CMainMenu_AssignPages(iVar2 + 0x15c14,param_1 & 0xff,1);
    iVar2 = CDisplayManager_Get();
    iVar2 = CMainMenu_RequestNext(iVar2 + 0x15c14);
    if (iVar2 < 1) {
      return;
    }
    uVar3 = 1 << (iVar2 - 1U & 0x1f) & 0xff;
    uVar4 = 0x10000;
  }
  TimerObj_start(&DAT_ram_010aa378,0x352,uVar3 | uVar4);
  return;
}


/* ---- disassembly ----
ram:00064d3e  add -0xc,sp
ram:00064d40  st.w lp,0x8[sp]
ram:00064d44  st.w r28,0x4[sp]
ram:00064d48  st.w r29,0x0[sp]
ram:00064d4c  movhi -0x1,r0,r29
ram:00064d50  and r6,r29
ram:00064d52  shr 0x10,r29
ram:00064d54  andi 0xffff,r6,r28
ram:00064d58  jarl 0x0004e368,lp
ram:00064d5c  mov r10,r6
ram:00064d5e  mov 0x2,r7
ram:00064d60  jarl 0x0002e1d4,lp
ram:00064d64  mov 0x1088ccc,r6
ram:00064d6a  jarl 0x0003cff2,lp
ram:00064d6e  mov r10,r9
ram:00064d70  mov r28,r7
ram:00064d72  mov r29,r8
ram:00064d74  mov 0xcc118,r6
ram:00064d7a  jarl 0x0002e230,lp
ram:00064d7e  cmp 0x2,r29
ram:00064d80  bh 0x00064d9a
ram:00064d82  mov r28,r7
ram:00064d84  zxb r7
ram:00064d86  mov 0x10aa378,r6
ram:00064d8c  jarl 0x00064cea,lp
ram:00064d90  addi 0x1,r29,r17
ram:00064d94  shl 0x10,r17
ram:00064d96  mov r28,r8
ram:00064d98  br 0x00064dea
ram:00064d9a  LAB_ram_00064d9a: jarl 0x0004e368,lp
ram:00064d9e  mov r10,r6
ram:00064da0  mov 0x2,r7
ram:00064da2  jarl 0x0002e1d4,lp
ram:00064da6  mov r28,r7
ram:00064da8  mov 0xcc0e8,r6
ram:00064dae  jarl 0x0002e230,lp
ram:00064db2  jarl 0x0004e2ea,lp
ram:00064db6  movhi 0x1,r10,r6
ram:00064dba  movea 0x5c14,r6,r6
ram:00064dbe  mov r28,r7
ram:00064dc0  zxb r7
ram:00064dc2  mov 0x1,r8
ram:00064dc4  jarl 0x0004d7cc,lp
ram:00064dc8  jarl 0x0004e2ea,lp
ram:00064dcc  movhi 0x1,r10,r6
ram:00064dd0  movea 0x5c14,r6,r6
ram:00064dd4  jarl 0x0004d4f0,lp
ram:00064dd8  cmp r0,r10
ram:00064dda  ble 0x00064dfa
ram:00064ddc  add -0x1,r10
ram:00064dde  mov 0x1,r8
ram:00064de0  shl r10,r8
ram:00064de4  zxb r8
ram:00064de6  movhi 0x1,r0,r17
ram:00064dea  LAB_ram_00064dea: or r17,r8
ram:00064dec  mov 0x10aa378,r6
ram:00064df2  movea 0x352,r0,r7
ram:00064df6  jarl 0x00038540,lp
ram:00064dfa  LAB_ram_00064dfa: ld.w 0x4[sp],r28
ram:00064dfe  ld.w 0x0[sp],r29
ram:00064e02  ld.w 0x8[sp],lp
ram:00064e06  add 0xc,sp
ram:00064e08  jmp [lp]
*/
