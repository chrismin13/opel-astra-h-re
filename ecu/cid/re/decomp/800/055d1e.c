// CMenuCtrlPanel_Select @ ram:00055d1e  (234 bytes)

void CMenuCtrlPanel_Select(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = ((int)*(short *)(param_1 + 0x18a) & 0x38U) >> 3;
  uVar1 = CDisplayManager_GetLog();
  log_begin_module(uVar1,8);
  log_printf("CMenuCtrlPanel::Select - Active Ctrl Panel: %d, Cursor at %d",uVar4,
             (int)*(short *)(param_1 + 0x17e));
  if (uVar4 == 0) {
    if (-1 < *(short *)(param_1 + 0x17e)) {
      iVar2 = CDisplayManager_Get();
      CMainMenu_ShowPageOfItem(iVar2 + 0x15c14,(int)*(short *)(param_1 + 0x17e));
    }
    if (*(char *)(param_1 + 0xd) == '\0') {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x34))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x30) + param_1);
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
    }
  }
  else {
    iVar2 = CDisplayManager_Get();
    CMainMenu_ShowPageOfItem(iVar2 + 0x15c14,uVar4);
    iVar2 = CDisplayManager_Get();
    iVar3 = (uint)*(byte *)(uVar4 + iVar2 + 0x15c14 + 0x1333) * 400 + iVar2 + 0x15c14;
    iVar2 = *(int *)(iVar3 + 0x870);
    (**(code **)(iVar2 + 0xd4))(iVar3 + 0x844 + (int)*(short *)(iVar2 + 0xd0));
  }
  return;
}


/* ---- disassembly ----
ram:00055d1e  add -0xc,sp
ram:00055d20  st.w lp,0x8[sp]
ram:00055d24  st.w r28,0x4[sp]
ram:00055d28  st.w r29,0x0[sp]
ram:00055d2c  mov r6,r29
ram:00055d2e  ld.h 0x18a[r29],r17
ram:00055d32  andi 0x38,r17,r28
ram:00055d36  shr 0x3,r28
ram:00055d38  zxb r28
ram:00055d3a  jarl 0x0004e25e,lp
ram:00055d3e  mov r10,r6
ram:00055d40  mov 0x8,r7
ram:00055d42  jarl 0x0002e1c2,lp
ram:00055d46  ld.h 0x17e[r29],r8
ram:00055d4a  mov 0xc8594,r6
ram:00055d50  mov r28,r7
ram:00055d52  jarl 0x0002e21e,lp
ram:00055d56  cmp r0,r28
ram:00055d58  bne 0x00055db2
ram:00055d5a  ld.h 0x17e[r29],r10
ram:00055d5e  cmp r0,r10
ram:00055d60  blt 0x00055d76
ram:00055d62  jarl 0x0004e1e0,lp
ram:00055d66  ld.h 0x17e[r29],r7
ram:00055d6a  movhi 0x1,r10,r6
ram:00055d6e  movea 0x5c14,r6,r6
ram:00055d72  jarl 0x0004d624,lp
ram:00055d76  LAB_ram_00055d76: ld.bu 0xd[r29],r16
ram:00055d7a  cmp r0,r16
ram:00055d7c  be 0x00055d98
ram:00055d7e  ld.w 0x2c[r29],r10
ram:00055d82  ld.h 0x78[r10],r14
ram:00055d86  ld.w 0x7c[r10],r13
ram:00055d8a  mov 0x55d96,lp
ram:00055d90  mov r14,r6
ram:00055d92  add r29,r6
ram:00055d94  jmp [r13]
ram:00055d96  br 0x00055df8
ram:00055d98  LAB_ram_00055d98: ld.w 0x2c[r29],r12
ram:00055d9c  ld.h 0x30[r12],r11
ram:00055da0  ld.w 0x34[r12],r10
ram:00055da4  mov 0x55db0,lp
ram:00055daa  mov r11,r6
ram:00055dac  add r29,r6
ram:00055dae  jmp [r10]
ram:00055db0  br 0x00055df8
ram:00055db2  LAB_ram_00055db2: jarl 0x0004e1e0,lp
ram:00055db6  movhi 0x1,r10,r6
ram:00055dba  movea 0x5c14,r6,r6
ram:00055dbe  mov r28,r7
ram:00055dc0  jarl 0x0004d624,lp
ram:00055dc4  jarl 0x0004e1e0,lp
ram:00055dc8  movhi 0x1,r10,r13
ram:00055dcc  movea 0x5c14,r13,r13
ram:00055dd0  mov r28,r12
ram:00055dd2  add r13,r12
ram:00055dd4  ld.bu 0x1333[r12],r10
ram:00055dd8  mulhi 0x190,r10,r11
ram:00055ddc  add r13,r11
ram:00055dde  ld.w 0x870[r11],r10
ram:00055de2  ld.h 0xd0[r10],r14
ram:00055de6  ld.w 0xd4[r10],r13
ram:00055dea  addi 0x844,r11,r6
ram:00055dee  mov 0x55df8,lp
ram:00055df4  add r14,r6
ram:00055df6  jmp [r13]
ram:00055df8  LAB_ram_00055df8: ld.w 0x4[sp],r28
ram:00055dfc  ld.w 0x0[sp],r29
ram:00055e00  ld.w 0x8[sp],lp
ram:00055e04  add 0xc,sp
ram:00055e06  jmp [lp]
*/
