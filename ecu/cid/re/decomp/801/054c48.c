// CList_Create @ ram:00054c48  (412 bytes)

/* List with "Return" row and scroll bar */

void CList_Create(int param_1,short param_2,short param_3,undefined2 param_4,undefined2 param_5,
                 byte param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  
  DAT_ram_01080410 = log_get_module(0xb);
  CList_CreateBase(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6 & 0xfe | 1,param_7);
  *(undefined1 *)(param_1 + 0x1d8) = 1;
  puVar3 = (undefined2 *)Tpl_ReturnMainItem(&g_template_db,0);
  puVar6 = (undefined2 *)(param_1 + 0xe0);
  puVar7 = puVar3 + 0xb;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    *puVar6 = uVar1;
    puVar6 = puVar6 + 1;
  } while (puVar7 != puVar3);
  (**(code **)(*(int *)(param_1 + 0x124) + 0x54))
            (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0x50),
             (int)*(short *)(param_1 + 0xe0),(int)*(short *)(param_1 + 0xe2),
             *(undefined2 *)(param_1 + 0xe4),*(undefined2 *)(param_1 + 0xe6),0,param_7);
  iVar4 = CDisplayManager_Get();
  iVar4 = CPanelMgr_ActiveNo(iVar4 + 0x15c14);
  if (iVar4 == 8) {
    uVar2 = CPriorityHandling_GetPopupOwner(&DAT_ram_01088ccc);
    *(undefined1 *)(param_1 + 0x930) = uVar2;
  }
  else {
    uVar2 = CPriorityHandling_GetMainOwner();
    *(undefined1 *)(param_1 + 0x930) = uVar2;
    iVar4 = CDisplayManager_Get();
    uVar2 = CMenuPanel_TitleItem(iVar4 + 0x15da4);
    uVar5 = CCtrlPanel_Item(iVar4 + 0x15da4,uVar2);
    CWnd_InsertBefore(param_1 + 0xf8,uVar5);
  }
  *(undefined1 *)(param_1 + 0x162) = 1;
  *(int *)(param_1 + 0x1d4) = param_1;
  (**(code **)(*(int *)(param_1 + 0xa8) + 0x54))
            (param_1 + 0x7c + (int)*(short *)(*(int *)(param_1 + 0xa8) + 0x50),0,0,0,0,0,param_7);
  log_begin_module(DAT_ram_01080410,8);
  log_printf("LIST Create()\r\n");
  return;
}


/* ---- disassembly ----
ram:00054c48  addi -0x2c,sp,sp
ram:00054c4c  st.w lp,0x28[sp]
ram:00054c50  st.w r28,0x10[sp]
ram:00054c54  mov r7,r28
ram:00054c56  sxh r28
ram:00054c58  st.w r27,0x14[sp]
ram:00054c5c  mov r8,r27
ram:00054c5e  sxh r27
ram:00054c60  st.w r26,0x18[sp]
ram:00054c64  mov r9,r26
ram:00054c66  zxh r26
ram:00054c68  st.w r24,0x20[sp]
ram:00054c6c  ld.hu 0x2c[sp],r24
ram:00054c70  st.w r23,0x24[sp]
ram:00054c74  ld.bu 0x30[sp],r23
ram:00054c78  st.w r25,0x1c[sp]
ram:00054c7c  ld.w 0x34[sp],r25
ram:00054c80  st.w r29,0xc[sp]
ram:00054c84  mov r6,r29
ram:00054c86  mov 0xb,r6
ram:00054c88  jarl 0x0002e140,lp
ram:00054c8c  mov r29,r6
ram:00054c8e  mov r28,r7
ram:00054c90  mov r27,r8
ram:00054c92  mov r26,r9
ram:00054c94  movhi 0x108,r0,r1
ram:00054c98  st.w r10,0x410[r1]
ram:00054c9c  st.w r24,0x0[sp]
ram:00054ca0  andi 0xfe,r23,r12
ram:00054ca4  ori 0x1,r12,r12
ram:00054ca8  st.w r12,0x4[sp]
ram:00054cac  st.w r25,0x8[sp]
ram:00054cb0  jarl 0x00054b76,lp
ram:00054cb4  mov 0x1,r17
ram:00054cb6  st.b r17,0x1d8[r29]
ram:00054cba  mov 0x10a9130,r6
ram:00054cc0  mov 0x0,r7
ram:00054cc2  jarl 0x0005d882,lp
ram:00054cc6  movea 0xe0,r29,r11
ram:00054cca  addi 0x16,r10,r12
ram:00054cce  LAB_ram_00054cce: ld.h 0x0[r10],r13
ram:00054cd2  add 0x2,r10
ram:00054cd4  st.h r13,0x0[r11]
ram:00054cd8  add 0x2,r11
ram:00054cda  cmp r10,r12
ram:00054cdc  bne 0x00054cce
ram:00054cde  ld.w 0x124[r29],r16
ram:00054ce2  ld.h 0xe0[r29],r13
ram:00054ce6  movea 0xf8,r29,r6
ram:00054cea  ld.hu 0xe6[r29],r10
ram:00054cee  ld.h 0x50[r16],r15
ram:00054cf2  mov r13,r7
ram:00054cf4  ld.h 0xe2[r29],r12
ram:00054cf8  ld.hu 0xe4[r29],r11
ram:00054cfc  add r15,r6
ram:00054cfe  st.w r10,0x0[sp]
ram:00054d02  st.w r0,0x4[sp]
ram:00054d06  st.w r25,0x8[sp]
ram:00054d0a  ld.w 0x54[r16],r17
ram:00054d0e  mov r12,r8
ram:00054d10  mov r11,r9
ram:00054d12  mov 0x54d1a,lp
ram:00054d18  jmp [r17]
ram:00054d1a  jarl 0x0004e2ea,lp
ram:00054d1e  movhi 0x1,r10,r6
ram:00054d22  movea 0x5c14,r6,r6
ram:00054d26  jarl 0x0004d3be,lp
ram:00054d2a  mov 0x1088ccc,r6
ram:00054d30  cmp 0x8,r10
ram:00054d32  be 0x00054d68
ram:00054d34  jarl 0x0003cff2,lp
ram:00054d38  st.b r10,0x930[r29]
ram:00054d3c  jarl 0x0004e2ea,lp
ram:00054d40  movhi 0x1,r10,r10
ram:00054d44  movea 0x5c14,r10,r10
ram:00054d48  movea 0x190,r10,r28
ram:00054d4c  mov r28,r6
ram:00054d4e  jarl 0x00054c44,lp
ram:00054d52  mov r10,r7
ram:00054d54  zxb r7
ram:00054d56  mov r28,r6
ram:00054d58  jarl 0x0004c11a,lp
ram:00054d5c  movea 0xf8,r29,r6
ram:00054d60  mov r10,r7
ram:00054d62  jarl 0x000670ac,lp
ram:00054d66  br 0x00054d70
ram:00054d68  LAB_ram_00054d68: jarl 0x0003cffe,lp
ram:00054d6c  st.b r10,0x930[r29]
ram:00054d70  LAB_ram_00054d70: mov 0x1,r16
ram:00054d72  st.b r16,0x162[r29]
ram:00054d76  ld.w 0xa8[r29],r16
ram:00054d7a  movea 0x7c,r29,r6
ram:00054d7e  mov 0x0,r7
ram:00054d80  st.w r29,0x1d4[r29]
ram:00054d84  ld.h 0x50[r16],r14
ram:00054d88  st.w r0,0x0[sp]
ram:00054d8c  st.w r0,0x4[sp]
ram:00054d90  st.w r25,0x8[sp]
ram:00054d94  add r14,r6
ram:00054d96  ld.w 0x54[r16],r12
ram:00054d9a  mov 0x0,r8
ram:00054d9c  mov 0x0,r9
ram:00054d9e  mov 0x54da6,lp
ram:00054da4  jmp [r12]
ram:00054da6  movhi 0x108,r0,r6
ram:00054daa  ld.w 0x410[r6],r6
ram:00054dae  mov 0x8,r7
ram:00054db0  jarl 0x0002e1d4,lp
ram:00054db4  mov 0xc92c8,r6
ram:00054dba  jarl 0x0002e230,lp
ram:00054dbe  ld.w 0x24[sp],r23
ram:00054dc2  ld.w 0x20[sp],r24
ram:00054dc6  ld.w 0x1c[sp],r25
ram:00054dca  ld.w 0x18[sp],r26
ram:00054dce  ld.w 0x14[sp],r27
ram:00054dd2  ld.w 0x10[sp],r28
ram:00054dd6  ld.w 0xc[sp],r29
ram:00054dda  ld.w 0x28[sp],lp
ram:00054dde  addi 0x2c,sp,sp
ram:00054de2  jmp [lp]
*/
