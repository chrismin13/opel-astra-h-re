// CMainPageDriving_Setup @ ram:00095148  (584 bytes)

/* Same items as the board computer page, used for radio type 8 */

void CMainPageDriving_Setup(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = radio_type_bit3();
  if (((iVar1 == 0) || (iVar1 = radio_cfg3_bit0(), iVar1 == 0)) ||
     ((iVar1 = radio_cfg3_bit2(), iVar1 == 0 &&
      ((iVar1 = radio_cfg3_bit7(), iVar1 == 0 && (iVar1 = radio_cfg3_bit3(), iVar1 == 0)))))) {
    *(undefined1 *)(param_1 + 0xf0) = 0xf;
    CWodItem_SetAttribute(param_1 + 0xec,0);
    CWodItem_SetTwoBytesA(param_1 + 0xec,0xc,0x21);
    *(undefined1 *)(param_1 + 0xc) = 1;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,0);
    CWodPage_AddItem(param_1,param_1 + 0xec);
  }
  else {
    iVar1 = radio_cfg3_bit7();
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0xf0) = 7;
    CWodItem_SetTwoBytesA(param_1 + 0xec,4,1);
    CWodItem_SetAttribute(param_1 + 0xec,uVar2);
    *(undefined1 *)(param_1 + 0x100) = 8;
    CWodItem_SetTwoBytesA(param_1 + 0xfc,4,2);
    CWodItem_SetAttribute(param_1 + 0xfc,uVar2);
    *(undefined1 *)(param_1 + 0x110) = 9;
    CWodItem_SetTwoBytesA(param_1 + 0x10c,4,3);
    CWodItem_SetAttribute(param_1 + 0x10c,uVar2);
    iVar1 = radio_cfg3_bit3();
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0x120) = 10;
    CWodItem_SetTwoBytesA(param_1 + 0x11c,4,4);
    CWodItem_SetAttribute(param_1 + 0x11c,uVar2);
    *(undefined1 *)(param_1 + 0x130) = 0xb;
    CWodItem_SetTwoBytesA(param_1 + 300,4,5);
    CWodItem_SetAttribute(param_1 + 300,uVar2);
    *(undefined1 *)(param_1 + 0x140) = 0xc;
    CWodItem_SetTwoBytesA(param_1 + 0x13c,4,6);
    CWodItem_SetAttribute(param_1 + 0x13c,uVar2);
    iVar1 = radio_cfg3_bit2();
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0x150) = 0xd;
    CWodItem_SetTwoBytesA(param_1 + 0x14c,4,8);
    CWodItem_SetAttribute(param_1 + 0x14c,uVar2);
    *(undefined1 *)(param_1 + 0x160) = 0xe;
    CWodItem_SetTwoBytesA(param_1 + 0x15c,4,9);
    CWodItem_SetAttribute(param_1 + 0x15c,uVar2);
    *(undefined1 *)(param_1 + 0x170) = 0xf;
    CWodItem_SetTwoBytesA(param_1 + 0x16c,4,10);
    CWodItem_SetAttribute(param_1 + 0x16c,uVar2);
    *(undefined1 *)(param_1 + 0xc) = 5;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,0);
    CWodPage_AddItem(param_1,param_1 + 0xec);
    CWodPage_AddItem(param_1,param_1 + 0xfc);
    CWodPage_AddItem(param_1,param_1 + 0x10c);
    CWodPage_AddItem(param_1,param_1 + 0x11c);
    CWodPage_AddItem(param_1,param_1 + 300);
    CWodPage_AddItem(param_1,param_1 + 0x13c);
    CWodPage_AddItem(param_1,param_1 + 0x14c);
    CWodPage_AddItem(param_1,param_1 + 0x15c);
    CWodPage_AddItem(param_1,param_1 + 0x16c);
  }
  return;
}


/* ---- disassembly ----
ram:00095148  add -0xc,sp
ram:0009514a  st.w lp,0x8[sp]
ram:0009514e  st.w r28,0x4[sp]
ram:00095152  st.w r29,0x0[sp]
ram:00095156  mov r6,r29
ram:00095158  jarl 0x00039224,lp
ram:0009515c  cmp r0,r10
ram:0009515e  bne 0x00095164
ram:00095160  jr 0x00095342
ram:00095164  LAB_ram_00095164: jarl 0x000392b2,lp
ram:00095168  cmp r0,r10
ram:0009516a  bne 0x00095170
ram:0009516c  jr 0x00095342
ram:00095170  LAB_ram_00095170: jarl 0x000392cc,lp
ram:00095174  cmp r0,r10
ram:00095176  bne 0x0009518c
ram:00095178  jarl 0x000392e6,lp
ram:0009517c  cmp r0,r10
ram:0009517e  bne 0x0009518c
ram:00095180  jarl 0x00039300,lp
ram:00095184  cmp r0,r10
ram:00095186  bne 0x0009518c
ram:00095188  jr 0x00095342
ram:0009518c  LAB_ram_0009518c: jarl 0x000392e6,lp
ram:00095190  cmp r0,r10
ram:00095192  be 0x00095198
ram:00095194  mov 0x0,r10
ram:00095196  br 0x0009519c
ram:00095198  LAB_ram_00095198: movea 0x400,r0,r10
ram:0009519c  LAB_ram_0009519c: mov r10,r28
ram:0009519e  mov 0x7,r17
ram:000951a0  st.b r17,0xf0[r29]
ram:000951a4  movea 0xec,r29,r6
ram:000951a8  mov 0x4,r7
ram:000951aa  mov 0x1,r8
ram:000951ac  jarl 0x00089c42,lp
ram:000951b0  movea 0xec,r29,r6
ram:000951b4  mov r28,r16
ram:000951b6  mov r16,r7
ram:000951b8  jarl 0x00089aea,lp
ram:000951bc  mov 0x8,r15
ram:000951be  st.b r15,0x100[r29]
ram:000951c2  movea 0xfc,r29,r6
ram:000951c6  mov 0x4,r7
ram:000951c8  mov 0x2,r8
ram:000951ca  jarl 0x00089c42,lp
ram:000951ce  movea 0xfc,r29,r6
ram:000951d2  mov r28,r14
ram:000951d4  mov r14,r7
ram:000951d6  jarl 0x00089aea,lp
ram:000951da  mov 0x9,r13
ram:000951dc  st.b r13,0x110[r29]
ram:000951e0  movea 0x10c,r29,r6
ram:000951e4  mov 0x4,r7
ram:000951e6  mov 0x3,r8
ram:000951e8  jarl 0x00089c42,lp
ram:000951ec  movea 0x10c,r29,r6
ram:000951f0  mov r28,r12
ram:000951f2  mov r12,r7
ram:000951f4  jarl 0x00089aea,lp
ram:000951f8  jarl 0x00039300,lp
ram:000951fc  cmp r0,r10
ram:000951fe  be 0x00095204
ram:00095200  mov 0x0,r10
ram:00095202  br 0x00095208
ram:00095204  LAB_ram_00095204: movea 0x400,r0,r10
ram:00095208  LAB_ram_00095208: mov r10,r28
ram:0009520a  mov 0xa,r11
ram:0009520c  st.b r11,0x120[r29]
ram:00095210  movea 0x11c,r29,r6
ram:00095214  mov 0x4,r7
ram:00095216  mov 0x4,r8
ram:00095218  jarl 0x00089c42,lp
ram:0009521c  movea 0x11c,r29,r6
ram:00095220  mov r28,r10
ram:00095222  mov r10,r7
ram:00095224  jarl 0x00089aea,lp
ram:00095228  mov 0xb,r17
ram:0009522a  st.b r17,0x130[r29]
ram:0009522e  movea 0x12c,r29,r6
ram:00095232  mov 0x4,r7
ram:00095234  mov 0x5,r8
ram:00095236  jarl 0x00089c42,lp
ram:0009523a  movea 0x12c,r29,r6
ram:0009523e  mov r28,r16
ram:00095240  mov r16,r7
ram:00095242  jarl 0x00089aea,lp
ram:00095246  mov 0xc,r15
ram:00095248  st.b r15,0x140[r29]
ram:0009524c  movea 0x13c,r29,r6
ram:00095250  mov 0x4,r7
ram:00095252  mov 0x6,r8
ram:00095254  jarl 0x00089c42,lp
ram:00095258  movea 0x13c,r29,r6
ram:0009525c  mov r28,r14
ram:0009525e  mov r14,r7
ram:00095260  jarl 0x00089aea,lp
ram:00095264  jarl 0x000392cc,lp
ram:00095268  cmp r0,r10
ram:0009526a  be 0x00095270
ram:0009526c  mov 0x0,r10
ram:0009526e  br 0x00095274
ram:00095270  LAB_ram_00095270: movea 0x400,r0,r10
ram:00095274  LAB_ram_00095274: mov r10,r28
ram:00095276  mov 0xd,r13
ram:00095278  st.b r13,0x150[r29]
ram:0009527c  movea 0x14c,r29,r6
ram:00095280  mov 0x4,r7
ram:00095282  mov 0x8,r8
ram:00095284  jarl 0x00089c42,lp
ram:00095288  movea 0x14c,r29,r6
ram:0009528c  mov r28,r12
ram:0009528e  mov r12,r7
ram:00095290  jarl 0x00089aea,lp
ram:00095294  mov 0xe,r11
ram:00095296  st.b r11,0x160[r29]
ram:0009529a  movea 0x15c,r29,r6
ram:0009529e  mov 0x4,r7
ram:000952a0  mov 0x9,r8
ram:000952a2  jarl 0x00089c42,lp
ram:000952a6  movea 0x15c,r29,r6
ram:000952aa  mov r28,r10
ram:000952ac  mov r10,r7
ram:000952ae  jarl 0x00089aea,lp
ram:000952b2  mov 0xf,r17
ram:000952b4  st.b r17,0x170[r29]
ram:000952b8  movea 0x16c,r29,r6
ram:000952bc  mov 0x4,r7
ram:000952be  mov 0xa,r8
ram:000952c0  jarl 0x00089c42,lp
ram:000952c4  movea 0x16c,r29,r6
ram:000952c8  mov r28,r16
ram:000952ca  mov r16,r7
ram:000952cc  jarl 0x00089aea,lp
ram:000952d0  mov 0x5,r15
ram:000952d2  st.b r15,0xc[r29]
ram:000952d6  mov r29,r6
ram:000952d8  mov 0x1,r7
ram:000952da  jarl 0x0008d000,lp
ram:000952de  mov r29,r6
ram:000952e0  mov 0x0,r7
ram:000952e2  jarl 0x0008cfe8,lp
ram:000952e6  mov r29,r6
ram:000952e8  movea 0xec,r29,r7
ram:000952ec  jarl 0x0008cdec,lp
ram:000952f0  mov r29,r6
ram:000952f2  movea 0xfc,r29,r7
ram:000952f6  jarl 0x0008cdec,lp
ram:000952fa  mov r29,r6
ram:000952fc  movea 0x10c,r29,r7
ram:00095300  jarl 0x0008cdec,lp
ram:00095304  mov r29,r6
ram:00095306  movea 0x11c,r29,r7
ram:0009530a  jarl 0x0008cdec,lp
ram:0009530e  mov r29,r6
ram:00095310  movea 0x12c,r29,r7
ram:00095314  jarl 0x0008cdec,lp
ram:00095318  mov r29,r6
ram:0009531a  movea 0x13c,r29,r7
ram:0009531e  jarl 0x0008cdec,lp
ram:00095322  mov r29,r6
ram:00095324  movea 0x14c,r29,r7
ram:00095328  jarl 0x0008cdec,lp
ram:0009532c  mov r29,r6
ram:0009532e  movea 0x15c,r29,r7
ram:00095332  jarl 0x0008cdec,lp
ram:00095336  mov r29,r6
ram:00095338  movea 0x16c,r29,r7
ram:0009533c  jarl 0x0008cdec,lp
ram:00095340  br 0x00095380
ram:00095342  LAB_ram_00095342: mov 0xf,r14
ram:00095344  st.b r14,0xf0[r29]
ram:00095348  movea 0xec,r29,r6
ram:0009534c  mov 0x0,r7
ram:0009534e  jarl 0x00089aea,lp
ram:00095352  movea 0xec,r29,r6
ram:00095356  mov 0xc,r7
ram:00095358  movea 0x21,r0,r8
ram:0009535c  jarl 0x00089c42,lp
ram:00095360  mov 0x1,r13
ram:00095362  st.b r13,0xc[r29]
ram:00095366  mov r29,r6
ram:00095368  mov 0x1,r7
ram:0009536a  jarl 0x0008d000,lp
ram:0009536e  mov r29,r6
ram:00095370  mov 0x0,r7
ram:00095372  jarl 0x0008cfe8,lp
ram:00095376  mov r29,r6
ram:00095378  movea 0xec,r29,r7
ram:0009537c  jarl 0x0008cdec,lp
ram:00095380  LAB_ram_00095380: ld.w 0x8[sp],lp
ram:00095384  ld.w 0x0[sp],r29
ram:00095388  ld.w 0x4[sp],r28
ram:0009538c  add 0xc,sp
ram:0009538e  jmp [lp]
*/
