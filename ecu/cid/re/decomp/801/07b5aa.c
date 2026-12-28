// CTestPage_ctor @ ram:0007b5aa  (1084 bytes)

/* Base of the six test pages; menu with one item */

undefined4 * CTestPage_ctor(undefined4 *param_1,undefined4 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0xb88), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CTestTextItem_vt;
    *param_1 = &CWodScreen_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = 0;
    *param_1 = &CTestPage_vt;
    CWodMenu_ctor(param_1 + 3);
    memzero(param_1 + 0xc,0x110);
    param_1[0xc] = &CTestTextItem_vt;
    param_1[0xc] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0x35) = 0;
    *(undefined2 *)((int)param_1 + 0x36) = 0;
    *(undefined1 *)(param_1 + 0xe) = 1;
    param_1[0xc] = &CWodTextItem_vt;
    param_1[0xc] = &CWodMenuEntry_vt;
    param_1[0x50] = 0;
    param_1[0x51] = 0;
    cxx_vec_new_default(param_1 + 0x52,4,0x10,CTestIconItem_ctor);
    cxx_vec_new_default(param_1 + 0x62,5,0x110,CTestLineItem_ctor);
    param_1[0x1b6] = &CTestTextItem_vt;
    param_1[0x1b6] = &CWodPage_vt;
    param_1[0x1b7] = 0;
    *(undefined1 *)(param_1 + 0x1b8) = 0;
    *(undefined1 *)((int)param_1 + 0x6e1) = 1;
    *(undefined1 *)((int)param_1 + 0x6e2) = 0;
    *(undefined1 *)((int)param_1 + 0x6e3) = 0;
    *(undefined1 *)(param_1 + 0x1b9) = 0;
    *(undefined1 *)((int)param_1 + 0x6e5) = 0;
    *(undefined1 *)((int)param_1 + 0x6e6) = 0;
    *(undefined2 *)(param_1 + 0x1ba) = 0;
    param_1[0x1d9] = &CTestTextItem_vt;
    param_1[0x1d9] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x1da) = 0;
    *(undefined1 *)((int)param_1 + 0x769) = 0;
    *(undefined2 *)((int)param_1 + 0x76a) = 0;
    *(undefined1 *)(param_1 + 0x1db) = 1;
    param_1[0x1d9] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x1dc) = 0;
    *(undefined1 *)((int)param_1 + 0x771) = 0;
    param_1[0x1d9] = &CTestHeaderItem_vt;
    param_1[0x25d] = &CTestTextItem_vt;
    param_1[0x25d] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x25e) = 0;
    *(undefined1 *)((int)param_1 + 0x979) = 0;
    *(undefined2 *)((int)param_1 + 0x97a) = 0;
    *(undefined1 *)(param_1 + 0x25f) = 1;
    param_1[0x25d] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x260) = 0;
    *(undefined1 *)((int)param_1 + 0x981) = 0;
    param_1[0x25d] = &CTestHeaderItem_vt;
    param_1[0x2e1] = param_2;
    *(undefined1 *)((int)param_1 + 0x13) = 1;
    menu_set_cursor(param_1 + 3,1);
    CWodMenu_SetAttribute(param_1 + 3,0x6280);
    *(undefined1 *)(param_1 + 0xd) = 1;
    CWodItem_SetAttribute(param_1 + 0xc,0x8000);
    CWodTextItem_SetText(param_1 + 0xc,0,0);
    CWodMenuEntry_SetPage(param_1 + 0xc,param_1 + 0x1b6);
    CWodMenu_AddEntry(param_1 + 3,param_1 + 0xc);
    *(undefined1 *)(param_1 + 0x1b9) = 0xfe;
    CWodPage_SetCursor(param_1 + 0x1b6,1);
    CWodPage_SetSize(param_1 + 0x1b6,6);
    CWodPage_SetEntryBit(param_1 + 0x1b6,0xff);
    *(undefined1 *)(param_1 + 0x53) = 1;
    CWodItem_SetAttribute(param_1 + 0x52,0);
    CWodItem_SetIcon(param_1 + 0x52,0x60,0);
    *(undefined1 *)(param_1 + 0x57) = 2;
    CWodItem_SetAttribute(param_1 + 0x56,0);
    CWodItem_SetTwoBytesA(param_1 + 0x56,4,7);
    *(undefined1 *)(param_1 + 0x5b) = 3;
    CWodItem_SetAttribute(param_1 + 0x5a,0);
    CWodItem_SetTwoBytesA(param_1 + 0x5a,4,0x22);
    *(undefined1 *)(param_1 + 0x5f) = 4;
    CWodItem_SetAttribute(param_1 + 0x5e,0);
    CWodItem_SetTwoBytesA(param_1 + 0x5e,0xc,0x20);
    *(undefined1 *)(param_1 + 99) = 5;
    CWodItem_SetAttribute(param_1 + 0x62,0);
    *(undefined1 *)(param_1 + 0xa7) = 6;
    CWodItem_SetAttribute(param_1 + 0xa6,0);
    *(undefined1 *)(param_1 + 0xeb) = 7;
    CWodItem_SetAttribute(param_1 + 0xea,0);
    *(undefined1 *)(param_1 + 0x12f) = 8;
    CWodItem_SetAttribute(param_1 + 0x12e,0);
    *(undefined1 *)(param_1 + 0x173) = 9;
    CWodItem_SetAttribute(param_1 + 0x172,0);
    CWodPage_AddItem(param_1 + 0x1b6,param_1 + 0x52);
    CWodPage_AddItem(param_1 + 0x1b6,param_1 + 0x56);
    CWodPage_AddItem(param_1 + 0x1b6,param_1 + 0x5a);
    CWodPage_AddItem(param_1 + 0x1b6,param_1 + 0x5e);
    CWodPage_AddItem(param_1 + 0x1b6,param_1 + 0x62);
    CWodPage_AddItem(param_1 + 0x1b6,param_1 + 0xa6);
    CWodPage_AddItem(param_1 + 0x1b6,param_1 + 0xea);
    CWodPage_AddItem(param_1 + 0x1b6,param_1 + 0x12e);
    CWodPage_AddItem(param_1 + 0x1b6,param_1 + 0x172);
    *(undefined1 *)(param_1 + 1) = 4;
    param_1[2] = param_1 + 3;
    CWodItem_SetTwoBytesA(param_1 + 0x1d9,4,7);
    CWodItem_SetTwoBytesA(param_1 + 0x25d,0xc,0x20);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007b5aa  add -0xc,sp
ram:0007b5ac  st.w lp,0x8[sp]
ram:0007b5b0  st.w r28,0x4[sp]
ram:0007b5b4  st.w r29,0x0[sp]
ram:0007b5b8  mov r6,r29
ram:0007b5ba  mov r7,r28
ram:0007b5bc  cmp r0,r29
ram:0007b5be  bne 0x0007b5d4
ram:0007b5c0  movea 0xb88,r0,r6
ram:0007b5c4  jarl 0x000b0a9c,lp
ram:0007b5c8  mov r10,r11
ram:0007b5ca  mov r11,r29
ram:0007b5cc  cmp r0,r29
ram:0007b5ce  bne 0x0007b5d4
ram:0007b5d0  jr 0x0007b9d2
ram:0007b5d4  LAB_ram_0007b5d4: mov 0xd1ca4,r17
ram:0007b5da  st.w r17,0x0[r29]
ram:0007b5de  mov 0xd5718,r16
ram:0007b5e4  st.w r16,0x0[r29]
ram:0007b5e8  st.b r0,0x4[r29]
ram:0007b5ec  st.w r0,0x8[r29]
ram:0007b5f0  mov 0xd1d20,r15
ram:0007b5f6  st.w r15,0x0[r29]
ram:0007b5fa  movea 0xc,r29,r6
ram:0007b5fe  jarl 0x0008ced8,lp
ram:0007b602  movea 0x30,r29,r6
ram:0007b606  movea 0x110,r0,r7
ram:0007b60a  jarl 0x000b0b1a,lp
ram:0007b60e  mov 0xd1ca4,r14
ram:0007b614  st.w r14,0x30[r29]
ram:0007b618  mov 0xd5440,r13
ram:0007b61e  st.w r13,0x30[r29]
ram:0007b622  st.b r0,0x34[r29]
ram:0007b626  st.b r0,0x35[r29]
ram:0007b62a  st.h r0,0x36[r29]
ram:0007b62e  mov 0x1,r12
ram:0007b630  st.b r12,0x38[r29]
ram:0007b634  mov 0xd5540,r11
ram:0007b63a  st.w r11,0x30[r29]
ram:0007b63e  mov 0xd55d0,r10
ram:0007b644  st.w r10,0x30[r29]
ram:0007b648  st.w r0,0x140[r29]
ram:0007b64c  st.w r0,0x144[r29]
ram:0007b650  movea 0x148,r29,r6
ram:0007b654  mov 0x7b160,r9
ram:0007b65a  mov 0x4,r7
ram:0007b65c  movea 0x10,r0,r8
ram:0007b660  jarl 0x000b070e,lp
ram:0007b664  movea 0x188,r29,r6
ram:0007b668  mov 0x7b1e8,r9
ram:0007b66e  mov 0x5,r7
ram:0007b670  movea 0x110,r0,r8
ram:0007b674  jarl 0x000b070e,lp
ram:0007b678  mov 0xd1ca4,r17
ram:0007b67e  st.w r17,0x6d8[r29]
ram:0007b682  mov 0xd5688,r16
ram:0007b688  st.w r16,0x6d8[r29]
ram:0007b68c  st.w r0,0x6dc[r29]
ram:0007b690  st.b r0,0x6e0[r29]
ram:0007b694  mov 0x1,r15
ram:0007b696  st.b r15,0x6e1[r29]
ram:0007b69a  st.b r0,0x6e2[r29]
ram:0007b69e  st.b r0,0x6e3[r29]
ram:0007b6a2  st.b r0,0x6e4[r29]
ram:0007b6a6  st.b r0,0x6e5[r29]
ram:0007b6aa  st.b r0,0x6e6[r29]
ram:0007b6ae  st.h r0,0x6e8[r29]
ram:0007b6b2  mov 0xd1ca4,r14
ram:0007b6b8  st.w r14,0x764[r29]
ram:0007b6bc  mov 0xd5440,r13
ram:0007b6c2  st.w r13,0x764[r29]
ram:0007b6c6  st.b r0,0x768[r29]
ram:0007b6ca  st.b r0,0x769[r29]
ram:0007b6ce  st.h r0,0x76a[r29]
ram:0007b6d2  mov 0x1,r12
ram:0007b6d4  st.b r12,0x76c[r29]
ram:0007b6d8  mov 0xd5480,r11
ram:0007b6de  st.w r11,0x764[r29]
ram:0007b6e2  st.b r0,0x770[r29]
ram:0007b6e6  movea 0x770,r29,r17
ram:0007b6ea  addi 0x1,r17,r10
ram:0007b6ee  st.b r0,0x0[r10]
ram:0007b6f2  mov 0xd1cbc,r16
ram:0007b6f8  st.w r16,0x764[r29]
ram:0007b6fc  mov 0xd1ca4,r15
ram:0007b702  st.w r15,0x974[r29]
ram:0007b706  mov 0xd5440,r14
ram:0007b70c  st.w r14,0x974[r29]
ram:0007b710  st.b r0,0x978[r29]
ram:0007b714  st.b r0,0x979[r29]
ram:0007b718  st.h r0,0x97a[r29]
ram:0007b71c  mov 0x1,r13
ram:0007b71e  st.b r13,0x97c[r29]
ram:0007b722  mov 0xd5480,r12
ram:0007b728  st.w r12,0x974[r29]
ram:0007b72c  st.b r0,0x980[r29]
ram:0007b730  movea 0x980,r29,r10
ram:0007b734  addi 0x1,r10,r11
ram:0007b738  st.b r0,0x0[r11]
ram:0007b73c  mov 0xd1cbc,r17
ram:0007b742  st.w r17,0x974[r29]
ram:0007b746  st.w r28,0xb84[r29]
ram:0007b74a  mov 0x1,r16
ram:0007b74c  st.b r16,0x13[r29]
ram:0007b750  movea 0xc,r29,r6
ram:0007b754  mov 0x1,r7
ram:0007b756  jarl 0x0008cf94,lp
ram:0007b75a  movea 0xc,r29,r6
ram:0007b75e  movea 0x6280,r0,r7
ram:0007b762  jarl 0x0008cf7c,lp
ram:0007b766  mov 0x1,r15
ram:0007b768  st.b r15,0x34[r29]
ram:0007b76c  movea 0x30,r29,r6
ram:0007b770  ori 0x8000,r0,r7
ram:0007b774  jarl 0x0008a598,lp
ram:0007b778  movea 0x30,r29,r6
ram:0007b77c  mov 0x0,r7
ram:0007b77e  mov 0x0,r8
ram:0007b780  jarl 0x0008a754,lp
ram:0007b784  movea 0x30,r29,r6
ram:0007b788  movea 0x6d8,r29,r7
ram:0007b78c  jarl 0x0008ce70,lp
ram:0007b790  movea 0xc,r29,r6
ram:0007b794  movea 0x30,r29,r7
ram:0007b798  jarl 0x0008cf4a,lp
ram:0007b79c  movea 0xfe,r0,r14
ram:0007b7a0  st.b r14,0x6e4[r29]
ram:0007b7a4  movea 0x6d8,r29,r6
ram:0007b7a8  mov 0x1,r7
ram:0007b7aa  jarl 0x0008daae,lp
ram:0007b7ae  movea 0x6d8,r29,r6
ram:0007b7b2  mov 0x6,r7
ram:0007b7b4  jarl 0x0008da96,lp
ram:0007b7b8  movea 0x6d8,r29,r6
ram:0007b7bc  movea 0xff,r0,r7
ram:0007b7c0  jarl 0x0008da6e,lp
ram:0007b7c4  movea 0x148,r29,r10
ram:0007b7c8  mov 0x1,r13
ram:0007b7ca  st.b r13,0x4[r10]
ram:0007b7ce  movea 0x148,r29,r6
ram:0007b7d2  mov 0x0,r7
ram:0007b7d4  jarl 0x0008a598,lp
ram:0007b7d8  movea 0x148,r29,r6
ram:0007b7dc  movea 0x60,r0,r7
ram:0007b7e0  mov 0x0,r8
ram:0007b7e2  jarl 0x0008a712,lp
ram:0007b7e6  movea 0x148,r29,r11
ram:0007b7ea  addi 0x10,r11,r12
ram:0007b7ee  mov r12,r11
ram:0007b7f0  mov 0x2,r10
ram:0007b7f2  st.b r10,0x4[r11]
ram:0007b7f6  movea 0x148,r29,r16
ram:0007b7fa  addi 0x10,r16,r17
ram:0007b7fe  mov r17,r6
ram:0007b800  mov 0x0,r7
ram:0007b802  jarl 0x0008a598,lp
ram:0007b806  movea 0x148,r29,r14
ram:0007b80a  addi 0x10,r14,r15
ram:0007b80e  mov r15,r6
ram:0007b810  mov 0x4,r7
ram:0007b812  mov 0x7,r8
ram:0007b814  jarl 0x0008a6f0,lp
ram:0007b818  movea 0x148,r29,r12
ram:0007b81c  addi 0x20,r12,r13
ram:0007b820  mov r13,r10
ram:0007b822  mov 0x3,r11
ram:0007b824  st.b r11,0x4[r10]
ram:0007b828  movea 0x148,r29,r17
ram:0007b82c  addi 0x20,r17,r10
ram:0007b830  mov r10,r6
ram:0007b832  mov 0x0,r7
ram:0007b834  jarl 0x0008a598,lp
ram:0007b838  movea 0x148,r29,r15
ram:0007b83c  addi 0x20,r15,r16
ram:0007b840  mov r16,r6
ram:0007b842  mov 0x4,r7
ram:0007b844  movea 0x22,r0,r8
ram:0007b848  jarl 0x0008a6f0,lp
ram:0007b84c  movea 0x148,r29,r13
ram:0007b850  addi 0x30,r13,r14
ram:0007b854  mov r14,r10
ram:0007b856  mov 0x4,r12
ram:0007b858  st.b r12,0x4[r10]
ram:0007b85c  movea 0x148,r29,r10
ram:0007b860  addi 0x30,r10,r11
ram:0007b864  mov r11,r6
ram:0007b866  mov 0x0,r7
ram:0007b868  jarl 0x0008a598,lp
ram:0007b86c  movea 0x148,r29,r16
ram:0007b870  addi 0x30,r16,r17
ram:0007b874  mov r17,r6
ram:0007b876  mov 0xc,r7
ram:0007b878  movea 0x20,r0,r8
ram:0007b87c  jarl 0x0008a6f0,lp
ram:0007b880  movea 0x188,r29,r10
ram:0007b884  mov 0x5,r15
ram:0007b886  st.b r15,0x4[r10]
ram:0007b88a  movea 0x188,r29,r6
ram:0007b88e  mov 0x0,r7
ram:0007b890  jarl 0x0008a598,lp
ram:0007b894  movea 0x188,r29,r13
ram:0007b898  addi 0x110,r13,r14
ram:0007b89c  mov r14,r10
ram:0007b89e  mov 0x6,r12
ram:0007b8a0  st.b r12,0x4[r10]
ram:0007b8a4  movea 0x188,r29,r10
ram:0007b8a8  addi 0x110,r10,r11
ram:0007b8ac  mov r11,r6
ram:0007b8ae  mov 0x0,r7
ram:0007b8b0  jarl 0x0008a598,lp
ram:0007b8b4  movea 0x188,r29,r16
ram:0007b8b8  addi 0x220,r16,r17
ram:0007b8bc  mov r17,r10
ram:0007b8be  mov 0x7,r15
ram:0007b8c0  st.b r15,0x4[r10]
ram:0007b8c4  movea 0x188,r29,r13
ram:0007b8c8  addi 0x220,r13,r14
ram:0007b8cc  mov r14,r6
ram:0007b8ce  mov 0x0,r7
ram:0007b8d0  jarl 0x0008a598,lp
ram:0007b8d4  movea 0x188,r29,r11
ram:0007b8d8  addi 0x330,r11,r12
ram:0007b8dc  mov r12,r11
ram:0007b8de  mov 0x8,r10
ram:0007b8e0  st.b r10,0x4[r11]
ram:0007b8e4  movea 0x188,r29,r16
ram:0007b8e8  addi 0x330,r16,r17
ram:0007b8ec  mov r17,r6
ram:0007b8ee  mov 0x0,r7
ram:0007b8f0  jarl 0x0008a598,lp
ram:0007b8f4  movea 0x188,r29,r14
ram:0007b8f8  addi 0x440,r14,r15
ram:0007b8fc  mov r15,r10
ram:0007b8fe  mov 0x9,r13
ram:0007b900  st.b r13,0x4[r10]
ram:0007b904  movea 0x188,r29,r11
ram:0007b908  addi 0x440,r11,r12
ram:0007b90c  mov r12,r6
ram:0007b90e  mov 0x0,r7
ram:0007b910  jarl 0x0008a598,lp
ram:0007b914  movea 0x6d8,r29,r6
ram:0007b918  movea 0x148,r29,r7
ram:0007b91c  jarl 0x0008d89a,lp
ram:0007b920  movea 0x6d8,r29,r6
ram:0007b924  movea 0x148,r29,r17
ram:0007b928  addi 0x10,r17,r10
ram:0007b92c  mov r10,r7
ram:0007b92e  jarl 0x0008d89a,lp
ram:0007b932  movea 0x6d8,r29,r6
ram:0007b936  movea 0x148,r29,r15
ram:0007b93a  addi 0x20,r15,r16
ram:0007b93e  mov r16,r7
ram:0007b940  jarl 0x0008d89a,lp
ram:0007b944  movea 0x6d8,r29,r6
ram:0007b948  movea 0x148,r29,r13
ram:0007b94c  addi 0x30,r13,r14
ram:0007b950  mov r14,r7
ram:0007b952  jarl 0x0008d89a,lp
ram:0007b956  movea 0x6d8,r29,r6
ram:0007b95a  movea 0x188,r29,r7
ram:0007b95e  jarl 0x0008d89a,lp
ram:0007b962  movea 0x6d8,r29,r6
ram:0007b966  movea 0x188,r29,r11
ram:0007b96a  addi 0x110,r11,r12
ram:0007b96e  mov r12,r7
ram:0007b970  jarl 0x0008d89a,lp
ram:0007b974  movea 0x6d8,r29,r6
ram:0007b978  movea 0x188,r29,r17
ram:0007b97c  addi 0x220,r17,r10
ram:0007b980  mov r10,r7
ram:0007b982  jarl 0x0008d89a,lp
ram:0007b986  movea 0x6d8,r29,r6
ram:0007b98a  movea 0x188,r29,r15
ram:0007b98e  addi 0x330,r15,r16
ram:0007b992  mov r16,r7
ram:0007b994  jarl 0x0008d89a,lp
ram:0007b998  movea 0x6d8,r29,r6
ram:0007b99c  movea 0x188,r29,r13
ram:0007b9a0  addi 0x440,r13,r14
ram:0007b9a4  mov r14,r7
ram:0007b9a6  jarl 0x0008d89a,lp
ram:0007b9aa  mov 0x4,r12
ram:0007b9ac  st.b r12,0x4[r29]
ram:0007b9b0  movea 0xc,r29,r11
ram:0007b9b4  st.w r11,0x8[r29]
ram:0007b9b8  movea 0x764,r29,r6
ram:0007b9bc  mov 0x4,r7
ram:0007b9be  mov 0x7,r8
ram:0007b9c0  jarl 0x0008a6f0,lp
ram:0007b9c4  movea 0x974,r29,r6
ram:0007b9c8  mov 0xc,r7
ram:0007b9ca  movea 0x20,r0,r8
ram:0007b9ce  jarl 0x0008a6f0,lp
ram:0007b9d2  LAB_ram_0007b9d2: mov r29,r11
ram:0007b9d4  mov r11,r10
ram:0007b9d6  ld.w 0x8[sp],lp
ram:0007b9da  ld.w 0x0[sp],r29
ram:0007b9de  ld.w 0x4[sp],r28
ram:0007b9e2  add 0xc,sp
ram:0007b9e4  jmp [lp]
*/
