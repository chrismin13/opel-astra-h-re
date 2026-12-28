// FUN_ram_0005a1a8 @ ram:0005a1a8  (718 bytes)

undefined1 FUN_ram_0005a1a8(int param_1,int param_2,ushort param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_4 == 0x70) {
    iVar4 = FUN_ram_00050760();
    iVar4 = FUN_ram_0004f77e(iVar4 + 0x15c14);
    uVar3 = (**(code **)(*(int *)(iVar4 + 0x2c) + 0xe4))
                      (*(short *)(*(int *)(iVar4 + 0x2c) + 0xe0) + iVar4,param_2,param_3,0x70);
    iVar4 = FUN_ram_00050760();
    uVar5 = FUN_ram_0004f77e(iVar4 + 0x15c14);
    FUN_ram_0006852e(uVar5);
    return uVar3;
  }
  if (param_3 < 7) {
    uVar5 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar5,2);
    log_printf("Dropped WOD message (0x%x) due to too small (%d), Required size at least: %d",
               param_4,param_3,7);
    return 0;
  }
  bVar2 = *(byte *)(param_2 + 3);
  *(byte *)(param_1 + 0x184) = bVar2;
  *(ushort *)(param_1 + 0x186) = CONCAT11(*(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5))
  ;
  bVar7 = (bVar2 & 4) != 0;
  *(bool *)(param_1 + 0x180) = bVar7;
  bVar1 = (bVar2 & 2) != 0;
  *(bool *)(param_1 + 0x181) = bVar1;
  DAT_ram_010090a6 = !bVar1;
  DAT_ram_01008fc6 = !bVar7;
  if (param_4 == 0x12) {
    iVar4 = FUN_ram_0005f488(&DAT_ram_01028ae4,*(undefined1 *)(param_2 + 2));
    uVar5 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar5,8);
    log_printf("CPageCtrlPanel::HandleWOD - Template 0x%x requested",*(undefined1 *)(param_2 + 2));
    if (iVar4 == 0) {
      uVar5 = FUN_ram_00050d98();
      FUN_ram_0002ea64(uVar5,2);
      log_printf("Template %x not found",*(undefined1 *)(param_2 + 2));
      return 0;
    }
    *(int *)(param_1 + 0x188) = iVar4;
    FUN_ram_0004e9a0(param_1,iVar4,param_1);
    FUN_ram_0004e132(param_1,param_2 + 7,param_3 - 7,0x12);
    FUN_ram_0004e080(param_1);
    FUN_ram_0005a10a(param_1);
    uVar5 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar5,8);
    log_printf("CPageCtrlPanel::HandleWOD - Cursor at %d",*(undefined1 *)(param_2 + 6));
    FUN_ram_0004e864(param_1,*(undefined1 *)(param_2 + 6),1);
  }
  else {
    if (param_4 != 0x13) {
      return 0;
    }
    FUN_ram_0004e132(param_1,param_2 + 7,param_3 - 7,0x13);
    FUN_ram_0004e080(param_1);
    FUN_ram_0005a10a(param_1);
    FUN_ram_0004e864(param_1,*(undefined1 *)(param_2 + 6),0);
  }
  iVar4 = FUN_ram_0004e584(param_1,*(char *)(param_1 + 0x17d) + -2);
  iVar6 = (**(code **)(*(int *)(iVar4 + 0x2c) + 0xd4))
                    (*(short *)(*(int *)(iVar4 + 0x2c) + 0xd0) + iVar4);
  if ((iVar6 != 0x19) &&
     (iVar6 = (**(code **)(*(int *)(iVar4 + 0x2c) + 0xd4))
                        (*(short *)(*(int *)(iVar4 + 0x2c) + 0xd0) + iVar4), iVar6 != 10)) {
    return 1;
  }
  bVar2 = *(byte *)(param_1 + 0x184);
  iVar6 = FUN_ram_00050760();
  if ((bVar2 & 8) == 0) {
    uVar3 = FUN_ram_0005a1a4(iVar6 + 0x15da4);
    iVar6 = FUN_ram_0004e584(iVar6 + 0x15da4,uVar3);
  }
  else {
    iVar6 = iVar6 + 0x15da4;
  }
  FUN_ram_00068650(iVar4,iVar6);
  if ((*(byte *)(param_1 + 0x184) & 0x10) == 0) {
    iVar6 = (**(code **)(*(int *)(iVar4 + 0x2c) + 0xd4))
                      (*(short *)(*(int *)(iVar4 + 0x2c) + 0xd0) + iVar4);
    if (iVar6 != 0x19) goto LAB_ram_0005a412;
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined1 *)(iVar4 + 0x69) = uVar3;
LAB_ram_0005a412:
  if (*(char *)(param_1 + 0xc) == '\0') {
    (**(code **)(*(int *)(iVar4 + 0x2c) + 0x1c))(*(short *)(*(int *)(iVar4 + 0x2c) + 0x18) + iVar4);
  }
  return 1;
}


/* ---- disassembly ----
ram:0005a1a8  addi -0x1c,sp,sp
ram:0005a1ac  st.w lp,0x18[sp]
ram:0005a1b0  st.w r24,0x14[sp]
ram:0005a1b4  st.w r25,0x10[sp]
ram:0005a1b8  st.w r26,0xc[sp]
ram:0005a1bc  st.w r27,0x8[sp]
ram:0005a1c0  st.w r28,0x4[sp]
ram:0005a1c4  st.w r29,0x0[sp]
ram:0005a1c8  mov r6,r29
ram:0005a1ca  mov r7,r28
ram:0005a1cc  mov r8,r26
ram:0005a1ce  zxh r26
ram:0005a1d0  mov r9,r27
ram:0005a1d2  mov 0x0,r25
ram:0005a1d4  addi -0x70,r27,r0
ram:0005a1d8  bne 0x0005a228
ram:0005a1da  jarl 0x00050760,lp
ram:0005a1de  movhi 0x1,r10,r6
ram:0005a1e2  movea 0x5c14,r6,r6
ram:0005a1e6  jarl 0x0004f77e,lp
ram:0005a1ea  mov r10,r11
ram:0005a1ec  ld.w 0x2c[r11],r10
ram:0005a1f0  mov r26,r15
ram:0005a1f2  mov r28,r7
ram:0005a1f4  ld.h 0xe0[r10],r16
ram:0005a1f8  ld.w 0xe4[r10],r14
ram:0005a1fc  mov 0x5a20c,lp
ram:0005a202  mov r15,r8
ram:0005a204  mov r16,r6
ram:0005a206  add r11,r6
ram:0005a208  mov r27,r9
ram:0005a20a  jmp [r14]
ram:0005a20c  mov r10,r25
ram:0005a20e  jarl 0x00050760,lp
ram:0005a212  movhi 0x1,r10,r6
ram:0005a216  movea 0x5c14,r6,r6
ram:0005a21a  jarl 0x0004f77e,lp
ram:0005a21e  mov r10,r6
ram:0005a220  jarl 0x0006852e,lp
ram:0005a224  jr 0x0005a450
ram:0005a228  LAB_ram_0005a228: cmp 0x7,r26
ram:0005a22a  bnc 0x0005a230
ram:0005a22c  jr 0x0005a434
ram:0005a230  LAB_ram_0005a230: ld.bu 0x3[r28],r12
ram:0005a234  st.b r12,0x184[r29]
ram:0005a238  ld.bu 0x4[r28],r11
ram:0005a23c  ld.bu 0x5[r28],r17
ram:0005a240  movhi 0x101,r0,r1
ram:0005a244  shl 0x8,r11
ram:0005a246  or r11,r17
ram:0005a248  st.h r17,0x186[r29]
ram:0005a24c  andi 0x4,r12,r13
ram:0005a250  setfne r15
ram:0005a254  st.b r15,0x180[r29]
ram:0005a258  shr 0x2,r12
ram:0005a25a  setfc r10
ram:0005a25e  st.b r10,0x181[r29]
ram:0005a262  setfnc r10
ram:0005a266  st.b r10,-0x6f5a[r1]
ram:0005a26a  movhi 0x101,r0,r1
ram:0005a26e  cmp r0,r15
ram:0005a270  setfe r10
ram:0005a274  st.b r10,-0x703a[r1]
ram:0005a278  addi -0x12,r27,r0
ram:0005a27c  bne 0x0005a31e
ram:0005a27e  ld.bu 0x2[r28],r7
ram:0005a282  mov 0x1028ae4,r6
ram:0005a288  jarl 0x0005f488,lp
ram:0005a28c  mov r10,r24
ram:0005a28e  jarl 0x00050d98,lp
ram:0005a292  mov r10,r6
ram:0005a294  mov 0x8,r7
ram:0005a296  jarl 0x0002ea64,lp
ram:0005a29a  ld.bu 0x2[r28],r7
ram:0005a29e  mov 0xd0354,r6
ram:0005a2a4  jarl 0x0002eac0,lp
ram:0005a2a8  cmp r0,r24
ram:0005a2aa  be 0x0005a300
ram:0005a2ac  st.w r24,0x188[r29]
ram:0005a2b0  mov r29,r6
ram:0005a2b2  mov r24,r7
ram:0005a2b4  mov r29,r8
ram:0005a2b6  jarl 0x0004e9a0,lp
ram:0005a2ba  mov r29,r6
ram:0005a2bc  addi 0x7,r28,r7
ram:0005a2c0  addi -0x7,r26,r8
ram:0005a2c4  zxh r8
ram:0005a2c6  mov r27,r9
ram:0005a2c8  jarl 0x0004e132,lp
ram:0005a2cc  mov r29,r6
ram:0005a2ce  jarl 0x0004e080,lp
ram:0005a2d2  mov r29,r6
ram:0005a2d4  jarl 0x0005a10a,lp
ram:0005a2d8  jarl 0x00050d98,lp
ram:0005a2dc  mov r10,r6
ram:0005a2de  mov 0x8,r7
ram:0005a2e0  jarl 0x0002ea64,lp
ram:0005a2e4  ld.bu 0x6[r28],r7
ram:0005a2e8  mov 0xd03a0,r6
ram:0005a2ee  jarl 0x0002eac0,lp
ram:0005a2f2  ld.bu 0x6[r28],r7
ram:0005a2f6  mov 0x1,r8
ram:0005a2f8  mov r29,r6
ram:0005a2fa  jarl 0x0004e864,lp
ram:0005a2fe  br 0x0005a352
ram:0005a300  LAB_ram_0005a300: jarl 0x00050d98,lp
ram:0005a304  mov r10,r6
ram:0005a306  mov 0x2,r7
ram:0005a308  jarl 0x0002ea64,lp
ram:0005a30c  ld.bu 0x2[r28],r7
ram:0005a310  mov 0xd0388,r6
ram:0005a316  jarl 0x0002eac0,lp
ram:0005a31a  jr 0x0005a450
ram:0005a31e  LAB_ram_0005a31e: addi -0x13,r27,r0
ram:0005a322  be 0x0005a328
ram:0005a324  jr 0x0005a450
ram:0005a328  LAB_ram_0005a328: mov r29,r6
ram:0005a32a  addi 0x7,r28,r7
ram:0005a32e  addi -0x7,r26,r8
ram:0005a332  zxh r8
ram:0005a334  mov r27,r9
ram:0005a336  jarl 0x0004e132,lp
ram:0005a33a  mov r29,r6
ram:0005a33c  jarl 0x0004e080,lp
ram:0005a340  mov r29,r6
ram:0005a342  jarl 0x0005a10a,lp
ram:0005a346  ld.bu 0x6[r28],r7
ram:0005a34a  mov 0x0,r8
ram:0005a34c  mov r29,r6
ram:0005a34e  jarl 0x0004e864,lp
ram:0005a352  LAB_ram_0005a352: ld.bu 0x17d[r29],r11
ram:0005a356  mov 0x1,r25
ram:0005a358  mov r29,r6
ram:0005a35a  addi -0x2,r11,r7
ram:0005a35e  zxb r7
ram:0005a360  jarl 0x0004e584,lp
ram:0005a364  mov r10,r28
ram:0005a366  ld.w 0x2c[r28],r10
ram:0005a36a  ld.h 0xd0[r10],r14
ram:0005a36e  ld.w 0xd4[r10],r13
ram:0005a372  mov 0x5a37e,lp
ram:0005a378  mov r14,r6
ram:0005a37a  add r28,r6
ram:0005a37c  jmp [r13]
ram:0005a37e  addi -0x19,r10,r0
ram:0005a382  be 0x0005a3a0
ram:0005a384  ld.w 0x2c[r28],r12
ram:0005a388  ld.h 0xd0[r12],r11
ram:0005a38c  ld.w 0xd4[r12],r10
ram:0005a390  mov 0x5a39c,lp
ram:0005a396  mov r11,r6
ram:0005a398  add r28,r6
ram:0005a39a  jmp [r10]
ram:0005a39c  cmp 0xa,r10
ram:0005a39e  bne 0x0005a450
ram:0005a3a0  LAB_ram_0005a3a0: ld.b 0x184[r29],r17
ram:0005a3a4  andi 0x8,r17,r27
ram:0005a3a8  jarl 0x00050760,lp
ram:0005a3ac  cmp r0,r27
ram:0005a3ae  be 0x0005a3be
ram:0005a3b0  movhi 0x1,r10,r10
ram:0005a3b4  movea 0x5c14,r10,r10
ram:0005a3b8  movea 0x190,r10,r7
ram:0005a3bc  br 0x0005a3dc
ram:0005a3be  LAB_ram_0005a3be: movhi 0x1,r10,r10
ram:0005a3c2  movea 0x5c14,r10,r10
ram:0005a3c6  movea 0x190,r10,r27
ram:0005a3ca  mov r27,r6
ram:0005a3cc  jarl 0x0005a1a4,lp
ram:0005a3d0  mov r10,r7
ram:0005a3d2  zxb r7
ram:0005a3d4  mov r27,r6
ram:0005a3d6  jarl 0x0004e584,lp
ram:0005a3da  mov r10,r7
ram:0005a3dc  LAB_ram_0005a3dc: mov r28,r6
ram:0005a3de  jarl 0x00068650,lp
ram:0005a3e2  ld.b 0x184[r29],r13
ram:0005a3e6  shr 0x5,r13
ram:0005a3e8  bnc 0x0005a3ee
ram:0005a3ea  mov 0x1,r10
ram:0005a3ec  br 0x0005a40e
ram:0005a3ee  LAB_ram_0005a3ee: ld.w 0x2c[r28],r10
ram:0005a3f2  ld.h 0xd0[r10],r16
ram:0005a3f6  ld.w 0xd4[r10],r15
ram:0005a3fa  mov 0x5a406,lp
ram:0005a400  mov r16,r6
ram:0005a402  add r28,r6
ram:0005a404  jmp [r15]
ram:0005a406  addi -0x19,r10,r0
ram:0005a40a  bne 0x0005a412
ram:0005a40c  mov 0x0,r10
ram:0005a40e  LAB_ram_0005a40e: st.b r10,0x69[r28]
ram:0005a412  LAB_ram_0005a412: ld.bu 0xc[r29],r14
ram:0005a416  cmp r0,r14
ram:0005a418  bne 0x0005a450
ram:0005a41a  ld.w 0x2c[r28],r10
ram:0005a41e  ld.h 0x18[r10],r12
ram:0005a422  ld.w 0x1c[r10],r11
ram:0005a426  mov 0x5a432,lp
ram:0005a42c  mov r12,r6
ram:0005a42e  add r28,r6
ram:0005a430  jmp [r11]
ram:0005a432  br 0x0005a450
ram:0005a434  LAB_ram_0005a434: jarl 0x00050d98,lp
ram:0005a438  mov r10,r6
ram:0005a43a  mov 0x2,r7
ram:0005a43c  jarl 0x0002ea64,lp
ram:0005a440  mov r27,r7
ram:0005a442  mov r26,r8
ram:0005a444  mov 0xd03cc,r6
ram:0005a44a  mov 0x7,r9
ram:0005a44c  jarl 0x0002eac0,lp
ram:0005a450  LAB_ram_0005a450: mov r25,r10
ram:0005a452  ld.w 0xc[sp],r26
ram:0005a456  ld.w 0x18[sp],lp
ram:0005a45a  ld.w 0x0[sp],r29
ram:0005a45e  ld.w 0x4[sp],r28
ram:0005a462  ld.w 0x8[sp],r27
ram:0005a466  ld.w 0x10[sp],r25
ram:0005a46a  ld.w 0x14[sp],r24
ram:0005a46e  zxb r10
ram:0005a470  addi 0x1c,sp,sp
ram:0005a474  jmp [lp]
*/
