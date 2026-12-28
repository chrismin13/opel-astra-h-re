// CMenuCtrlPanel_Select @ ram:00055e40  (234 bytes)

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
ram:00055e40  add -0xc,sp
ram:00055e42  st.w lp,0x8[sp]
ram:00055e46  st.w r28,0x4[sp]
ram:00055e4a  st.w r29,0x0[sp]
ram:00055e4e  mov r6,r29
ram:00055e50  ld.h 0x18a[r29],r17
ram:00055e54  andi 0x38,r17,r28
ram:00055e58  shr 0x3,r28
ram:00055e5a  zxb r28
ram:00055e5c  jarl 0x0004e368,lp
ram:00055e60  mov r10,r6
ram:00055e62  mov 0x8,r7
ram:00055e64  jarl 0x0002e1d4,lp
ram:00055e68  ld.h 0x17e[r29],r8
ram:00055e6c  mov 0xc94d0,r6
ram:00055e72  mov r28,r7
ram:00055e74  jarl 0x0002e230,lp
ram:00055e78  cmp r0,r28
ram:00055e7a  bne 0x00055ed4
ram:00055e7c  ld.h 0x17e[r29],r10
ram:00055e80  cmp r0,r10
ram:00055e82  blt 0x00055e98
ram:00055e84  jarl 0x0004e2ea,lp
ram:00055e88  ld.h 0x17e[r29],r7
ram:00055e8c  movhi 0x1,r10,r6
ram:00055e90  movea 0x5c14,r6,r6
ram:00055e94  jarl 0x0004d72e,lp
ram:00055e98  LAB_ram_00055e98: ld.bu 0xd[r29],r16
ram:00055e9c  cmp r0,r16
ram:00055e9e  be 0x00055eba
ram:00055ea0  ld.w 0x2c[r29],r10
ram:00055ea4  ld.h 0x78[r10],r14
ram:00055ea8  ld.w 0x7c[r10],r13
ram:00055eac  mov 0x55eb8,lp
ram:00055eb2  mov r14,r6
ram:00055eb4  add r29,r6
ram:00055eb6  jmp [r13]
ram:00055eb8  br 0x00055f1a
ram:00055eba  LAB_ram_00055eba: ld.w 0x2c[r29],r12
ram:00055ebe  ld.h 0x30[r12],r11
ram:00055ec2  ld.w 0x34[r12],r10
ram:00055ec6  mov 0x55ed2,lp
ram:00055ecc  mov r11,r6
ram:00055ece  add r29,r6
ram:00055ed0  jmp [r10]
ram:00055ed2  br 0x00055f1a
ram:00055ed4  LAB_ram_00055ed4: jarl 0x0004e2ea,lp
ram:00055ed8  movhi 0x1,r10,r6
ram:00055edc  movea 0x5c14,r6,r6
ram:00055ee0  mov r28,r7
ram:00055ee2  jarl 0x0004d72e,lp
ram:00055ee6  jarl 0x0004e2ea,lp
ram:00055eea  movhi 0x1,r10,r13
ram:00055eee  movea 0x5c14,r13,r13
ram:00055ef2  mov r28,r12
ram:00055ef4  add r13,r12
ram:00055ef6  ld.bu 0x1333[r12],r10
ram:00055efa  mulhi 0x190,r10,r11
ram:00055efe  add r13,r11
ram:00055f00  ld.w 0x870[r11],r10
ram:00055f04  ld.h 0xd0[r10],r14
ram:00055f08  ld.w 0xd4[r10],r13
ram:00055f0c  addi 0x844,r11,r6
ram:00055f10  mov 0x55f1a,lp
ram:00055f16  add r14,r6
ram:00055f18  jmp [r13]
ram:00055f1a  LAB_ram_00055f1a: ld.w 0x4[sp],r28
ram:00055f1e  ld.w 0x0[sp],r29
ram:00055f22  ld.w 0x8[sp],lp
ram:00055f26  add 0xc,sp
ram:00055f28  jmp [lp]
*/
