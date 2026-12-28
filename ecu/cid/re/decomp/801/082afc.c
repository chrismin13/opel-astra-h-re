// CTimerOptScreen_ctor @ ram:00082afc  (388 bytes)

/* Screen 4: page, menu, title text 8 (Options), tone item every 2000 ms */

undefined4 * CTimerOptScreen_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x774), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d3780;
    *param_1 = &CWodScreen_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = 0;
    *param_1 = &CTimerOptScreen_vt;
    CTimerOptPage_ctor(param_1 + 3);
    CTimerOptMenu_ctor(param_1 + 0x103);
    param_1[0x152] = 500;
    param_1[0x153] = 2000;
    param_1[0x154] = &DAT_ram_000d3780;
    param_1[0x154] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x155) = 0;
    *(undefined1 *)((int)param_1 + 0x555) = 0;
    *(undefined2 *)((int)param_1 + 0x556) = 0;
    *(undefined1 *)(param_1 + 0x156) = 1;
    param_1[0x154] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x157) = 0;
    *(undefined1 *)((int)param_1 + 0x55d) = 0;
    param_1[0x154] = &CTimerOptTitle_vt;
    param_1[0x1d8] = &DAT_ram_000d3780;
    param_1[0x1d8] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x1d9) = 0;
    *(undefined1 *)((int)param_1 + 0x765) = 0;
    *(undefined2 *)((int)param_1 + 0x766) = 0;
    *(undefined1 *)(param_1 + 0x1da) = 1;
    param_1[0x1d8] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x1db) = 0;
    *(undefined1 *)((int)param_1 + 0x76d) = 0;
    param_1[0x1d8] = &DAT_ram_000d3798;
    *(undefined1 *)(param_1 + 1) = 4;
    param_1[2] = param_1 + 0x103;
    CWodMenuEntry_SetPage(param_1 + 0x10c,param_1 + 3);
    param_1[4] = param_1 + 0x103;
    CWodItem_SetIcon(param_1 + 0x1d8,0x60,0);
    *(undefined1 *)(param_1 + 0x1dc) = 1;
    *(undefined1 *)((int)param_1 + 0x771) = 4;
    CWodItem_SetTwoBytesA(param_1 + 0x154,4,7);
    CWodTitleItem_SetTextId(param_1 + 0x154,8);
    CWodMenu_SetOpenEntry(param_1 + 0x103,1);
    CWodMenu_SetAttribute(param_1 + 0x103,*(ushort *)(param_1 + 0x105) | 1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00082afc  add -0x8,sp
ram:00082afe  st.w lp,0x4[sp]
ram:00082b02  st.w r29,0x0[sp]
ram:00082b06  mov r6,r29
ram:00082b08  cmp r0,r29
ram:00082b0a  bne 0x00082b20
ram:00082b0c  movea 0x774,r0,r6
ram:00082b10  jarl 0x000b0a9c,lp
ram:00082b14  mov r10,r11
ram:00082b16  mov r11,r29
ram:00082b18  cmp r0,r29
ram:00082b1a  bne 0x00082b20
ram:00082b1c  jr 0x00082c70
ram:00082b20  LAB_ram_00082b20: mov 0xd3780,r17
ram:00082b26  st.w r17,0x0[r29]
ram:00082b2a  mov 0xd5718,r16
ram:00082b30  st.w r16,0x0[r29]
ram:00082b34  st.b r0,0x4[r29]
ram:00082b38  st.w r0,0x8[r29]
ram:00082b3c  mov 0xd38ec,r15
ram:00082b42  st.w r15,0x0[r29]
ram:00082b46  movea 0xc,r29,r6
ram:00082b4a  jarl 0x00082f1e,lp
ram:00082b4e  movea 0x40c,r29,r6
ram:00082b52  jarl 0x00082de8,lp
ram:00082b56  movea 0x1f4,r0,r14
ram:00082b5a  st.w r14,0x548[r29]
ram:00082b5e  movea 0x7d0,r0,r13
ram:00082b62  st.w r13,0x54c[r29]
ram:00082b66  mov 0xd3780,r12
ram:00082b6c  st.w r12,0x550[r29]
ram:00082b70  mov 0xd5440,r11
ram:00082b76  st.w r11,0x550[r29]
ram:00082b7a  st.b r0,0x554[r29]
ram:00082b7e  st.b r0,0x555[r29]
ram:00082b82  st.h r0,0x556[r29]
ram:00082b86  mov 0x1,r10
ram:00082b88  st.b r10,0x558[r29]
ram:00082b8c  mov 0xd5480,r17
ram:00082b92  st.w r17,0x550[r29]
ram:00082b96  st.b r0,0x55c[r29]
ram:00082b9a  movea 0x55c,r29,r15
ram:00082b9e  addi 0x1,r15,r16
ram:00082ba2  st.b r0,0x0[r16]
ram:00082ba6  mov 0xd37d8,r14
ram:00082bac  st.w r14,0x550[r29]
ram:00082bb0  mov 0xd3780,r13
ram:00082bb6  st.w r13,0x760[r29]
ram:00082bba  mov 0xd5440,r12
ram:00082bc0  st.w r12,0x760[r29]
ram:00082bc4  st.b r0,0x764[r29]
ram:00082bc8  st.b r0,0x765[r29]
ram:00082bcc  st.h r0,0x766[r29]
ram:00082bd0  mov 0x1,r11
ram:00082bd2  st.b r11,0x768[r29]
ram:00082bd6  mov 0xd5480,r10
ram:00082bdc  st.w r10,0x760[r29]
ram:00082be0  st.b r0,0x76c[r29]
ram:00082be4  movea 0x76c,r29,r16
ram:00082be8  addi 0x1,r16,r17
ram:00082bec  st.b r0,0x0[r17]
ram:00082bf0  mov 0xd3798,r15
ram:00082bf6  st.w r15,0x760[r29]
ram:00082bfa  mov 0x4,r14
ram:00082bfc  st.b r14,0x4[r29]
ram:00082c00  movea 0x40c,r29,r13
ram:00082c04  st.w r13,0x8[r29]
ram:00082c08  movea 0x430,r29,r6
ram:00082c0c  movea 0xc,r29,r7
ram:00082c10  jarl 0x0008ce70,lp
ram:00082c14  movea 0x40c,r29,r12
ram:00082c18  st.w r12,0x10[r29]
ram:00082c1c  movea 0x760,r29,r6
ram:00082c20  movea 0x60,r0,r7
ram:00082c24  mov 0x0,r8
ram:00082c26  jarl 0x0008a712,lp
ram:00082c2a  mov 0x1,r11
ram:00082c2c  st.b r11,0x770[r29]
ram:00082c30  mov 0x4,r10
ram:00082c32  st.b r10,0x771[r29]
ram:00082c36  movea 0x550,r29,r6
ram:00082c3a  mov 0x4,r7
ram:00082c3c  mov 0x7,r8
ram:00082c3e  jarl 0x0008a6f0,lp
ram:00082c42  movea 0x550,r29,r6
ram:00082c46  mov 0x8,r7
ram:00082c48  jarl 0x0008b056,lp
ram:00082c4c  movea 0x40c,r29,r6
ram:00082c50  mov 0x1,r7
ram:00082c52  jarl 0x0008d340,lp
ram:00082c56  ld.hu 0x414[r29],r10
ram:00082c5a  movea 0x40c,r29,r6
ram:00082c5e  mov r10,r17
ram:00082c60  ori 0x1,r17,r16
ram:00082c64  mov r16,r15
ram:00082c66  zxh r15
ram:00082c68  mov r15,r14
ram:00082c6a  mov r14,r7
ram:00082c6c  jarl 0x0008cf7c,lp
ram:00082c70  LAB_ram_00082c70: mov r29,r11
ram:00082c72  mov r11,r10
ram:00082c74  ld.w 0x4[sp],lp
ram:00082c78  ld.w 0x0[sp],r29
ram:00082c7c  add 0x8,sp
ram:00082c7e  jmp [lp]
*/
