// CCcPopupTyreCheck_ctor @ ram:000851bc  (326 bytes)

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
ram:000851bc  add -0x8,sp
ram:000851be  st.w lp,0x4[sp]
ram:000851c2  st.w r29,0x0[sp]
ram:000851c6  mov r6,r29
ram:000851c8  cmp r0,r29
ram:000851ca  bne 0x000851e0
ram:000851cc  movea 0x828,r0,r6
ram:000851d0  jarl 0x000afbec,lp
ram:000851d4  mov r10,r11
ram:000851d6  mov r11,r29
ram:000851d8  cmp r0,r29
ram:000851da  bne 0x000851e0
ram:000851dc  jr 0x000852f2
ram:000851e0  LAB_ram_000851e0: mov r29,r6
ram:000851e2  mov 0x3,r7
ram:000851e4  jarl 0x00084f4c,lp
ram:000851e8  mov 0xd3af8,r17
ram:000851ee  st.w r17,0x0[r29]
ram:000851f2  mov 0xd3998,r16
ram:000851f8  st.w r16,0x3e8[r29]
ram:000851fc  mov 0xd42b0,r15
ram:00085202  st.w r15,0x3e8[r29]
ram:00085206  st.b r0,0x3ec[r29]
ram:0008520a  st.b r0,0x3ed[r29]
ram:0008520e  st.h r0,0x3ee[r29]
ram:00085212  mov 0x1,r14
ram:00085214  st.b r14,0x3f0[r29]
ram:00085218  mov 0xd43b0,r13
ram:0008521e  st.w r13,0x3e8[r29]
ram:00085222  mov 0xd3998,r12
ram:00085228  st.w r12,0x4f8[r29]
ram:0008522c  mov 0xd42b0,r11
ram:00085232  st.w r11,0x4f8[r29]
ram:00085236  st.b r0,0x4fc[r29]
ram:0008523a  st.b r0,0x4fd[r29]
ram:0008523e  st.h r0,0x4fe[r29]
ram:00085242  mov 0x1,r10
ram:00085244  st.b r10,0x500[r29]
ram:00085248  mov 0xd43b0,r17
ram:0008524e  st.w r17,0x4f8[r29]
ram:00085252  mov 0xd3998,r16
ram:00085258  st.w r16,0x608[r29]
ram:0008525c  mov 0xd42b0,r15
ram:00085262  st.w r15,0x608[r29]
ram:00085266  st.b r0,0x60c[r29]
ram:0008526a  st.b r0,0x60d[r29]
ram:0008526e  st.h r0,0x60e[r29]
ram:00085272  mov 0x1,r14
ram:00085274  st.b r14,0x610[r29]
ram:00085278  mov 0xd43b0,r13
ram:0008527e  st.w r13,0x608[r29]
ram:00085282  mov 0xd3998,r12
ram:00085288  st.w r12,0x718[r29]
ram:0008528c  mov 0xd42b0,r11
ram:00085292  st.w r11,0x718[r29]
ram:00085296  st.b r0,0x71c[r29]
ram:0008529a  st.b r0,0x71d[r29]
ram:0008529e  st.h r0,0x71e[r29]
ram:000852a2  mov 0x1,r10
ram:000852a4  st.b r10,0x720[r29]
ram:000852a8  mov 0xd43b0,r17
ram:000852ae  st.w r17,0x718[r29]
ram:000852b2  mov 0xa,r16
ram:000852b4  st.b r16,0x3ec[r29]
ram:000852b8  mov 0xb,r15
ram:000852ba  st.b r15,0x4fc[r29]
ram:000852be  mov 0xc,r14
ram:000852c0  st.b r14,0x60c[r29]
ram:000852c4  mov 0xd,r13
ram:000852c6  st.b r13,0x71c[r29]
ram:000852ca  mov r29,r6
ram:000852cc  movea 0x3e8,r29,r7
ram:000852d0  jarl 0x0008cdec,lp
ram:000852d4  mov r29,r6
ram:000852d6  movea 0x4f8,r29,r7
ram:000852da  jarl 0x0008cdec,lp
ram:000852de  mov r29,r6
ram:000852e0  movea 0x608,r29,r7
ram:000852e4  jarl 0x0008cdec,lp
ram:000852e8  mov r29,r6
ram:000852ea  movea 0x718,r29,r7
ram:000852ee  jarl 0x0008cdec,lp
ram:000852f2  LAB_ram_000852f2: mov r29,r11
ram:000852f4  mov r11,r10
ram:000852f6  ld.w 0x4[sp],lp
ram:000852fa  ld.w 0x0[sp],r29
ram:000852fe  add 0x8,sp
ram:00085300  jmp [lp]
*/
