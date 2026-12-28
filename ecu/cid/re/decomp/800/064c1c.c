// Wod_PageRequestTimeout @ ram:00064c1c  (204 bytes)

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
    Wod_RequestPage(&DAT_ram_010aa24c,param_1 & 0xff);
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
  TimerObj_start(&DAT_ram_010aa24c,0x352,uVar3 | uVar4);
  return;
}


/* ---- disassembly ----
ram:00064c1c  add -0xc,sp
ram:00064c1e  st.w lp,0x8[sp]
ram:00064c22  st.w r28,0x4[sp]
ram:00064c26  st.w r29,0x0[sp]
ram:00064c2a  movhi -0x1,r0,r29
ram:00064c2e  and r6,r29
ram:00064c30  shr 0x10,r29
ram:00064c32  andi 0xffff,r6,r28
ram:00064c36  jarl 0x0004e25e,lp
ram:00064c3a  mov r10,r6
ram:00064c3c  mov 0x2,r7
ram:00064c3e  jarl 0x0002e1c2,lp
ram:00064c42  mov 0x1088ccc,r6
ram:00064c48  jarl 0x0003cfd4,lp
ram:00064c4c  mov r10,r9
ram:00064c4e  mov r28,r7
ram:00064c50  mov r29,r8
ram:00064c52  mov 0xcb1dc,r6
ram:00064c58  jarl 0x0002e21e,lp
ram:00064c5c  cmp 0x2,r29
ram:00064c5e  bh 0x00064c78
ram:00064c60  mov r28,r7
ram:00064c62  zxb r7
ram:00064c64  mov 0x10aa24c,r6
ram:00064c6a  jarl 0x00064bc8,lp
ram:00064c6e  addi 0x1,r29,r17
ram:00064c72  shl 0x10,r17
ram:00064c74  mov r28,r8
ram:00064c76  br 0x00064cc8
ram:00064c78  LAB_ram_00064c78: jarl 0x0004e25e,lp
ram:00064c7c  mov r10,r6
ram:00064c7e  mov 0x2,r7
ram:00064c80  jarl 0x0002e1c2,lp
ram:00064c84  mov r28,r7
ram:00064c86  mov 0xcb1ac,r6
ram:00064c8c  jarl 0x0002e21e,lp
ram:00064c90  jarl 0x0004e1e0,lp
ram:00064c94  movhi 0x1,r10,r6
ram:00064c98  movea 0x5c14,r6,r6
ram:00064c9c  mov r28,r7
ram:00064c9e  zxb r7
ram:00064ca0  mov 0x1,r8
ram:00064ca2  jarl 0x0004d6c2,lp
ram:00064ca6  jarl 0x0004e1e0,lp
ram:00064caa  movhi 0x1,r10,r6
ram:00064cae  movea 0x5c14,r6,r6
ram:00064cb2  jarl 0x0004d3e6,lp
ram:00064cb6  cmp r0,r10
ram:00064cb8  ble 0x00064cd8
ram:00064cba  add -0x1,r10
ram:00064cbc  mov 0x1,r8
ram:00064cbe  shl r10,r8
ram:00064cc2  zxb r8
ram:00064cc4  movhi 0x1,r0,r17
ram:00064cc8  LAB_ram_00064cc8: or r17,r8
ram:00064cca  mov 0x10aa24c,r6
ram:00064cd0  movea 0x352,r0,r7
ram:00064cd4  jarl 0x0003852e,lp
ram:00064cd8  LAB_ram_00064cd8: ld.w 0x4[sp],r28
ram:00064cdc  ld.w 0x0[sp],r29
ram:00064ce0  ld.w 0x8[sp],lp
ram:00064ce4  add 0xc,sp
ram:00064ce6  jmp [lp]
*/
