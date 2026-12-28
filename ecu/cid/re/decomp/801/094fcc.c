// CMainPageStandby2_ctor @ ram:00094fcc  (776 bytes)

/* Page 0x0F: the same without the date; inferred: read in the code, not tried in the emulator */

undefined4 * CMainPageStandby2_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0xec), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CMainPageStandby2Item_vt;
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *param_1 = &CMainPageStandby2_vt;
    param_1[0x23] = &CMainPageStandby2Item_vt;
    param_1[0x23] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)((int)param_1 + 0x91) = 0;
    *(undefined2 *)((int)param_1 + 0x92) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    param_1[0x23] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    param_1[0x27] = &CMainPageStandby2Item_vt;
    param_1[0x27] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    *(undefined2 *)((int)param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0x29) = 1;
    param_1[0x27] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    param_1[0x2b] = &CMainPageStandby2Item_vt;
    param_1[0x2b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    *(undefined2 *)((int)param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    param_1[0x2b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    param_1[0x2f] = &CMainPageStandby2Item_vt;
    param_1[0x2f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    *(undefined2 *)((int)param_1 + 0xc2) = 0;
    *(undefined1 *)(param_1 + 0x31) = 1;
    param_1[0x2f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    param_1[0x33] = &CMainPageStandby2Item_vt;
    param_1[0x33] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x34) = 0;
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    *(undefined2 *)((int)param_1 + 0xd2) = 0;
    *(undefined1 *)(param_1 + 0x35) = 1;
    param_1[0x33] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x36) = 0;
    *(undefined1 *)((int)param_1 + 0xd9) = 0;
    param_1[0x37] = &CMainPageStandby2Item_vt;
    param_1[0x37] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)((int)param_1 + 0xe1) = 0;
    *(undefined2 *)((int)param_1 + 0xe2) = 0;
    *(undefined1 *)(param_1 + 0x39) = 1;
    param_1[0x37] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
    *(undefined1 *)(param_1 + 3) = 0xf;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,6);
    *(undefined1 *)(param_1 + 0x24) = 1;
    CWodItem_SetAttribute(param_1 + 0x23,0);
    CWodItem_SetTwoBytesA(param_1 + 0x23,4,0x22);
    *(undefined1 *)(param_1 + 0x28) = 2;
    CWodItem_SetAttribute(param_1 + 0x27,0);
    CWodItem_SetTwoBytesA(param_1 + 0x27,10,0x23);
    *(undefined1 *)(param_1 + 0x2c) = 3;
    CWodItem_SetAttribute(param_1 + 0x2b,0);
    CWodItem_SetTwoBytesA(param_1 + 0x2b,10,0x24);
    *(undefined1 *)(param_1 + 0x30) = 4;
    CWodItem_SetAttribute(param_1 + 0x2f,0);
    CWodItem_SetTwoBytesA(param_1 + 0x2f,10,0x25);
    *(undefined1 *)(param_1 + 0x34) = 5;
    CWodItem_SetAttribute(param_1 + 0x33,0);
    CWodItem_SetTwoBytesA(param_1 + 0x33,10,0x26);
    *(undefined1 *)(param_1 + 0x38) = 6;
    CWodItem_SetAttribute(param_1 + 0x37,0);
    CWodItem_SetTwoBytesA(param_1 + 0x37,0xc,0x20);
    CWodPage_AddItem(param_1,param_1 + 0x23);
    CWodPage_AddItem(param_1,param_1 + 0x27);
    CWodPage_AddItem(param_1,param_1 + 0x2b);
    CWodPage_AddItem(param_1,param_1 + 0x2f);
    CWodPage_AddItem(param_1,param_1 + 0x33);
    CWodPage_AddItem(param_1,param_1 + 0x37);
    CWodPage_SetAttribute(param_1,0xff);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00094fcc  add -0x8,sp
ram:00094fce  st.w lp,0x4[sp]
ram:00094fd2  st.w r29,0x0[sp]
ram:00094fd6  mov r6,r29
ram:00094fd8  cmp r0,r29
ram:00094fda  bne 0x00094ff0
ram:00094fdc  movea 0xec,r0,r6
ram:00094fe0  jarl 0x000b0a9c,lp
ram:00094fe4  mov r10,r11
ram:00094fe6  mov r11,r29
ram:00094fe8  cmp r0,r29
ram:00094fea  bne 0x00094ff0
ram:00094fec  jr 0x000952c4
ram:00094ff0  LAB_ram_00094ff0: mov 0xd65dc,r17
ram:00094ff6  st.w r17,0x0[r29]
ram:00094ffa  mov 0xd5688,r16
ram:00095000  st.w r16,0x0[r29]
ram:00095004  st.w r0,0x4[r29]
ram:00095008  st.b r0,0x8[r29]
ram:0009500c  mov 0x1,r15
ram:0009500e  st.b r15,0x9[r29]
ram:00095012  st.b r0,0xa[r29]
ram:00095016  st.b r0,0xb[r29]
ram:0009501a  st.b r0,0xc[r29]
ram:0009501e  st.b r0,0xd[r29]
ram:00095022  st.b r0,0xe[r29]
ram:00095026  st.h r0,0x10[r29]
ram:0009502a  mov 0xd65f4,r14
ram:00095030  st.w r14,0x0[r29]
ram:00095034  mov 0xd65dc,r13
ram:0009503a  st.w r13,0x8c[r29]
ram:0009503e  mov 0xd5440,r12
ram:00095044  st.w r12,0x8c[r29]
ram:00095048  st.b r0,0x90[r29]
ram:0009504c  st.b r0,0x91[r29]
ram:00095050  st.h r0,0x92[r29]
ram:00095054  mov 0x1,r11
ram:00095056  st.b r11,0x94[r29]
ram:0009505a  mov 0xd5480,r10
ram:00095060  st.w r10,0x8c[r29]
ram:00095064  st.b r0,0x98[r29]
ram:00095068  movea 0x98,r29,r16
ram:0009506c  addi 0x1,r16,r17
ram:00095070  st.b r0,0x0[r17]
ram:00095074  mov 0xd65dc,r15
ram:0009507a  st.w r15,0x9c[r29]
ram:0009507e  mov 0xd5440,r14
ram:00095084  st.w r14,0x9c[r29]
ram:00095088  st.b r0,0xa0[r29]
ram:0009508c  st.b r0,0xa1[r29]
ram:00095090  st.h r0,0xa2[r29]
ram:00095094  mov 0x1,r13
ram:00095096  st.b r13,0xa4[r29]
ram:0009509a  mov 0xd5480,r12
ram:000950a0  st.w r12,0x9c[r29]
ram:000950a4  st.b r0,0xa8[r29]
ram:000950a8  movea 0xa8,r29,r10
ram:000950ac  addi 0x1,r10,r11
ram:000950b0  st.b r0,0x0[r11]
ram:000950b4  mov 0xd65dc,r17
ram:000950ba  st.w r17,0xac[r29]
ram:000950be  mov 0xd5440,r16
ram:000950c4  st.w r16,0xac[r29]
ram:000950c8  st.b r0,0xb0[r29]
ram:000950cc  st.b r0,0xb1[r29]
ram:000950d0  st.h r0,0xb2[r29]
ram:000950d4  mov 0x1,r15
ram:000950d6  st.b r15,0xb4[r29]
ram:000950da  mov 0xd5480,r14
ram:000950e0  st.w r14,0xac[r29]
ram:000950e4  st.b r0,0xb8[r29]
ram:000950e8  movea 0xb8,r29,r12
ram:000950ec  addi 0x1,r12,r13
ram:000950f0  st.b r0,0x0[r13]
ram:000950f4  mov 0xd65dc,r11
ram:000950fa  st.w r11,0xbc[r29]
ram:000950fe  mov 0xd5440,r10
ram:00095104  st.w r10,0xbc[r29]
ram:00095108  st.b r0,0xc0[r29]
ram:0009510c  st.b r0,0xc1[r29]
ram:00095110  st.h r0,0xc2[r29]
ram:00095114  mov 0x1,r17
ram:00095116  st.b r17,0xc4[r29]
ram:0009511a  mov 0xd5480,r16
ram:00095120  st.w r16,0xbc[r29]
ram:00095124  st.b r0,0xc8[r29]
ram:00095128  movea 0xc8,r29,r14
ram:0009512c  addi 0x1,r14,r15
ram:00095130  st.b r0,0x0[r15]
ram:00095134  mov 0xd65dc,r13
ram:0009513a  st.w r13,0xcc[r29]
ram:0009513e  mov 0xd5440,r12
ram:00095144  st.w r12,0xcc[r29]
ram:00095148  st.b r0,0xd0[r29]
ram:0009514c  st.b r0,0xd1[r29]
ram:00095150  st.h r0,0xd2[r29]
ram:00095154  mov 0x1,r11
ram:00095156  st.b r11,0xd4[r29]
ram:0009515a  mov 0xd5480,r10
ram:00095160  st.w r10,0xcc[r29]
ram:00095164  st.b r0,0xd8[r29]
ram:00095168  movea 0xd8,r29,r16
ram:0009516c  addi 0x1,r16,r17
ram:00095170  st.b r0,0x0[r17]
ram:00095174  mov 0xd65dc,r15
ram:0009517a  st.w r15,0xdc[r29]
ram:0009517e  mov 0xd5440,r14
ram:00095184  st.w r14,0xdc[r29]
ram:00095188  st.b r0,0xe0[r29]
ram:0009518c  st.b r0,0xe1[r29]
ram:00095190  st.h r0,0xe2[r29]
ram:00095194  mov 0x1,r13
ram:00095196  st.b r13,0xe4[r29]
ram:0009519a  mov 0xd5480,r12
ram:000951a0  st.w r12,0xdc[r29]
ram:000951a4  st.b r0,0xe8[r29]
ram:000951a8  movea 0xe8,r29,r10
ram:000951ac  addi 0x1,r10,r11
ram:000951b0  st.b r0,0x0[r11]
ram:000951b4  mov 0xf,r17
ram:000951b6  st.b r17,0xc[r29]
ram:000951ba  mov r29,r6
ram:000951bc  mov 0x1,r7
ram:000951be  jarl 0x0008daae,lp
ram:000951c2  mov r29,r6
ram:000951c4  mov 0x6,r7
ram:000951c6  jarl 0x0008da96,lp
ram:000951ca  mov 0x1,r16
ram:000951cc  st.b r16,0x90[r29]
ram:000951d0  movea 0x8c,r29,r6
ram:000951d4  mov 0x0,r7
ram:000951d6  jarl 0x0008a598,lp
ram:000951da  movea 0x8c,r29,r6
ram:000951de  mov 0x4,r7
ram:000951e0  movea 0x22,r0,r8
ram:000951e4  jarl 0x0008a6f0,lp
ram:000951e8  mov 0x2,r15
ram:000951ea  st.b r15,0xa0[r29]
ram:000951ee  movea 0x9c,r29,r6
ram:000951f2  mov 0x0,r7
ram:000951f4  jarl 0x0008a598,lp
ram:000951f8  movea 0x9c,r29,r6
ram:000951fc  mov 0xa,r7
ram:000951fe  movea 0x23,r0,r8
ram:00095202  jarl 0x0008a6f0,lp
ram:00095206  mov 0x3,r14
ram:00095208  st.b r14,0xb0[r29]
ram:0009520c  movea 0xac,r29,r6
ram:00095210  mov 0x0,r7
ram:00095212  jarl 0x0008a598,lp
ram:00095216  movea 0xac,r29,r6
ram:0009521a  mov 0xa,r7
ram:0009521c  movea 0x24,r0,r8
ram:00095220  jarl 0x0008a6f0,lp
ram:00095224  mov 0x4,r13
ram:00095226  st.b r13,0xc0[r29]
ram:0009522a  movea 0xbc,r29,r6
ram:0009522e  mov 0x0,r7
ram:00095230  jarl 0x0008a598,lp
ram:00095234  movea 0xbc,r29,r6
ram:00095238  mov 0xa,r7
ram:0009523a  movea 0x25,r0,r8
ram:0009523e  jarl 0x0008a6f0,lp
ram:00095242  mov 0x5,r12
ram:00095244  st.b r12,0xd0[r29]
ram:00095248  movea 0xcc,r29,r6
ram:0009524c  mov 0x0,r7
ram:0009524e  jarl 0x0008a598,lp
ram:00095252  movea 0xcc,r29,r6
ram:00095256  mov 0xa,r7
ram:00095258  movea 0x26,r0,r8
ram:0009525c  jarl 0x0008a6f0,lp
ram:00095260  mov 0x6,r11
ram:00095262  st.b r11,0xe0[r29]
ram:00095266  movea 0xdc,r29,r6
ram:0009526a  mov 0x0,r7
ram:0009526c  jarl 0x0008a598,lp
ram:00095270  movea 0xdc,r29,r6
ram:00095274  mov 0xc,r7
ram:00095276  movea 0x20,r0,r8
ram:0009527a  jarl 0x0008a6f0,lp
ram:0009527e  mov r29,r6
ram:00095280  movea 0x8c,r29,r7
ram:00095284  jarl 0x0008d89a,lp
ram:00095288  mov r29,r6
ram:0009528a  movea 0x9c,r29,r7
ram:0009528e  jarl 0x0008d89a,lp
ram:00095292  mov r29,r6
ram:00095294  movea 0xac,r29,r7
ram:00095298  jarl 0x0008d89a,lp
ram:0009529c  mov r29,r6
ram:0009529e  movea 0xbc,r29,r7
ram:000952a2  jarl 0x0008d89a,lp
ram:000952a6  mov r29,r6
ram:000952a8  movea 0xcc,r29,r7
ram:000952ac  jarl 0x0008d89a,lp
ram:000952b0  mov r29,r6
ram:000952b2  movea 0xdc,r29,r7
ram:000952b6  jarl 0x0008d89a,lp
ram:000952ba  mov r29,r6
ram:000952bc  movea 0xff,r0,r7
ram:000952c0  jarl 0x0008dace,lp
ram:000952c4  LAB_ram_000952c4: mov r29,r11
ram:000952c6  mov r11,r10
ram:000952c8  ld.w 0x4[sp],lp
ram:000952cc  ld.w 0x0[sp],r29
ram:000952d0  add 0x8,sp
ram:000952d2  jmp [lp]
*/
