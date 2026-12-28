// CMainMenu_ShowPageOfItem @ ram:0004d72e  (158 bytes)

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
ram:0004d72e  add -0xc,sp
ram:0004d730  st.w lp,0x8[sp]
ram:0004d734  st.w r28,0x4[sp]
ram:0004d738  st.w r29,0x0[sp]
ram:0004d73c  mov r6,r29
ram:0004d73e  sxh r7
ram:0004d740  cmp r0,r7
ram:0004d742  bne 0x0004d754
ram:0004d744  movea 0x190,r29,r6
ram:0004d748  add 0x1,r7
ram:0004d74a  sxh r7
ram:0004d74c  jarl 0x00055b44,lp
ram:0004d750  mov r10,r7
ram:0004d752  br 0x0004d766
ram:0004d754  LAB_ram_0004d754: cmp 0x6,r7
ram:0004d756  ble 0x0004d766
ram:0004d758  movea 0x190,r29,r6
ram:0004d75c  add -0x1,r7
ram:0004d75e  sxh r7
ram:0004d760  jarl 0x00055aea,lp
ram:0004d764  mov r10,r7
ram:0004d766  LAB_ram_0004d766: cmp r0,r7
ram:0004d768  bgt 0x0004d784
ram:0004d76a  mov 0x6,r28
ram:0004d76c  jarl 0x0004e368,lp
ram:0004d770  mov r10,r6
ram:0004d772  mov 0x2,r7
ram:0004d774  jarl 0x0002e1d4,lp
ram:0004d778  mov 0xc83f4,r6
ram:0004d77e  jarl 0x0002e230,lp
ram:0004d782  br 0x0004d78a
ram:0004d784  LAB_ram_0004d784: add r29,r7
ram:0004d786  ld.bu 0x1333[r7],r28
ram:0004d78a  LAB_ram_0004d78a: ld.bu 0x133a[r29],r11
ram:0004d78e  cmp r28,r11
ram:0004d790  be 0x0004d7b2
ram:0004d792  mulhi 0x190,r11,r16
ram:0004d796  movea 0x844,r29,r6
ram:0004d79a  add r16,r6
ram:0004d79c  jarl 0x0004caec,lp
ram:0004d7a0  mulhi 0x190,r28,r13
ram:0004d7a4  movea 0x844,r29,r6
ram:0004d7a8  add r13,r6
ram:0004d7aa  jarl 0x0004ca76,lp
ram:0004d7ae  st.b r28,0x133a[r29]
ram:0004d7b2  LAB_ram_0004d7b2: jarl 0x0004e2ea,lp
ram:0004d7b6  mov r10,r6
ram:0004d7b8  jarl 0x0004ec6c,lp
ram:0004d7bc  ld.w 0x4[sp],r28
ram:0004d7c0  ld.w 0x0[sp],r29
ram:0004d7c4  ld.w 0x8[sp],lp
ram:0004d7c8  add 0xc,sp
ram:0004d7ca  jmp [lp]
*/
