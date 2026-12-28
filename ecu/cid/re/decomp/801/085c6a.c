// CCcPopupTyreCheck_ctor @ ram:00085c6a  (326 bytes)

/* Layout 3, four more pressure items (10-13) */

undefined4 * CCcPopupTyreCheck_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x828), param_1 != (undefined4 *)0x0)) {
    CCcPopup_ctor(param_1,3);
    *param_1 = &CCcPopupTyreCheck_vt;
    param_1[0xfa] = &CCcPopupItemA_vt;
    param_1[0xfa] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xfb) = 0;
    *(undefined1 *)((int)param_1 + 0x3ed) = 0;
    *(undefined2 *)((int)param_1 + 0x3ee) = 0;
    *(undefined1 *)(param_1 + 0xfc) = 1;
    param_1[0xfa] = &CWodTextItem_vt;
    param_1[0x13e] = &CCcPopupItemA_vt;
    param_1[0x13e] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x13f) = 0;
    *(undefined1 *)((int)param_1 + 0x4fd) = 0;
    *(undefined2 *)((int)param_1 + 0x4fe) = 0;
    *(undefined1 *)(param_1 + 0x140) = 1;
    param_1[0x13e] = &CWodTextItem_vt;
    param_1[0x182] = &CCcPopupItemA_vt;
    param_1[0x182] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x183) = 0;
    *(undefined1 *)((int)param_1 + 0x60d) = 0;
    *(undefined2 *)((int)param_1 + 0x60e) = 0;
    *(undefined1 *)(param_1 + 0x184) = 1;
    param_1[0x182] = &CWodTextItem_vt;
    param_1[0x1c6] = &CCcPopupItemA_vt;
    param_1[0x1c6] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x1c7) = 0;
    *(undefined1 *)((int)param_1 + 0x71d) = 0;
    *(undefined2 *)((int)param_1 + 0x71e) = 0;
    *(undefined1 *)(param_1 + 0x1c8) = 1;
    param_1[0x1c6] = &CWodTextItem_vt;
    *(undefined1 *)(param_1 + 0xfb) = 10;
    *(undefined1 *)(param_1 + 0x13f) = 0xb;
    *(undefined1 *)(param_1 + 0x183) = 0xc;
    *(undefined1 *)(param_1 + 0x1c7) = 0xd;
    CWodPage_AddItem(param_1,param_1 + 0xfa);
    CWodPage_AddItem(param_1,param_1 + 0x13e);
    CWodPage_AddItem(param_1,param_1 + 0x182);
    CWodPage_AddItem(param_1,param_1 + 0x1c6);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00085c6a  add -0x8,sp
ram:00085c6c  st.w lp,0x4[sp]
ram:00085c70  st.w r29,0x0[sp]
ram:00085c74  mov r6,r29
ram:00085c76  cmp r0,r29
ram:00085c78  bne 0x00085c8e
ram:00085c7a  movea 0x828,r0,r6
ram:00085c7e  jarl 0x000b0a9c,lp
ram:00085c82  mov r10,r11
ram:00085c84  mov r11,r29
ram:00085c86  cmp r0,r29
ram:00085c88  bne 0x00085c8e
ram:00085c8a  jr 0x00085da0
ram:00085c8e  LAB_ram_00085c8e: mov r29,r6
ram:00085c90  mov 0x3,r7
ram:00085c92  jarl 0x000859fa,lp
ram:00085c96  mov 0xd4c88,r17
ram:00085c9c  st.w r17,0x0[r29]
ram:00085ca0  mov 0xd4b28,r16
ram:00085ca6  st.w r16,0x3e8[r29]
ram:00085caa  mov 0xd5440,r15
ram:00085cb0  st.w r15,0x3e8[r29]
ram:00085cb4  st.b r0,0x3ec[r29]
ram:00085cb8  st.b r0,0x3ed[r29]
ram:00085cbc  st.h r0,0x3ee[r29]
ram:00085cc0  mov 0x1,r14
ram:00085cc2  st.b r14,0x3f0[r29]
ram:00085cc6  mov 0xd5540,r13
ram:00085ccc  st.w r13,0x3e8[r29]
ram:00085cd0  mov 0xd4b28,r12
ram:00085cd6  st.w r12,0x4f8[r29]
ram:00085cda  mov 0xd5440,r11
ram:00085ce0  st.w r11,0x4f8[r29]
ram:00085ce4  st.b r0,0x4fc[r29]
ram:00085ce8  st.b r0,0x4fd[r29]
ram:00085cec  st.h r0,0x4fe[r29]
ram:00085cf0  mov 0x1,r10
ram:00085cf2  st.b r10,0x500[r29]
ram:00085cf6  mov 0xd5540,r17
ram:00085cfc  st.w r17,0x4f8[r29]
ram:00085d00  mov 0xd4b28,r16
ram:00085d06  st.w r16,0x608[r29]
ram:00085d0a  mov 0xd5440,r15
ram:00085d10  st.w r15,0x608[r29]
ram:00085d14  st.b r0,0x60c[r29]
ram:00085d18  st.b r0,0x60d[r29]
ram:00085d1c  st.h r0,0x60e[r29]
ram:00085d20  mov 0x1,r14
ram:00085d22  st.b r14,0x610[r29]
ram:00085d26  mov 0xd5540,r13
ram:00085d2c  st.w r13,0x608[r29]
ram:00085d30  mov 0xd4b28,r12
ram:00085d36  st.w r12,0x718[r29]
ram:00085d3a  mov 0xd5440,r11
ram:00085d40  st.w r11,0x718[r29]
ram:00085d44  st.b r0,0x71c[r29]
ram:00085d48  st.b r0,0x71d[r29]
ram:00085d4c  st.h r0,0x71e[r29]
ram:00085d50  mov 0x1,r10
ram:00085d52  st.b r10,0x720[r29]
ram:00085d56  mov 0xd5540,r17
ram:00085d5c  st.w r17,0x718[r29]
ram:00085d60  mov 0xa,r16
ram:00085d62  st.b r16,0x3ec[r29]
ram:00085d66  mov 0xb,r15
ram:00085d68  st.b r15,0x4fc[r29]
ram:00085d6c  mov 0xc,r14
ram:00085d6e  st.b r14,0x60c[r29]
ram:00085d72  mov 0xd,r13
ram:00085d74  st.b r13,0x71c[r29]
ram:00085d78  mov r29,r6
ram:00085d7a  movea 0x3e8,r29,r7
ram:00085d7e  jarl 0x0008d89a,lp
ram:00085d82  mov r29,r6
ram:00085d84  movea 0x4f8,r29,r7
ram:00085d88  jarl 0x0008d89a,lp
ram:00085d8c  mov r29,r6
ram:00085d8e  movea 0x608,r29,r7
ram:00085d92  jarl 0x0008d89a,lp
ram:00085d96  mov r29,r6
ram:00085d98  movea 0x718,r29,r7
ram:00085d9c  jarl 0x0008d89a,lp
ram:00085da0  LAB_ram_00085da0: mov r29,r11
ram:00085da2  mov r11,r10
ram:00085da4  ld.w 0x4[sp],lp
ram:00085da8  ld.w 0x0[sp],r29
ram:00085dac  add 0x8,sp
ram:00085dae  jmp [lp]
*/
