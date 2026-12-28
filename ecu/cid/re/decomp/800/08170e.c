// CRangePopup_ctor @ ram:0008170e  (870 bytes)

/* Range warning popup, layout 2, 7 items, tone item every 2000 ms */

undefined4 * CRangePopup_ctor(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x53c), param_1 != (undefined4 *)0x0)) {
    CWodPopup_ctor(param_1,param_2);
    *param_1 = &CRangePopup_vt;
    param_1[0x24] = 2000;
    param_1[0x2e] = &CRangePopupItem_vt;
    param_1[0x2e] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2f) = 0;
    *(undefined1 *)((int)param_1 + 0xbd) = 0;
    *(undefined2 *)((int)param_1 + 0xbe) = 0;
    *(undefined1 *)(param_1 + 0x30) = 1;
    param_1[0x2e] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x31) = 0;
    *(undefined1 *)((int)param_1 + 0xc5) = 0;
    param_1[0x32] = &CRangePopupItem_vt;
    param_1[0x32] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x33) = 0;
    *(undefined1 *)((int)param_1 + 0xcd) = 0;
    *(undefined2 *)((int)param_1 + 0xce) = 0;
    *(undefined1 *)(param_1 + 0x34) = 1;
    param_1[0x32] = &CWodTextItem_vt;
    param_1[0x76] = &CRangePopupItem_vt;
    param_1[0x76] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x77) = 0;
    *(undefined1 *)((int)param_1 + 0x1dd) = 0;
    *(undefined2 *)((int)param_1 + 0x1de) = 0;
    *(undefined1 *)(param_1 + 0x78) = 1;
    param_1[0x76] = &CWodTextItem_vt;
    param_1[0xba] = &CRangePopupItem_vt;
    param_1[0xba] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xbb) = 0;
    *(undefined1 *)((int)param_1 + 0x2ed) = 0;
    *(undefined2 *)((int)param_1 + 0x2ee) = 0;
    *(undefined1 *)(param_1 + 0xbc) = 1;
    param_1[0xba] = &CWodTextItem_vt;
    param_1[0xfe] = &CRangePopupItem_vt;
    param_1[0xfe] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xff) = 0;
    *(undefined1 *)((int)param_1 + 0x3fd) = 0;
    *(undefined2 *)((int)param_1 + 0x3fe) = 0;
    *(undefined1 *)(param_1 + 0x100) = 1;
    param_1[0xfe] = &CWodTextItem_vt;
    param_1[0x142] = &CRangePopupItem_vt;
    param_1[0x142] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x143) = 0;
    *(undefined1 *)((int)param_1 + 0x50d) = 0;
    *(undefined2 *)((int)param_1 + 0x50e) = 0;
    *(undefined1 *)(param_1 + 0x144) = 1;
    param_1[0x142] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x145) = 0;
    *(undefined1 *)((int)param_1 + 0x515) = 0;
    param_1[0x146] = &CRangePopupItem_vt;
    param_1[0x146] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x147) = 0;
    *(undefined1 *)((int)param_1 + 0x51d) = 0;
    *(undefined2 *)((int)param_1 + 0x51e) = 0;
    *(undefined1 *)(param_1 + 0x148) = 1;
    param_1[0x146] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x149) = 0;
    *(undefined1 *)((int)param_1 + 0x525) = 0;
    param_1[0x14a] = &CRangePopupItem_vt;
    param_1[0x14a] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x14b) = 0;
    *(undefined1 *)((int)param_1 + 0x52d) = 0;
    *(undefined2 *)((int)param_1 + 0x52e) = 0;
    *(undefined1 *)(param_1 + 0x14c) = 1;
    param_1[0x14a] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x14d) = 0;
    *(undefined1 *)((int)param_1 + 0x535) = 0;
    param_1[0x14a] = &CRangePopupTone_vt;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)((int)param_1 + 0x97) = 0;
    *(undefined1 *)((int)param_1 + 0x95) = 0;
    *(undefined1 *)((int)param_1 + 0x96) = 0;
    *(undefined2 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 3) = 2;
    CWodPage_SetCursor(param_1,0);
    CWodPage_SetSize(param_1,0);
    *(undefined1 *)(param_1 + 0x2f) = 1;
    CWodItem_SetAttribute(param_1 + 0x2e,0);
    CWodItem_SetIcon(param_1 + 0x2e,0x70,1);
    *(undefined1 *)(param_1 + 0x33) = 2;
    CWodItem_SetAttribute(param_1 + 0x32,0x8000);
    CWodTextItem_SetTextId(param_1 + 0x32,0x29);
    *(undefined1 *)(param_1 + 0x77) = 3;
    CWodItem_SetAttribute(param_1 + 0x76,0x4000);
    CWodTextItem_SetTextId(param_1 + 0x76,0x2b);
    *(undefined1 *)(param_1 + 0xbb) = 4;
    CWodItem_SetAttribute(param_1 + 0xba,0);
    *(undefined1 *)(param_1 + 0xff) = 5;
    CWodItem_SetAttribute(param_1 + 0xfe,0);
    *(undefined1 *)(param_1 + 0x143) = 6;
    CWodItem_SetAttribute(param_1 + 0x142,0x4000);
    CWodItem_SetTwoBytesA(param_1 + 0x142,4,2);
    *(undefined1 *)(param_1 + 0x147) = 7;
    CWodItem_SetAttribute(param_1 + 0x146,0x4000);
    CWodItem_SetTwoBytesA(param_1 + 0x146,4,3);
    CWodPage_AddItem(param_1,param_1 + 0x2e);
    CWodPage_AddItem(param_1,param_1 + 0x32);
    CWodPage_AddItem(param_1,param_1 + 0x76);
    CWodPage_AddItem(param_1,param_1 + 0xba);
    CWodPage_AddItem(param_1,param_1 + 0xfe);
    CWodPage_AddItem(param_1,param_1 + 0x142);
    CWodPage_AddItem(param_1,param_1 + 0x146);
    CWodItem_SetIcon(param_1 + 0x14a,0x70,1);
    *(undefined1 *)(param_1 + 0x14e) = 1;
    *(undefined1 *)((int)param_1 + 0x539) = 4;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008170e  add -0xc,sp
ram:00081710  st.w lp,0x8[sp]
ram:00081714  st.w r28,0x4[sp]
ram:00081718  st.w r29,0x0[sp]
ram:0008171c  mov r6,r29
ram:0008171e  mov r7,r28
ram:00081720  zxb r28
ram:00081722  cmp r0,r29
ram:00081724  bne 0x0008173a
ram:00081726  movea 0x53c,r0,r6
ram:0008172a  jarl 0x000afbec,lp
ram:0008172e  mov r10,r11
ram:00081730  mov r11,r29
ram:00081732  cmp r0,r29
ram:00081734  bne 0x0008173a
ram:00081736  jr 0x00081a60
ram:0008173a  LAB_ram_0008173a: mov r29,r6
ram:0008173c  mov r28,r17
ram:0008173e  mov r17,r7
ram:00081740  jarl 0x0008d668,lp
ram:00081744  mov 0xd25a8,r16
ram:0008174a  st.w r16,0x0[r29]
ram:0008174e  movea 0x7d0,r0,r15
ram:00081752  st.w r15,0x90[r29]
ram:00081756  mov 0xd2550,r14
ram:0008175c  st.w r14,0xb8[r29]
ram:00081760  mov 0xd42b0,r13
ram:00081766  st.w r13,0xb8[r29]
ram:0008176a  st.b r0,0xbc[r29]
ram:0008176e  st.b r0,0xbd[r29]
ram:00081772  st.h r0,0xbe[r29]
ram:00081776  mov 0x1,r12
ram:00081778  st.b r12,0xc0[r29]
ram:0008177c  mov 0xd42f0,r11
ram:00081782  st.w r11,0xb8[r29]
ram:00081786  st.b r0,0xc4[r29]
ram:0008178a  movea 0xc4,r29,r17
ram:0008178e  addi 0x1,r17,r10
ram:00081792  st.b r0,0x0[r10]
ram:00081796  mov 0xd2550,r16
ram:0008179c  st.w r16,0xc8[r29]
ram:000817a0  mov 0xd42b0,r15
ram:000817a6  st.w r15,0xc8[r29]
ram:000817aa  st.b r0,0xcc[r29]
ram:000817ae  st.b r0,0xcd[r29]
ram:000817b2  st.h r0,0xce[r29]
ram:000817b6  mov 0x1,r14
ram:000817b8  st.b r14,0xd0[r29]
ram:000817bc  mov 0xd43b0,r13
ram:000817c2  st.w r13,0xc8[r29]
ram:000817c6  mov 0xd2550,r12
ram:000817cc  st.w r12,0x1d8[r29]
ram:000817d0  mov 0xd42b0,r11
ram:000817d6  st.w r11,0x1d8[r29]
ram:000817da  st.b r0,0x1dc[r29]
ram:000817de  st.b r0,0x1dd[r29]
ram:000817e2  st.h r0,0x1de[r29]
ram:000817e6  mov 0x1,r10
ram:000817e8  st.b r10,0x1e0[r29]
ram:000817ec  mov 0xd43b0,r17
ram:000817f2  st.w r17,0x1d8[r29]
ram:000817f6  mov 0xd2550,r16
ram:000817fc  st.w r16,0x2e8[r29]
ram:00081800  mov 0xd42b0,r15
ram:00081806  st.w r15,0x2e8[r29]
ram:0008180a  st.b r0,0x2ec[r29]
ram:0008180e  st.b r0,0x2ed[r29]
ram:00081812  st.h r0,0x2ee[r29]
ram:00081816  mov 0x1,r14
ram:00081818  st.b r14,0x2f0[r29]
ram:0008181c  mov 0xd43b0,r13
ram:00081822  st.w r13,0x2e8[r29]
ram:00081826  mov 0xd2550,r12
ram:0008182c  st.w r12,0x3f8[r29]
ram:00081830  mov 0xd42b0,r11
ram:00081836  st.w r11,0x3f8[r29]
ram:0008183a  st.b r0,0x3fc[r29]
ram:0008183e  st.b r0,0x3fd[r29]
ram:00081842  st.h r0,0x3fe[r29]
ram:00081846  mov 0x1,r10
ram:00081848  st.b r10,0x400[r29]
ram:0008184c  mov 0xd43b0,r17
ram:00081852  st.w r17,0x3f8[r29]
ram:00081856  mov 0xd2550,r16
ram:0008185c  st.w r16,0x508[r29]
ram:00081860  mov 0xd42b0,r15
ram:00081866  st.w r15,0x508[r29]
ram:0008186a  st.b r0,0x50c[r29]
ram:0008186e  st.b r0,0x50d[r29]
ram:00081872  st.h r0,0x50e[r29]
ram:00081876  mov 0x1,r14
ram:00081878  st.b r14,0x510[r29]
ram:0008187c  mov 0xd42f0,r13
ram:00081882  st.w r13,0x508[r29]
ram:00081886  st.b r0,0x514[r29]
ram:0008188a  movea 0x514,r29,r11
ram:0008188e  addi 0x1,r11,r12
ram:00081892  st.b r0,0x0[r12]
ram:00081896  mov 0xd2550,r10
ram:0008189c  st.w r10,0x518[r29]
ram:000818a0  mov 0xd42b0,r17
ram:000818a6  st.w r17,0x518[r29]
ram:000818aa  st.b r0,0x51c[r29]
ram:000818ae  st.b r0,0x51d[r29]
ram:000818b2  st.h r0,0x51e[r29]
ram:000818b6  mov 0x1,r16
ram:000818b8  st.b r16,0x520[r29]
ram:000818bc  mov 0xd42f0,r15
ram:000818c2  st.w r15,0x518[r29]
ram:000818c6  st.b r0,0x524[r29]
ram:000818ca  movea 0x524,r29,r13
ram:000818ce  addi 0x1,r13,r14
ram:000818d2  st.b r0,0x0[r14]
ram:000818d6  mov 0xd2550,r12
ram:000818dc  st.w r12,0x528[r29]
ram:000818e0  mov 0xd42b0,r11
ram:000818e6  st.w r11,0x528[r29]
ram:000818ea  st.b r0,0x52c[r29]
ram:000818ee  st.b r0,0x52d[r29]
ram:000818f2  st.h r0,0x52e[r29]
ram:000818f6  mov 0x1,r10
ram:000818f8  st.b r10,0x530[r29]
ram:000818fc  mov 0xd42f0,r17
ram:00081902  st.w r17,0x528[r29]
ram:00081906  st.b r0,0x534[r29]
ram:0008190a  movea 0x534,r29,r15
ram:0008190e  addi 0x1,r15,r16
ram:00081912  st.b r0,0x0[r16]
ram:00081916  mov 0xd2568,r14
ram:0008191c  st.w r14,0x528[r29]
ram:00081920  st.b r0,0x94[r29]
ram:00081924  st.b r0,0x97[r29]
ram:00081928  st.b r0,0x95[r29]
ram:0008192c  st.b r0,0x96[r29]
ram:00081930  st.h r0,0x98[r29]
ram:00081934  mov 0x2,r13
ram:00081936  st.b r13,0xc[r29]
ram:0008193a  mov r29,r6
ram:0008193c  mov 0x0,r7
ram:0008193e  jarl 0x0008d000,lp
ram:00081942  mov r29,r6
ram:00081944  mov 0x0,r7
ram:00081946  jarl 0x0008cfe8,lp
ram:0008194a  mov 0x1,r12
ram:0008194c  st.b r12,0xbc[r29]
ram:00081950  movea 0xb8,r29,r6
ram:00081954  mov 0x0,r7
ram:00081956  jarl 0x00089aea,lp
ram:0008195a  movea 0xb8,r29,r6
ram:0008195e  movea 0x70,r0,r7
ram:00081962  mov 0x1,r8
ram:00081964  jarl 0x00089c64,lp
ram:00081968  mov 0x2,r11
ram:0008196a  st.b r11,0xcc[r29]
ram:0008196e  movea 0xc8,r29,r6
ram:00081972  ori 0x8000,r0,r7
ram:00081976  jarl 0x00089aea,lp
ram:0008197a  movea 0xc8,r29,r6
ram:0008197e  movea 0x29,r0,r7
ram:00081982  jarl 0x00089d62,lp
ram:00081986  mov 0x3,r10
ram:00081988  st.b r10,0x1dc[r29]
ram:0008198c  movea 0x1d8,r29,r6
ram:00081990  movea 0x4000,r0,r7
ram:00081994  jarl 0x00089aea,lp
ram:00081998  movea 0x1d8,r29,r6
ram:0008199c  movea 0x2b,r0,r7
ram:000819a0  jarl 0x00089d62,lp
ram:000819a4  mov 0x4,r17
ram:000819a6  st.b r17,0x2ec[r29]
ram:000819aa  movea 0x2e8,r29,r6
ram:000819ae  mov 0x0,r7
ram:000819b0  jarl 0x00089aea,lp
ram:000819b4  mov 0x5,r16
ram:000819b6  st.b r16,0x3fc[r29]
ram:000819ba  movea 0x3f8,r29,r6
ram:000819be  mov 0x0,r7
ram:000819c0  jarl 0x00089aea,lp
ram:000819c4  mov 0x6,r15
ram:000819c6  st.b r15,0x50c[r29]
ram:000819ca  movea 0x508,r29,r6
ram:000819ce  movea 0x4000,r0,r7
ram:000819d2  jarl 0x00089aea,lp
ram:000819d6  movea 0x508,r29,r6
ram:000819da  mov 0x4,r7
ram:000819dc  mov 0x2,r8
ram:000819de  jarl 0x00089c42,lp
ram:000819e2  mov 0x7,r14
ram:000819e4  st.b r14,0x51c[r29]
ram:000819e8  movea 0x518,r29,r6
ram:000819ec  movea 0x4000,r0,r7
ram:000819f0  jarl 0x00089aea,lp
ram:000819f4  movea 0x518,r29,r6
ram:000819f8  mov 0x4,r7
ram:000819fa  mov 0x3,r8
ram:000819fc  jarl 0x00089c42,lp
ram:00081a00  mov r29,r6
ram:00081a02  movea 0xb8,r29,r7
ram:00081a06  jarl 0x0008cdec,lp
ram:00081a0a  mov r29,r6
ram:00081a0c  movea 0xc8,r29,r7
ram:00081a10  jarl 0x0008cdec,lp
ram:00081a14  mov r29,r6
ram:00081a16  movea 0x1d8,r29,r7
ram:00081a1a  jarl 0x0008cdec,lp
ram:00081a1e  mov r29,r6
ram:00081a20  movea 0x2e8,r29,r7
ram:00081a24  jarl 0x0008cdec,lp
ram:00081a28  mov r29,r6
ram:00081a2a  movea 0x3f8,r29,r7
ram:00081a2e  jarl 0x0008cdec,lp
ram:00081a32  mov r29,r6
ram:00081a34  movea 0x508,r29,r7
ram:00081a38  jarl 0x0008cdec,lp
ram:00081a3c  mov r29,r6
ram:00081a3e  movea 0x518,r29,r7
ram:00081a42  jarl 0x0008cdec,lp
ram:00081a46  movea 0x528,r29,r6
ram:00081a4a  movea 0x70,r0,r7
ram:00081a4e  mov 0x1,r8
ram:00081a50  jarl 0x00089c64,lp
ram:00081a54  mov 0x1,r13
ram:00081a56  st.b r13,0x538[r29]
ram:00081a5a  mov 0x4,r12
ram:00081a5c  st.b r12,0x539[r29]
ram:00081a60  LAB_ram_00081a60: mov r29,r11
ram:00081a62  mov r11,r10
ram:00081a64  ld.w 0x8[sp],lp
ram:00081a68  ld.w 0x0[sp],r29
ram:00081a6c  ld.w 0x4[sp],r28
ram:00081a70  add 0xc,sp
ram:00081a72  jmp [lp]
*/
