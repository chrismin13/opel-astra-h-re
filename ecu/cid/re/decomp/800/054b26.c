// CList_Create @ ram:00054b26  (412 bytes)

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
ram:00054b26  addi -0x2c,sp,sp
ram:00054b2a  st.w lp,0x28[sp]
ram:00054b2e  st.w r28,0x10[sp]
ram:00054b32  mov r7,r28
ram:00054b34  sxh r28
ram:00054b36  st.w r27,0x14[sp]
ram:00054b3a  mov r8,r27
ram:00054b3c  sxh r27
ram:00054b3e  st.w r26,0x18[sp]
ram:00054b42  mov r9,r26
ram:00054b44  zxh r26
ram:00054b46  st.w r24,0x20[sp]
ram:00054b4a  ld.hu 0x2c[sp],r24
ram:00054b4e  st.w r23,0x24[sp]
ram:00054b52  ld.bu 0x30[sp],r23
ram:00054b56  st.w r25,0x1c[sp]
ram:00054b5a  ld.w 0x34[sp],r25
ram:00054b5e  st.w r29,0xc[sp]
ram:00054b62  mov r6,r29
ram:00054b64  mov 0xb,r6
ram:00054b66  jarl 0x0002e12e,lp
ram:00054b6a  mov r29,r6
ram:00054b6c  mov r28,r7
ram:00054b6e  mov r27,r8
ram:00054b70  mov r26,r9
ram:00054b72  movhi 0x108,r0,r1
ram:00054b76  st.w r10,0x410[r1]
ram:00054b7a  st.w r24,0x0[sp]
ram:00054b7e  andi 0xfe,r23,r12
ram:00054b82  ori 0x1,r12,r12
ram:00054b86  st.w r12,0x4[sp]
ram:00054b8a  st.w r25,0x8[sp]
ram:00054b8e  jarl 0x00054a54,lp
ram:00054b92  mov 0x1,r17
ram:00054b94  st.b r17,0x1d8[r29]
ram:00054b98  mov 0x10a9004,r6
ram:00054b9e  mov 0x0,r7
ram:00054ba0  jarl 0x0005d760,lp
ram:00054ba4  movea 0xe0,r29,r11
ram:00054ba8  addi 0x16,r10,r12
ram:00054bac  LAB_ram_00054bac: ld.h 0x0[r10],r13
ram:00054bb0  add 0x2,r10
ram:00054bb2  st.h r13,0x0[r11]
ram:00054bb6  add 0x2,r11
ram:00054bb8  cmp r10,r12
ram:00054bba  bne 0x00054bac
ram:00054bbc  ld.w 0x124[r29],r16
ram:00054bc0  ld.h 0xe0[r29],r13
ram:00054bc4  movea 0xf8,r29,r6
ram:00054bc8  ld.hu 0xe6[r29],r10
ram:00054bcc  ld.h 0x50[r16],r15
ram:00054bd0  mov r13,r7
ram:00054bd2  ld.h 0xe2[r29],r12
ram:00054bd6  ld.hu 0xe4[r29],r11
ram:00054bda  add r15,r6
ram:00054bdc  st.w r10,0x0[sp]
ram:00054be0  st.w r0,0x4[sp]
ram:00054be4  st.w r25,0x8[sp]
ram:00054be8  ld.w 0x54[r16],r17
ram:00054bec  mov r12,r8
ram:00054bee  mov r11,r9
ram:00054bf0  mov 0x54bf8,lp
ram:00054bf6  jmp [r17]
ram:00054bf8  jarl 0x0004e1e0,lp
ram:00054bfc  movhi 0x1,r10,r6
ram:00054c00  movea 0x5c14,r6,r6
ram:00054c04  jarl 0x0004d2b4,lp
ram:00054c08  mov 0x1088ccc,r6
ram:00054c0e  cmp 0x8,r10
ram:00054c10  be 0x00054c46
ram:00054c12  jarl 0x0003cfd4,lp
ram:00054c16  st.b r10,0x930[r29]
ram:00054c1a  jarl 0x0004e1e0,lp
ram:00054c1e  movhi 0x1,r10,r10
ram:00054c22  movea 0x5c14,r10,r10
ram:00054c26  movea 0x190,r10,r28
ram:00054c2a  mov r28,r6
ram:00054c2c  jarl 0x00054b22,lp
ram:00054c30  mov r10,r7
ram:00054c32  zxb r7
ram:00054c34  mov r28,r6
ram:00054c36  jarl 0x0004c010,lp
ram:00054c3a  movea 0xf8,r29,r6
ram:00054c3e  mov r10,r7
ram:00054c40  jarl 0x00066f8a,lp
ram:00054c44  br 0x00054c4e
ram:00054c46  LAB_ram_00054c46: jarl 0x0003cfe0,lp
ram:00054c4a  st.b r10,0x930[r29]
ram:00054c4e  LAB_ram_00054c4e: mov 0x1,r16
ram:00054c50  st.b r16,0x162[r29]
ram:00054c54  ld.w 0xa8[r29],r16
ram:00054c58  movea 0x7c,r29,r6
ram:00054c5c  mov 0x0,r7
ram:00054c5e  st.w r29,0x1d4[r29]
ram:00054c62  ld.h 0x50[r16],r14
ram:00054c66  st.w r0,0x0[sp]
ram:00054c6a  st.w r0,0x4[sp]
ram:00054c6e  st.w r25,0x8[sp]
ram:00054c72  add r14,r6
ram:00054c74  ld.w 0x54[r16],r12
ram:00054c78  mov 0x0,r8
ram:00054c7a  mov 0x0,r9
ram:00054c7c  mov 0x54c84,lp
ram:00054c82  jmp [r12]
ram:00054c84  movhi 0x108,r0,r6
ram:00054c88  ld.w 0x410[r6],r6
ram:00054c8c  mov 0x8,r7
ram:00054c8e  jarl 0x0002e1c2,lp
ram:00054c92  mov 0xc838c,r6
ram:00054c98  jarl 0x0002e21e,lp
ram:00054c9c  ld.w 0x24[sp],r23
ram:00054ca0  ld.w 0x20[sp],r24
ram:00054ca4  ld.w 0x1c[sp],r25
ram:00054ca8  ld.w 0x18[sp],r26
ram:00054cac  ld.w 0x14[sp],r27
ram:00054cb0  ld.w 0x10[sp],r28
ram:00054cb4  ld.w 0xc[sp],r29
ram:00054cb8  ld.w 0x28[sp],lp
ram:00054cbc  addi 0x2c,sp,sp
ram:00054cc0  jmp [lp]
*/
