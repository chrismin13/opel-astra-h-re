// CMainMenu_ShowPageOfItem @ ram:0004d624  (158 bytes)

/* menu cursor moved: shows the page of that item (or the empty page), warns "No Menu item is
   selectable!" */

void CMainMenu_ShowPageOfItem(int param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = (int)param_2;
  if (iVar1 == 0) {
    iVar1 = CMenuCtrlPanel_NextSelectable(param_1 + 400,(int)(short)(param_2 + 1));
  }
  else if (6 < iVar1) {
    iVar1 = CMenuCtrlPanel_PrevSelectable(param_1 + 400,(int)(short)(param_2 + -1));
  }
  if (iVar1 < 1) {
    uVar3 = 6;
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,2);
    log_printf("No Menu item is selectable!");
  }
  else {
    uVar3 = (uint)*(byte *)(iVar1 + param_1 + 0x1333);
  }
  if (*(byte *)(param_1 + 0x133a) != uVar3) {
    CCtrlPanel_DeactivateAll(param_1 + 0x844 + (uint)*(byte *)(param_1 + 0x133a) * 400);
    CCtrlPanel_ActivateAll(param_1 + 0x844 + uVar3 * 400);
    *(char *)(param_1 + 0x133a) = (char)uVar3;
  }
  uVar2 = CDisplayManager_Get();
  CDisplayManager_UpdateBoxes(uVar2);
  return;
}


/* ---- disassembly ----
ram:0004d624  add -0xc,sp
ram:0004d626  st.w lp,0x8[sp]
ram:0004d62a  st.w r28,0x4[sp]
ram:0004d62e  st.w r29,0x0[sp]
ram:0004d632  mov r6,r29
ram:0004d634  sxh r7
ram:0004d636  cmp r0,r7
ram:0004d638  bne 0x0004d64a
ram:0004d63a  movea 0x190,r29,r6
ram:0004d63e  add 0x1,r7
ram:0004d640  sxh r7
ram:0004d642  jarl 0x00055a22,lp
ram:0004d646  mov r10,r7
ram:0004d648  br 0x0004d65c
ram:0004d64a  LAB_ram_0004d64a: cmp 0x6,r7
ram:0004d64c  ble 0x0004d65c
ram:0004d64e  movea 0x190,r29,r6
ram:0004d652  add -0x1,r7
ram:0004d654  sxh r7
ram:0004d656  jarl 0x000559c8,lp
ram:0004d65a  mov r10,r7
ram:0004d65c  LAB_ram_0004d65c: cmp r0,r7
ram:0004d65e  bgt 0x0004d67a
ram:0004d660  mov 0x6,r28
ram:0004d662  jarl 0x0004e25e,lp
ram:0004d666  mov r10,r6
ram:0004d668  mov 0x2,r7
ram:0004d66a  jarl 0x0002e1c2,lp
ram:0004d66e  mov 0xc74b8,r6
ram:0004d674  jarl 0x0002e21e,lp
ram:0004d678  br 0x0004d680
ram:0004d67a  LAB_ram_0004d67a: add r29,r7
ram:0004d67c  ld.bu 0x1333[r7],r28
ram:0004d680  LAB_ram_0004d680: ld.bu 0x133a[r29],r11
ram:0004d684  cmp r28,r11
ram:0004d686  be 0x0004d6a8
ram:0004d688  mulhi 0x190,r11,r16
ram:0004d68c  movea 0x844,r29,r6
ram:0004d690  add r16,r6
ram:0004d692  jarl 0x0004c9e2,lp
ram:0004d696  mulhi 0x190,r28,r13
ram:0004d69a  movea 0x844,r29,r6
ram:0004d69e  add r13,r6
ram:0004d6a0  jarl 0x0004c96c,lp
ram:0004d6a4  st.b r28,0x133a[r29]
ram:0004d6a8  LAB_ram_0004d6a8: jarl 0x0004e1e0,lp
ram:0004d6ac  mov r10,r6
ram:0004d6ae  jarl 0x0004eb62,lp
ram:0004d6b2  ld.w 0x4[sp],r28
ram:0004d6b6  ld.w 0x0[sp],r29
ram:0004d6ba  ld.w 0x8[sp],lp
ram:0004d6be  add 0xc,sp
ram:0004d6c0  jmp [lp]
*/
