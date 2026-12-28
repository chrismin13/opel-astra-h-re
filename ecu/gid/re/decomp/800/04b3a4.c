// FUN_ram_0004b3a4 @ ram:0004b3a4  (484 bytes)

void FUN_ram_0004b3a4(int *param_1,short *param_2,undefined *param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sStack_28;
  short sStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  if (param_3 == (undefined *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  sStack_28 = *param_2;
  sStack_26 = param_2[1];
  FUN_ram_00068a5c(*param_1,&sStack_28);
  *(short *)(param_1 + 4) = sStack_28;
  *(short *)((int)param_1 + 0x12) = sStack_26;
  *(short *)(param_1 + 5) = param_2[2] + sStack_28;
  *(short *)((int)param_1 + 0x16) = param_2[3] + sStack_26;
  FUN_ram_000b654c(2);
  FUN_ram_000b664e(0);
  uVar3 = FUN_ram_00061b34(*param_1,param_1 + 4);
  if (DAT_ram_010089cc == 1) {
    FUN_ram_0004b0e2(&DAT_ram_010089d4,param_2);
  }
  else if (DAT_ram_010089cc == 2) {
    FUN_ram_0004b1c2(&DAT_ram_010089d4,param_3);
  }
  else if (DAT_ram_010089cc == 3) {
    uVar4 = FUN_ram_0004bd52(param_1 + 0x14);
    FUN_ram_0004b232(&DAT_ram_010089d4,uVar4,*(undefined1 *)((int)param_1 + 0x53));
  }
  else {
    if (DAT_ram_010089cc != 4) goto LAB_ram_0004b492;
    FUN_ram_0004b2dc(&DAT_ram_010089d4,param_1[0x16],param_1[0x17]);
  }
  param_3 = &DAT_ram_010089d4;
LAB_ram_0004b492:
  if (DAT_ram_010089d0 != '\0') {
    sVar1 = param_2[1];
    sVar2 = *param_2;
    sVar7 = param_2[3] + sVar1 + -1;
    sVar6 = param_2[2] + sVar2 + -1;
    FUN_ram_00068cb0(*param_1,(int)sVar2,(int)sVar1,(int)sVar6,(int)sVar1);
    FUN_ram_00068cb0(*param_1,(int)sVar6,(int)sVar1,(int)sVar6,(int)sVar7);
    FUN_ram_00068cb0(*param_1,(int)sVar6,(int)sVar7,(int)sVar2,(int)sVar7);
    FUN_ram_00068cb0(*param_1,(int)sVar2,(int)sVar7,(int)sVar2,(int)sVar1);
  }
  iVar5 = FUN_ram_0004afb8(param_1,param_3);
  if (iVar5 != 0) {
    while (iVar5 = FUN_ram_0004ae76(param_1,&uStack_24,&uStack_22), iVar5 != 0) {
      FUN_ram_0004bda6(param_1 + 6,param_1 + 0xd,param_1[1],uStack_24,uStack_22);
    }
  }
  thunk_FUN_ram_00068906(*param_1,uVar3);
  return;
}


/* ---- disassembly ----
ram:0004b3a4  addi -0x2c,sp,sp
ram:0004b3a8  st.w lp,0x28[sp]
ram:0004b3ac  st.w r23,0x24[sp]
ram:0004b3b0  st.w r24,0x20[sp]
ram:0004b3b4  st.w r25,0x1c[sp]
ram:0004b3b8  st.w r26,0x18[sp]
ram:0004b3bc  st.w r27,0x14[sp]
ram:0004b3c0  st.w r28,0x10[sp]
ram:0004b3c4  st.w r29,0xc[sp]
ram:0004b3c8  mov r6,r29
ram:0004b3ca  mov r7,r28
ram:0004b3cc  mov r8,r25
ram:0004b3ce  cmp r0,r25
ram:0004b3d0  bne 0x0004b3d6
ram:0004b3d2  jr 0x0004b562
ram:0004b3d6  LAB_ram_0004b3d6: ld.w 0x0[r29],r17
ram:0004b3da  cmp r0,r17
ram:0004b3dc  bne 0x0004b3e2
ram:0004b3de  jr 0x0004b562
ram:0004b3e2  LAB_ram_0004b3e2: ld.h 0x0[r28],r16
ram:0004b3e6  mov 0x10089d4,r27
ram:0004b3ec  ld.h 0x2[r28],r15
ram:0004b3f0  mov r17,r6
ram:0004b3f2  st.h r16,0x4[sp]
ram:0004b3f6  movea 0x4,sp,r7
ram:0004b3fa  st.h r15,0x6[sp]
ram:0004b3fe  jarl 0x00068a5c,lp
ram:0004b402  ld.h 0x4[sp],r14
ram:0004b406  ld.h 0x6[sp],r11
ram:0004b40a  st.h r14,0x10[r29]
ram:0004b40e  st.h r11,0x12[r29]
ram:0004b412  ld.hu 0x4[r28],r13
ram:0004b416  add r14,r13
ram:0004b418  st.h r13,0x14[r29]
ram:0004b41c  ld.hu 0x6[r28],r10
ram:0004b420  mov 0x2,r6
ram:0004b422  add r11,r10
ram:0004b424  st.h r10,0x16[r29]
ram:0004b428  jarl 0x000b654c,lp
ram:0004b42c  mov 0x0,r6
ram:0004b42e  jarl 0x000b664e,lp
ram:0004b432  ld.w 0x0[r29],r6
ram:0004b436  movea 0x10,r29,r7
ram:0004b43a  jarl 0x00061b34,lp
ram:0004b43e  mov r10,r23
ram:0004b440  movhi 0x101,r0,r10
ram:0004b444  ld.w -0x7634[r10],r10
ram:0004b448  cmp 0x1,r10
ram:0004b44a  bne 0x0004b456
ram:0004b44c  mov r27,r6
ram:0004b44e  mov r28,r7
ram:0004b450  jarl 0x0004b0e2,lp
ram:0004b454  br 0x0004b490
ram:0004b456  LAB_ram_0004b456: cmp 0x2,r10
ram:0004b458  bne 0x0004b464
ram:0004b45a  mov r27,r6
ram:0004b45c  mov r25,r7
ram:0004b45e  jarl 0x0004b1c2,lp
ram:0004b462  br 0x0004b490
ram:0004b464  LAB_ram_0004b464: cmp 0x3,r10
ram:0004b466  bne 0x0004b47e
ram:0004b468  movea 0x50,r29,r6
ram:0004b46c  jarl 0x0004bd52,lp
ram:0004b470  ld.bu 0x53[r29],r8
ram:0004b474  mov r27,r6
ram:0004b476  mov r10,r7
ram:0004b478  jarl 0x0004b232,lp
ram:0004b47c  br 0x0004b490
ram:0004b47e  LAB_ram_0004b47e: cmp 0x4,r10
ram:0004b480  bne 0x0004b492
ram:0004b482  ld.w 0x58[r29],r7
ram:0004b486  ld.w 0x5c[r29],r8
ram:0004b48a  mov r27,r6
ram:0004b48c  jarl 0x0004b2dc,lp
ram:0004b490  LAB_ram_0004b490: mov r27,r25
ram:0004b492  LAB_ram_0004b492: movhi 0x101,r0,r15
ram:0004b496  ld.bu -0x7630[r15],r15
ram:0004b49a  cmp r0,r15
ram:0004b49c  be 0x0004b51c
ram:0004b49e  ld.hu 0x2[r28],r26
ram:0004b4a2  ld.hu 0x6[r28],r10
ram:0004b4a6  ld.hu 0x0[r28],r27
ram:0004b4aa  ld.hu 0x4[r28],r13
ram:0004b4ae  ld.w 0x0[r29],r6
ram:0004b4b2  add r26,r10
ram:0004b4b4  addi -0x1,r10,r28
ram:0004b4b8  mov r27,r7
ram:0004b4ba  sxh r7
ram:0004b4bc  add r27,r13
ram:0004b4be  addi -0x1,r13,r24
ram:0004b4c2  mov r24,r9
ram:0004b4c4  sxh r9
ram:0004b4c6  mov r26,r8
ram:0004b4c8  sxh r8
ram:0004b4ca  st.w r8,0x0[sp]
ram:0004b4ce  jarl 0x00068cb0,lp
ram:0004b4d2  mov r26,r8
ram:0004b4d4  sxh r8
ram:0004b4d6  mov r24,r7
ram:0004b4d8  sxh r7
ram:0004b4da  mov r7,r9
ram:0004b4dc  ld.w 0x0[r29],r6
ram:0004b4e0  mov r28,r10
ram:0004b4e2  sxh r10
ram:0004b4e4  st.w r10,0x0[sp]
ram:0004b4e8  jarl 0x00068cb0,lp
ram:0004b4ec  mov r24,r7
ram:0004b4ee  sxh r7
ram:0004b4f0  mov r27,r9
ram:0004b4f2  sxh r9
ram:0004b4f4  ld.w 0x0[r29],r6
ram:0004b4f8  mov r28,r8
ram:0004b4fa  sxh r8
ram:0004b4fc  st.w r8,0x0[sp]
ram:0004b500  jarl 0x00068cb0,lp
ram:0004b504  mov r28,r8
ram:0004b506  sxh r8
ram:0004b508  mov r27,r7
ram:0004b50a  sxh r7
ram:0004b50c  ld.w 0x0[r29],r6
ram:0004b510  sxh r26
ram:0004b512  st.w r26,0x0[sp]
ram:0004b516  mov r7,r9
ram:0004b518  jarl 0x00068cb0,lp
ram:0004b51c  LAB_ram_0004b51c: mov r29,r6
ram:0004b51e  mov r25,r7
ram:0004b520  jarl 0x0004afb8,lp
ram:0004b524  cmp r0,r10
ram:0004b526  be 0x0004b558
ram:0004b528  br 0x0004b546
ram:0004b52a  LAB_ram_0004b52a: ld.hu 0xa[sp],r15
ram:0004b52e  ld.w 0x4[r29],r8
ram:0004b532  ld.hu 0x8[sp],r9
ram:0004b536  movea 0x18,r29,r6
ram:0004b53a  st.w r15,0x0[sp]
ram:0004b53e  movea 0x34,r29,r7
ram:0004b542  jarl 0x0004bda6,lp
ram:0004b546  LAB_ram_0004b546: mov r29,r6
ram:0004b548  movea 0x8,sp,r7
ram:0004b54c  movea 0xa,sp,r8
ram:0004b550  jarl 0x0004ae76,lp
ram:0004b554  cmp r0,r10
ram:0004b556  bne 0x0004b52a
ram:0004b558  LAB_ram_0004b558: ld.w 0x0[r29],r6
ram:0004b55c  mov r23,r7
ram:0004b55e  jarl 0x00061b6a,lp
ram:0004b562  LAB_ram_0004b562: ld.w 0x24[sp],r23
ram:0004b566  ld.w 0x20[sp],r24
ram:0004b56a  ld.w 0x1c[sp],r25
ram:0004b56e  ld.w 0x18[sp],r26
ram:0004b572  ld.w 0x14[sp],r27
ram:0004b576  ld.w 0x10[sp],r28
ram:0004b57a  ld.w 0xc[sp],r29
ram:0004b57e  ld.w 0x28[sp],lp
ram:0004b582  addi 0x2c,sp,sp
ram:0004b586  jmp [lp]
*/
