// CTestPage_ctor @ ram:0007b020  (1084 bytes)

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
ram:0007b020  add -0xc,sp
ram:0007b022  st.w lp,0x8[sp]
ram:0007b026  st.w r28,0x4[sp]
ram:0007b02a  st.w r29,0x0[sp]
ram:0007b02e  mov r6,r29
ram:0007b030  mov r7,r28
ram:0007b032  cmp r0,r29
ram:0007b034  bne 0x0007b04a
ram:0007b036  movea 0xb88,r0,r6
ram:0007b03a  jarl 0x000afbec,lp
ram:0007b03e  mov r10,r11
ram:0007b040  mov r11,r29
ram:0007b042  cmp r0,r29
ram:0007b044  bne 0x0007b04a
ram:0007b046  jr 0x0007b448
ram:0007b04a  LAB_ram_0007b04a: mov 0xd0c50,r17
ram:0007b050  st.w r17,0x0[r29]
ram:0007b054  mov 0xd4588,r16
ram:0007b05a  st.w r16,0x0[r29]
ram:0007b05e  st.b r0,0x4[r29]
ram:0007b062  st.w r0,0x8[r29]
ram:0007b066  mov 0xd0ccc,r15
ram:0007b06c  st.w r15,0x0[r29]
ram:0007b070  movea 0xc,r29,r6
ram:0007b074  jarl 0x0008c42a,lp
ram:0007b078  movea 0x30,r29,r6
ram:0007b07c  movea 0x110,r0,r7
ram:0007b080  jarl 0x000afc6a,lp
ram:0007b084  mov 0xd0c50,r14
ram:0007b08a  st.w r14,0x30[r29]
ram:0007b08e  mov 0xd42b0,r13
ram:0007b094  st.w r13,0x30[r29]
ram:0007b098  st.b r0,0x34[r29]
ram:0007b09c  st.b r0,0x35[r29]
ram:0007b0a0  st.h r0,0x36[r29]
ram:0007b0a4  mov 0x1,r12
ram:0007b0a6  st.b r12,0x38[r29]
ram:0007b0aa  mov 0xd43b0,r11
ram:0007b0b0  st.w r11,0x30[r29]
ram:0007b0b4  mov 0xd4440,r10
ram:0007b0ba  st.w r10,0x30[r29]
ram:0007b0be  st.w r0,0x140[r29]
ram:0007b0c2  st.w r0,0x144[r29]
ram:0007b0c6  movea 0x148,r29,r6
ram:0007b0ca  mov 0x7abd6,r9
ram:0007b0d0  mov 0x4,r7
ram:0007b0d2  movea 0x10,r0,r8
ram:0007b0d6  jarl 0x000af85e,lp
ram:0007b0da  movea 0x188,r29,r6
ram:0007b0de  mov 0x7ac5e,r9
ram:0007b0e4  mov 0x5,r7
ram:0007b0e6  movea 0x110,r0,r8
ram:0007b0ea  jarl 0x000af85e,lp
ram:0007b0ee  mov 0xd0c50,r17
ram:0007b0f4  st.w r17,0x6d8[r29]
ram:0007b0f8  mov 0xd44f8,r16
ram:0007b0fe  st.w r16,0x6d8[r29]
ram:0007b102  st.w r0,0x6dc[r29]
ram:0007b106  st.b r0,0x6e0[r29]
ram:0007b10a  mov 0x1,r15
ram:0007b10c  st.b r15,0x6e1[r29]
ram:0007b110  st.b r0,0x6e2[r29]
ram:0007b114  st.b r0,0x6e3[r29]
ram:0007b118  st.b r0,0x6e4[r29]
ram:0007b11c  st.b r0,0x6e5[r29]
ram:0007b120  st.b r0,0x6e6[r29]
ram:0007b124  st.h r0,0x6e8[r29]
ram:0007b128  mov 0xd0c50,r14
ram:0007b12e  st.w r14,0x764[r29]
ram:0007b132  mov 0xd42b0,r13
ram:0007b138  st.w r13,0x764[r29]
ram:0007b13c  st.b r0,0x768[r29]
ram:0007b140  st.b r0,0x769[r29]
ram:0007b144  st.h r0,0x76a[r29]
ram:0007b148  mov 0x1,r12
ram:0007b14a  st.b r12,0x76c[r29]
ram:0007b14e  mov 0xd42f0,r11
ram:0007b154  st.w r11,0x764[r29]
ram:0007b158  st.b r0,0x770[r29]
ram:0007b15c  movea 0x770,r29,r17
ram:0007b160  addi 0x1,r17,r10
ram:0007b164  st.b r0,0x0[r10]
ram:0007b168  mov 0xd0c68,r16
ram:0007b16e  st.w r16,0x764[r29]
ram:0007b172  mov 0xd0c50,r15
ram:0007b178  st.w r15,0x974[r29]
ram:0007b17c  mov 0xd42b0,r14
ram:0007b182  st.w r14,0x974[r29]
ram:0007b186  st.b r0,0x978[r29]
ram:0007b18a  st.b r0,0x979[r29]
ram:0007b18e  st.h r0,0x97a[r29]
ram:0007b192  mov 0x1,r13
ram:0007b194  st.b r13,0x97c[r29]
ram:0007b198  mov 0xd42f0,r12
ram:0007b19e  st.w r12,0x974[r29]
ram:0007b1a2  st.b r0,0x980[r29]
ram:0007b1a6  movea 0x980,r29,r10
ram:0007b1aa  addi 0x1,r10,r11
ram:0007b1ae  st.b r0,0x0[r11]
ram:0007b1b2  mov 0xd0c68,r17
ram:0007b1b8  st.w r17,0x974[r29]
ram:0007b1bc  st.w r28,0xb84[r29]
ram:0007b1c0  mov 0x1,r16
ram:0007b1c2  st.b r16,0x13[r29]
ram:0007b1c6  movea 0xc,r29,r6
ram:0007b1ca  mov 0x1,r7
ram:0007b1cc  jarl 0x0008c4e6,lp
ram:0007b1d0  movea 0xc,r29,r6
ram:0007b1d4  movea 0x6280,r0,r7
ram:0007b1d8  jarl 0x0008c4ce,lp
ram:0007b1dc  mov 0x1,r15
ram:0007b1de  st.b r15,0x34[r29]
ram:0007b1e2  movea 0x30,r29,r6
ram:0007b1e6  ori 0x8000,r0,r7
ram:0007b1ea  jarl 0x00089aea,lp
ram:0007b1ee  movea 0x30,r29,r6
ram:0007b1f2  mov 0x0,r7
ram:0007b1f4  mov 0x0,r8
ram:0007b1f6  jarl 0x00089ca6,lp
ram:0007b1fa  movea 0x30,r29,r6
ram:0007b1fe  movea 0x6d8,r29,r7
ram:0007b202  jarl 0x0008c3c2,lp
ram:0007b206  movea 0xc,r29,r6
ram:0007b20a  movea 0x30,r29,r7
ram:0007b20e  jarl 0x0008c49c,lp
ram:0007b212  movea 0xfe,r0,r14
ram:0007b216  st.b r14,0x6e4[r29]
ram:0007b21a  movea 0x6d8,r29,r6
ram:0007b21e  mov 0x1,r7
ram:0007b220  jarl 0x0008d000,lp
ram:0007b224  movea 0x6d8,r29,r6
ram:0007b228  mov 0x6,r7
ram:0007b22a  jarl 0x0008cfe8,lp
ram:0007b22e  movea 0x6d8,r29,r6
ram:0007b232  movea 0xff,r0,r7
ram:0007b236  jarl 0x0008cfc0,lp
ram:0007b23a  movea 0x148,r29,r10
ram:0007b23e  mov 0x1,r13
ram:0007b240  st.b r13,0x4[r10]
ram:0007b244  movea 0x148,r29,r6
ram:0007b248  mov 0x0,r7
ram:0007b24a  jarl 0x00089aea,lp
ram:0007b24e  movea 0x148,r29,r6
ram:0007b252  movea 0x60,r0,r7
ram:0007b256  mov 0x0,r8
ram:0007b258  jarl 0x00089c64,lp
ram:0007b25c  movea 0x148,r29,r11
ram:0007b260  addi 0x10,r11,r12
ram:0007b264  mov r12,r11
ram:0007b266  mov 0x2,r10
ram:0007b268  st.b r10,0x4[r11]
ram:0007b26c  movea 0x148,r29,r16
ram:0007b270  addi 0x10,r16,r17
ram:0007b274  mov r17,r6
ram:0007b276  mov 0x0,r7
ram:0007b278  jarl 0x00089aea,lp
ram:0007b27c  movea 0x148,r29,r14
ram:0007b280  addi 0x10,r14,r15
ram:0007b284  mov r15,r6
ram:0007b286  mov 0x4,r7
ram:0007b288  mov 0x7,r8
ram:0007b28a  jarl 0x00089c42,lp
ram:0007b28e  movea 0x148,r29,r12
ram:0007b292  addi 0x20,r12,r13
ram:0007b296  mov r13,r10
ram:0007b298  mov 0x3,r11
ram:0007b29a  st.b r11,0x4[r10]
ram:0007b29e  movea 0x148,r29,r17
ram:0007b2a2  addi 0x20,r17,r10
ram:0007b2a6  mov r10,r6
ram:0007b2a8  mov 0x0,r7
ram:0007b2aa  jarl 0x00089aea,lp
ram:0007b2ae  movea 0x148,r29,r15
ram:0007b2b2  addi 0x20,r15,r16
ram:0007b2b6  mov r16,r6
ram:0007b2b8  mov 0x4,r7
ram:0007b2ba  movea 0x22,r0,r8
ram:0007b2be  jarl 0x00089c42,lp
ram:0007b2c2  movea 0x148,r29,r13
ram:0007b2c6  addi 0x30,r13,r14
ram:0007b2ca  mov r14,r10
ram:0007b2cc  mov 0x4,r12
ram:0007b2ce  st.b r12,0x4[r10]
ram:0007b2d2  movea 0x148,r29,r10
ram:0007b2d6  addi 0x30,r10,r11
ram:0007b2da  mov r11,r6
ram:0007b2dc  mov 0x0,r7
ram:0007b2de  jarl 0x00089aea,lp
ram:0007b2e2  movea 0x148,r29,r16
ram:0007b2e6  addi 0x30,r16,r17
ram:0007b2ea  mov r17,r6
ram:0007b2ec  mov 0xc,r7
ram:0007b2ee  movea 0x20,r0,r8
ram:0007b2f2  jarl 0x00089c42,lp
ram:0007b2f6  movea 0x188,r29,r10
ram:0007b2fa  mov 0x5,r15
ram:0007b2fc  st.b r15,0x4[r10]
ram:0007b300  movea 0x188,r29,r6
ram:0007b304  mov 0x0,r7
ram:0007b306  jarl 0x00089aea,lp
ram:0007b30a  movea 0x188,r29,r13
ram:0007b30e  addi 0x110,r13,r14
ram:0007b312  mov r14,r10
ram:0007b314  mov 0x6,r12
ram:0007b316  st.b r12,0x4[r10]
ram:0007b31a  movea 0x188,r29,r10
ram:0007b31e  addi 0x110,r10,r11
ram:0007b322  mov r11,r6
ram:0007b324  mov 0x0,r7
ram:0007b326  jarl 0x00089aea,lp
ram:0007b32a  movea 0x188,r29,r16
ram:0007b32e  addi 0x220,r16,r17
ram:0007b332  mov r17,r10
ram:0007b334  mov 0x7,r15
ram:0007b336  st.b r15,0x4[r10]
ram:0007b33a  movea 0x188,r29,r13
ram:0007b33e  addi 0x220,r13,r14
ram:0007b342  mov r14,r6
ram:0007b344  mov 0x0,r7
ram:0007b346  jarl 0x00089aea,lp
ram:0007b34a  movea 0x188,r29,r11
ram:0007b34e  addi 0x330,r11,r12
ram:0007b352  mov r12,r11
ram:0007b354  mov 0x8,r10
ram:0007b356  st.b r10,0x4[r11]
ram:0007b35a  movea 0x188,r29,r16
ram:0007b35e  addi 0x330,r16,r17
ram:0007b362  mov r17,r6
ram:0007b364  mov 0x0,r7
ram:0007b366  jarl 0x00089aea,lp
ram:0007b36a  movea 0x188,r29,r14
ram:0007b36e  addi 0x440,r14,r15
ram:0007b372  mov r15,r10
ram:0007b374  mov 0x9,r13
ram:0007b376  st.b r13,0x4[r10]
ram:0007b37a  movea 0x188,r29,r11
ram:0007b37e  addi 0x440,r11,r12
ram:0007b382  mov r12,r6
ram:0007b384  mov 0x0,r7
ram:0007b386  jarl 0x00089aea,lp
ram:0007b38a  movea 0x6d8,r29,r6
ram:0007b38e  movea 0x148,r29,r7
ram:0007b392  jarl 0x0008cdec,lp
ram:0007b396  movea 0x6d8,r29,r6
ram:0007b39a  movea 0x148,r29,r17
ram:0007b39e  addi 0x10,r17,r10
ram:0007b3a2  mov r10,r7
ram:0007b3a4  jarl 0x0008cdec,lp
ram:0007b3a8  movea 0x6d8,r29,r6
ram:0007b3ac  movea 0x148,r29,r15
ram:0007b3b0  addi 0x20,r15,r16
ram:0007b3b4  mov r16,r7
ram:0007b3b6  jarl 0x0008cdec,lp
ram:0007b3ba  movea 0x6d8,r29,r6
ram:0007b3be  movea 0x148,r29,r13
ram:0007b3c2  addi 0x30,r13,r14
ram:0007b3c6  mov r14,r7
ram:0007b3c8  jarl 0x0008cdec,lp
ram:0007b3cc  movea 0x6d8,r29,r6
ram:0007b3d0  movea 0x188,r29,r7
ram:0007b3d4  jarl 0x0008cdec,lp
ram:0007b3d8  movea 0x6d8,r29,r6
ram:0007b3dc  movea 0x188,r29,r11
ram:0007b3e0  addi 0x110,r11,r12
ram:0007b3e4  mov r12,r7
ram:0007b3e6  jarl 0x0008cdec,lp
ram:0007b3ea  movea 0x6d8,r29,r6
ram:0007b3ee  movea 0x188,r29,r17
ram:0007b3f2  addi 0x220,r17,r10
ram:0007b3f6  mov r10,r7
ram:0007b3f8  jarl 0x0008cdec,lp
ram:0007b3fc  movea 0x6d8,r29,r6
ram:0007b400  movea 0x188,r29,r15
ram:0007b404  addi 0x330,r15,r16
ram:0007b408  mov r16,r7
ram:0007b40a  jarl 0x0008cdec,lp
ram:0007b40e  movea 0x6d8,r29,r6
ram:0007b412  movea 0x188,r29,r13
ram:0007b416  addi 0x440,r13,r14
ram:0007b41a  mov r14,r7
ram:0007b41c  jarl 0x0008cdec,lp
ram:0007b420  mov 0x4,r12
ram:0007b422  st.b r12,0x4[r29]
ram:0007b426  movea 0xc,r29,r11
ram:0007b42a  st.w r11,0x8[r29]
ram:0007b42e  movea 0x764,r29,r6
ram:0007b432  mov 0x4,r7
ram:0007b434  mov 0x7,r8
ram:0007b436  jarl 0x00089c42,lp
ram:0007b43a  movea 0x974,r29,r6
ram:0007b43e  mov 0xc,r7
ram:0007b440  movea 0x20,r0,r8
ram:0007b444  jarl 0x00089c42,lp
ram:0007b448  LAB_ram_0007b448: mov r29,r11
ram:0007b44a  mov r11,r10
ram:0007b44c  ld.w 0x8[sp],lp
ram:0007b450  ld.w 0x0[sp],r29
ram:0007b454  ld.w 0x4[sp],r28
ram:0007b458  add 0xc,sp
ram:0007b45a  jmp [lp]
*/
