// FUN_ram_0005a16e @ ram:0005a16e  (718 bytes)

undefined1 FUN_ram_0005a16e(int param_1,int param_2,ushort param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_4 == 0x70) {
    iVar4 = FUN_ram_0005073e();
    iVar4 = FUN_ram_0004f75c(iVar4 + 0x15c14);
    uVar3 = (**(code **)(*(int *)(iVar4 + 0x2c) + 0xe4))
                      (*(short *)(*(int *)(iVar4 + 0x2c) + 0xe0) + iVar4,param_2,param_3,0x70);
    iVar4 = FUN_ram_0005073e();
    uVar5 = FUN_ram_0004f75c(iVar4 + 0x15c14);
    FUN_ram_000684f4(uVar5);
    return uVar3;
  }
  if (param_3 < 7) {
    uVar5 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar5,2);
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
  DAT_ram_010090a2 = !bVar1;
  DAT_ram_01008fc2 = !bVar7;
  if (param_4 == 0x12) {
    iVar4 = FUN_ram_0005f44e(&DAT_ram_010289b4,*(undefined1 *)(param_2 + 2));
    uVar5 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar5,8);
    log_printf("CPageCtrlPanel::HandleWOD - Template 0x%x requested",*(undefined1 *)(param_2 + 2));
    if (iVar4 == 0) {
      uVar5 = FUN_ram_00050d76();
      FUN_ram_0002ed06(uVar5,2);
      log_printf("Template %x not found",*(undefined1 *)(param_2 + 2));
      return 0;
    }
    *(int *)(param_1 + 0x188) = iVar4;
    FUN_ram_0004e97e(param_1,iVar4,param_1);
    FUN_ram_0004e110(param_1,param_2 + 7,param_3 - 7,0x12);
    FUN_ram_0004e05e(param_1);
    FUN_ram_0005a0d0(param_1);
    uVar5 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar5,8);
    log_printf("CPageCtrlPanel::HandleWOD - Cursor at %d",*(undefined1 *)(param_2 + 6));
    FUN_ram_0004e842(param_1,*(undefined1 *)(param_2 + 6),1);
  }
  else {
    if (param_4 != 0x13) {
      return 0;
    }
    FUN_ram_0004e110(param_1,param_2 + 7,param_3 - 7,0x13);
    FUN_ram_0004e05e(param_1);
    FUN_ram_0005a0d0(param_1);
    FUN_ram_0004e842(param_1,*(undefined1 *)(param_2 + 6),0);
  }
  iVar4 = FUN_ram_0004e562(param_1,*(char *)(param_1 + 0x17d) + -2);
  iVar6 = (**(code **)(*(int *)(iVar4 + 0x2c) + 0xd4))
                    (*(short *)(*(int *)(iVar4 + 0x2c) + 0xd0) + iVar4);
  if ((iVar6 != 0x19) &&
     (iVar6 = (**(code **)(*(int *)(iVar4 + 0x2c) + 0xd4))
                        (*(short *)(*(int *)(iVar4 + 0x2c) + 0xd0) + iVar4), iVar6 != 10)) {
    return 1;
  }
  bVar2 = *(byte *)(param_1 + 0x184);
  iVar6 = FUN_ram_0005073e();
  if ((bVar2 & 8) == 0) {
    uVar3 = FUN_ram_0005a16a(iVar6 + 0x15da4);
    iVar6 = FUN_ram_0004e562(iVar6 + 0x15da4,uVar3);
  }
  else {
    iVar6 = iVar6 + 0x15da4;
  }
  FUN_ram_00068616(iVar4,iVar6);
  if ((*(byte *)(param_1 + 0x184) & 0x10) == 0) {
    iVar6 = (**(code **)(*(int *)(iVar4 + 0x2c) + 0xd4))
                      (*(short *)(*(int *)(iVar4 + 0x2c) + 0xd0) + iVar4);
    if (iVar6 != 0x19) goto LAB_ram_0005a3d8;
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined1 *)(iVar4 + 0x69) = uVar3;
LAB_ram_0005a3d8:
  if (*(char *)(param_1 + 0xc) == '\0') {
    (**(code **)(*(int *)(iVar4 + 0x2c) + 0x1c))(*(short *)(*(int *)(iVar4 + 0x2c) + 0x18) + iVar4);
  }
  return 1;
}


/* ---- disassembly ----
ram:0005a16e  addi -0x1c,sp,sp
ram:0005a172  st.w lp,0x18[sp]
ram:0005a176  st.w r24,0x14[sp]
ram:0005a17a  st.w r25,0x10[sp]
ram:0005a17e  st.w r26,0xc[sp]
ram:0005a182  st.w r27,0x8[sp]
ram:0005a186  st.w r28,0x4[sp]
ram:0005a18a  st.w r29,0x0[sp]
ram:0005a18e  mov r6,r29
ram:0005a190  mov r7,r28
ram:0005a192  mov r8,r26
ram:0005a194  zxh r26
ram:0005a196  mov r9,r27
ram:0005a198  mov 0x0,r25
ram:0005a19a  addi -0x70,r27,r0
ram:0005a19e  bne 0x0005a1ee
ram:0005a1a0  jarl 0x0005073e,lp
ram:0005a1a4  movhi 0x1,r10,r6
ram:0005a1a8  movea 0x5c14,r6,r6
ram:0005a1ac  jarl 0x0004f75c,lp
ram:0005a1b0  mov r10,r11
ram:0005a1b2  ld.w 0x2c[r11],r10
ram:0005a1b6  mov r26,r15
ram:0005a1b8  mov r28,r7
ram:0005a1ba  ld.h 0xe0[r10],r16
ram:0005a1be  ld.w 0xe4[r10],r14
ram:0005a1c2  mov 0x5a1d2,lp
ram:0005a1c8  mov r15,r8
ram:0005a1ca  mov r16,r6
ram:0005a1cc  add r11,r6
ram:0005a1ce  mov r27,r9
ram:0005a1d0  jmp [r14]
ram:0005a1d2  mov r10,r25
ram:0005a1d4  jarl 0x0005073e,lp
ram:0005a1d8  movhi 0x1,r10,r6
ram:0005a1dc  movea 0x5c14,r6,r6
ram:0005a1e0  jarl 0x0004f75c,lp
ram:0005a1e4  mov r10,r6
ram:0005a1e6  jarl 0x000684f4,lp
ram:0005a1ea  jr 0x0005a416
ram:0005a1ee  LAB_ram_0005a1ee: cmp 0x7,r26
ram:0005a1f0  bnc 0x0005a1f6
ram:0005a1f2  jr 0x0005a3fa
ram:0005a1f6  LAB_ram_0005a1f6: ld.bu 0x3[r28],r12
ram:0005a1fa  st.b r12,0x184[r29]
ram:0005a1fe  ld.bu 0x4[r28],r11
ram:0005a202  ld.bu 0x5[r28],r17
ram:0005a206  movhi 0x101,r0,r1
ram:0005a20a  shl 0x8,r11
ram:0005a20c  or r11,r17
ram:0005a20e  st.h r17,0x186[r29]
ram:0005a212  andi 0x4,r12,r13
ram:0005a216  setfne r15
ram:0005a21a  st.b r15,0x180[r29]
ram:0005a21e  shr 0x2,r12
ram:0005a220  setfc r10
ram:0005a224  st.b r10,0x181[r29]
ram:0005a228  setfnc r10
ram:0005a22c  st.b r10,-0x6f5e[r1]
ram:0005a230  movhi 0x101,r0,r1
ram:0005a234  cmp r0,r15
ram:0005a236  setfe r10
ram:0005a23a  st.b r10,-0x703e[r1]
ram:0005a23e  addi -0x12,r27,r0
ram:0005a242  bne 0x0005a2e4
ram:0005a244  ld.bu 0x2[r28],r7
ram:0005a248  mov 0x10289b4,r6
ram:0005a24e  jarl 0x0005f44e,lp
ram:0005a252  mov r10,r24
ram:0005a254  jarl 0x00050d76,lp
ram:0005a258  mov r10,r6
ram:0005a25a  mov 0x8,r7
ram:0005a25c  jarl 0x0002ed06,lp
ram:0005a260  ld.bu 0x2[r28],r7
ram:0005a264  mov 0xcf330,r6
ram:0005a26a  jarl 0x0002ed62,lp
ram:0005a26e  cmp r0,r24
ram:0005a270  be 0x0005a2c6
ram:0005a272  st.w r24,0x188[r29]
ram:0005a276  mov r29,r6
ram:0005a278  mov r24,r7
ram:0005a27a  mov r29,r8
ram:0005a27c  jarl 0x0004e97e,lp
ram:0005a280  mov r29,r6
ram:0005a282  addi 0x7,r28,r7
ram:0005a286  addi -0x7,r26,r8
ram:0005a28a  zxh r8
ram:0005a28c  mov r27,r9
ram:0005a28e  jarl 0x0004e110,lp
ram:0005a292  mov r29,r6
ram:0005a294  jarl 0x0004e05e,lp
ram:0005a298  mov r29,r6
ram:0005a29a  jarl 0x0005a0d0,lp
ram:0005a29e  jarl 0x00050d76,lp
ram:0005a2a2  mov r10,r6
ram:0005a2a4  mov 0x8,r7
ram:0005a2a6  jarl 0x0002ed06,lp
ram:0005a2aa  ld.bu 0x6[r28],r7
ram:0005a2ae  mov 0xcf37c,r6
ram:0005a2b4  jarl 0x0002ed62,lp
ram:0005a2b8  ld.bu 0x6[r28],r7
ram:0005a2bc  mov 0x1,r8
ram:0005a2be  mov r29,r6
ram:0005a2c0  jarl 0x0004e842,lp
ram:0005a2c4  br 0x0005a318
ram:0005a2c6  LAB_ram_0005a2c6: jarl 0x00050d76,lp
ram:0005a2ca  mov r10,r6
ram:0005a2cc  mov 0x2,r7
ram:0005a2ce  jarl 0x0002ed06,lp
ram:0005a2d2  ld.bu 0x2[r28],r7
ram:0005a2d6  mov 0xcf364,r6
ram:0005a2dc  jarl 0x0002ed62,lp
ram:0005a2e0  jr 0x0005a416
ram:0005a2e4  LAB_ram_0005a2e4: addi -0x13,r27,r0
ram:0005a2e8  be 0x0005a2ee
ram:0005a2ea  jr 0x0005a416
ram:0005a2ee  LAB_ram_0005a2ee: mov r29,r6
ram:0005a2f0  addi 0x7,r28,r7
ram:0005a2f4  addi -0x7,r26,r8
ram:0005a2f8  zxh r8
ram:0005a2fa  mov r27,r9
ram:0005a2fc  jarl 0x0004e110,lp
ram:0005a300  mov r29,r6
ram:0005a302  jarl 0x0004e05e,lp
ram:0005a306  mov r29,r6
ram:0005a308  jarl 0x0005a0d0,lp
ram:0005a30c  ld.bu 0x6[r28],r7
ram:0005a310  mov 0x0,r8
ram:0005a312  mov r29,r6
ram:0005a314  jarl 0x0004e842,lp
ram:0005a318  LAB_ram_0005a318: ld.bu 0x17d[r29],r11
ram:0005a31c  mov 0x1,r25
ram:0005a31e  mov r29,r6
ram:0005a320  addi -0x2,r11,r7
ram:0005a324  zxb r7
ram:0005a326  jarl 0x0004e562,lp
ram:0005a32a  mov r10,r28
ram:0005a32c  ld.w 0x2c[r28],r10
ram:0005a330  ld.h 0xd0[r10],r14
ram:0005a334  ld.w 0xd4[r10],r13
ram:0005a338  mov 0x5a344,lp
ram:0005a33e  mov r14,r6
ram:0005a340  add r28,r6
ram:0005a342  jmp [r13]
ram:0005a344  addi -0x19,r10,r0
ram:0005a348  be 0x0005a366
ram:0005a34a  ld.w 0x2c[r28],r12
ram:0005a34e  ld.h 0xd0[r12],r11
ram:0005a352  ld.w 0xd4[r12],r10
ram:0005a356  mov 0x5a362,lp
ram:0005a35c  mov r11,r6
ram:0005a35e  add r28,r6
ram:0005a360  jmp [r10]
ram:0005a362  cmp 0xa,r10
ram:0005a364  bne 0x0005a416
ram:0005a366  LAB_ram_0005a366: ld.b 0x184[r29],r17
ram:0005a36a  andi 0x8,r17,r27
ram:0005a36e  jarl 0x0005073e,lp
ram:0005a372  cmp r0,r27
ram:0005a374  be 0x0005a384
ram:0005a376  movhi 0x1,r10,r10
ram:0005a37a  movea 0x5c14,r10,r10
ram:0005a37e  movea 0x190,r10,r7
ram:0005a382  br 0x0005a3a2
ram:0005a384  LAB_ram_0005a384: movhi 0x1,r10,r10
ram:0005a388  movea 0x5c14,r10,r10
ram:0005a38c  movea 0x190,r10,r27
ram:0005a390  mov r27,r6
ram:0005a392  jarl 0x0005a16a,lp
ram:0005a396  mov r10,r7
ram:0005a398  zxb r7
ram:0005a39a  mov r27,r6
ram:0005a39c  jarl 0x0004e562,lp
ram:0005a3a0  mov r10,r7
ram:0005a3a2  LAB_ram_0005a3a2: mov r28,r6
ram:0005a3a4  jarl 0x00068616,lp
ram:0005a3a8  ld.b 0x184[r29],r13
ram:0005a3ac  shr 0x5,r13
ram:0005a3ae  bnc 0x0005a3b4
ram:0005a3b0  mov 0x1,r10
ram:0005a3b2  br 0x0005a3d4
ram:0005a3b4  LAB_ram_0005a3b4: ld.w 0x2c[r28],r10
ram:0005a3b8  ld.h 0xd0[r10],r16
ram:0005a3bc  ld.w 0xd4[r10],r15
ram:0005a3c0  mov 0x5a3cc,lp
ram:0005a3c6  mov r16,r6
ram:0005a3c8  add r28,r6
ram:0005a3ca  jmp [r15]
ram:0005a3cc  addi -0x19,r10,r0
ram:0005a3d0  bne 0x0005a3d8
ram:0005a3d2  mov 0x0,r10
ram:0005a3d4  LAB_ram_0005a3d4: st.b r10,0x69[r28]
ram:0005a3d8  LAB_ram_0005a3d8: ld.bu 0xc[r29],r14
ram:0005a3dc  cmp r0,r14
ram:0005a3de  bne 0x0005a416
ram:0005a3e0  ld.w 0x2c[r28],r10
ram:0005a3e4  ld.h 0x18[r10],r12
ram:0005a3e8  ld.w 0x1c[r10],r11
ram:0005a3ec  mov 0x5a3f8,lp
ram:0005a3f2  mov r12,r6
ram:0005a3f4  add r28,r6
ram:0005a3f6  jmp [r11]
ram:0005a3f8  br 0x0005a416
ram:0005a3fa  LAB_ram_0005a3fa: jarl 0x00050d76,lp
ram:0005a3fe  mov r10,r6
ram:0005a400  mov 0x2,r7
ram:0005a402  jarl 0x0002ed06,lp
ram:0005a406  mov r27,r7
ram:0005a408  mov r26,r8
ram:0005a40a  mov 0xcf3a8,r6
ram:0005a410  mov 0x7,r9
ram:0005a412  jarl 0x0002ed62,lp
ram:0005a416  LAB_ram_0005a416: mov r25,r10
ram:0005a418  ld.w 0xc[sp],r26
ram:0005a41c  ld.w 0x18[sp],lp
ram:0005a420  ld.w 0x0[sp],r29
ram:0005a424  ld.w 0x4[sp],r28
ram:0005a428  ld.w 0x8[sp],r27
ram:0005a42c  ld.w 0x10[sp],r25
ram:0005a430  ld.w 0x14[sp],r24
ram:0005a434  zxb r10
ram:0005a436  addi 0x1c,sp,sp
ram:0005a43a  jmp [lp]
*/
