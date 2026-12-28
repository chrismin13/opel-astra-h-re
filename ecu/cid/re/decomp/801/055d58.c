// CMenuCtrlPanel_OnKey @ ram:00055d58  (186 bytes)

/* a key on a narrow menu opens it first */

undefined1 CMenuCtrlPanel_OnKey(int param_1,byte param_2,char param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x69c) != '\0') {
    if (param_2 < 6) {
      uVar1 = CCtrlPanel_CursorPos(param_1);
      iVar2 = CCtrlPanel_Item(param_1,uVar1);
      if ((iVar2 != 0) && (1 < *(byte *)(iVar2 + 0x70))) {
        CMenuCtrlPanel_Expand(param_1);
      }
    }
    else if (param_2 == 6) {
      uVar1 = CCtrlPanel_CursorPos(param_1);
      iVar2 = CCtrlPanel_Item(param_1,uVar1);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x70) == '\x03')) {
        CMenuCtrlPanel_Expand(param_1);
        uVar1 = 1;
        goto LAB_ram_00055dda;
      }
    }
  }
  uVar1 = CCtrlPanel_OnKey(param_1,param_2,(int)param_3);
LAB_ram_00055dda:
  iVar2 = CDisplayManager_Get();
  CMainMenu_ShowPageOfItem(iVar2 + 0x15c14,(int)*(short *)(param_1 + 0x17e));
  if (param_2 < 6) {
    CMenuCtrlPanel_RestartCollapse(param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00055d58  add -0x10,sp
ram:00055d5a  st.w lp,0xc[sp]
ram:00055d5e  st.w r28,0x4[sp]
ram:00055d62  mov r7,r28
ram:00055d64  st.w r27,0x8[sp]
ram:00055d68  st.w r29,0x0[sp]
ram:00055d6c  mov r6,r29
ram:00055d6e  ld.bu 0x69c[r29],r17
ram:00055d72  zxb r28
ram:00055d74  mov r8,r27
ram:00055d76  sxb r27
ram:00055d78  cmp r0,r17
ram:00055d7a  be 0x00055dce
ram:00055d7c  cmp 0x6,r28
ram:00055d7e  bc 0x00055d84
ram:00055d80  be 0x00055da8
ram:00055d82  br 0x00055dce
ram:00055d84  LAB_ram_00055d84: mov r29,r6
ram:00055d86  jarl 0x0004c14a,lp
ram:00055d8a  mov r10,r7
ram:00055d8c  zxb r7
ram:00055d8e  mov r29,r6
ram:00055d90  jarl 0x0004c11a,lp
ram:00055d94  cmp r0,r10
ram:00055d96  be 0x00055dce
ram:00055d98  ld.bu 0x70[r10],r16
ram:00055d9c  cmp 0x1,r16
ram:00055d9e  bnh 0x00055dce
ram:00055da0  mov r29,r6
ram:00055da2  jarl 0x00055a80,lp
ram:00055da6  br 0x00055dce
ram:00055da8  LAB_ram_00055da8: mov r29,r6
ram:00055daa  jarl 0x0004c14a,lp
ram:00055dae  mov r10,r7
ram:00055db0  zxb r7
ram:00055db2  mov r29,r6
ram:00055db4  jarl 0x0004c11a,lp
ram:00055db8  cmp r0,r10
ram:00055dba  be 0x00055dce
ram:00055dbc  ld.bu 0x70[r10],r15
ram:00055dc0  cmp 0x3,r15
ram:00055dc2  bne 0x00055dce
ram:00055dc4  mov r29,r6
ram:00055dc6  jarl 0x00055a80,lp
ram:00055dca  mov 0x1,r27
ram:00055dcc  br 0x00055dda
ram:00055dce  LAB_ram_00055dce: mov r29,r6
ram:00055dd0  mov r28,r7
ram:00055dd2  mov r27,r8
ram:00055dd4  jarl 0x0004c15c,lp
ram:00055dd8  mov r10,r27
ram:00055dda  LAB_ram_00055dda: jarl 0x0004e2ea,lp
ram:00055dde  ld.h 0x17e[r29],r7
ram:00055de2  movhi 0x1,r10,r6
ram:00055de6  movea 0x5c14,r6,r6
ram:00055dea  jarl 0x0004d72e,lp
ram:00055dee  cmp 0x5,r28
ram:00055df0  bh 0x00055df8
ram:00055df2  mov r29,r6
ram:00055df4  jarl 0x0005567e,lp
ram:00055df8  LAB_ram_00055df8: ld.w 0x4[sp],r28
ram:00055dfc  ld.w 0x0[sp],r29
ram:00055e00  ld.w 0xc[sp],lp
ram:00055e04  mov r27,r10
ram:00055e06  ld.w 0x8[sp],r27
ram:00055e0a  zxb r10
ram:00055e0c  addi 0x10,sp,sp
ram:00055e10  jmp [lp]
*/
