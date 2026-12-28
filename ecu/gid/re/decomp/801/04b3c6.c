// FUN_ram_0004b3c6 @ ram:0004b3c6  (484 bytes)

void FUN_ram_0004b3c6(int *param_1,short *param_2,undefined *param_3)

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
  FUN_ram_00068a96(*param_1,&sStack_28);
  *(short *)(param_1 + 4) = sStack_28;
  *(short *)((int)param_1 + 0x12) = sStack_26;
  *(short *)(param_1 + 5) = param_2[2] + sStack_28;
  *(short *)((int)param_1 + 0x16) = param_2[3] + sStack_26;
  FUN_ram_000b740c(2);
  FUN_ram_000b750e(0);
  uVar3 = FUN_ram_00061b6e(*param_1,param_1 + 4);
  if (DAT_ram_010089d0 == 1) {
    FUN_ram_0004b104(&DAT_ram_010089d8,param_2);
  }
  else if (DAT_ram_010089d0 == 2) {
    FUN_ram_0004b1e4(&DAT_ram_010089d8,param_3);
  }
  else if (DAT_ram_010089d0 == 3) {
    uVar4 = FUN_ram_0004bd74(param_1 + 0x14);
    FUN_ram_0004b254(&DAT_ram_010089d8,uVar4,*(undefined1 *)((int)param_1 + 0x53));
  }
  else {
    if (DAT_ram_010089d0 != 4) goto LAB_ram_0004b4b4;
    FUN_ram_0004b2fe(&DAT_ram_010089d8,param_1[0x16],param_1[0x17]);
  }
  param_3 = &DAT_ram_010089d8;
LAB_ram_0004b4b4:
  if (DAT_ram_010089d4 != '\0') {
    sVar1 = param_2[1];
    sVar2 = *param_2;
    sVar7 = param_2[3] + sVar1 + -1;
    sVar6 = param_2[2] + sVar2 + -1;
    FUN_ram_00068cea(*param_1,(int)sVar2,(int)sVar1,(int)sVar6,(int)sVar1);
    FUN_ram_00068cea(*param_1,(int)sVar6,(int)sVar1,(int)sVar6,(int)sVar7);
    FUN_ram_00068cea(*param_1,(int)sVar6,(int)sVar7,(int)sVar2,(int)sVar7);
    FUN_ram_00068cea(*param_1,(int)sVar2,(int)sVar7,(int)sVar2,(int)sVar1);
  }
  iVar5 = FUN_ram_0004afda(param_1,param_3);
  if (iVar5 != 0) {
    while (iVar5 = FUN_ram_0004ae98(param_1,&uStack_24,&uStack_22), iVar5 != 0) {
      FUN_ram_0004bdc8(param_1 + 6,param_1 + 0xd,param_1[1],uStack_24,uStack_22);
    }
  }
  thunk_FUN_ram_00068940(*param_1,uVar3);
  return;
}


/* ---- disassembly ----
ram:0004b3c6  addi -0x2c,sp,sp
ram:0004b3ca  st.w lp,0x28[sp]
ram:0004b3ce  st.w r23,0x24[sp]
ram:0004b3d2  st.w r24,0x20[sp]
ram:0004b3d6  st.w r25,0x1c[sp]
ram:0004b3da  st.w r26,0x18[sp]
ram:0004b3de  st.w r27,0x14[sp]
ram:0004b3e2  st.w r28,0x10[sp]
ram:0004b3e6  st.w r29,0xc[sp]
ram:0004b3ea  mov r6,r29
ram:0004b3ec  mov r7,r28
ram:0004b3ee  mov r8,r25
ram:0004b3f0  cmp r0,r25
ram:0004b3f2  bne 0x0004b3f8
ram:0004b3f4  jr 0x0004b584
ram:0004b3f8  LAB_ram_0004b3f8: ld.w 0x0[r29],r17
ram:0004b3fc  cmp r0,r17
ram:0004b3fe  bne 0x0004b404
ram:0004b400  jr 0x0004b584
ram:0004b404  LAB_ram_0004b404: ld.h 0x0[r28],r16
ram:0004b408  mov 0x10089d8,r27
ram:0004b40e  ld.h 0x2[r28],r15
ram:0004b412  mov r17,r6
ram:0004b414  st.h r16,0x4[sp]
ram:0004b418  movea 0x4,sp,r7
ram:0004b41c  st.h r15,0x6[sp]
ram:0004b420  jarl 0x00068a96,lp
ram:0004b424  ld.h 0x4[sp],r14
ram:0004b428  ld.h 0x6[sp],r11
ram:0004b42c  st.h r14,0x10[r29]
ram:0004b430  st.h r11,0x12[r29]
ram:0004b434  ld.hu 0x4[r28],r13
ram:0004b438  add r14,r13
ram:0004b43a  st.h r13,0x14[r29]
ram:0004b43e  ld.hu 0x6[r28],r10
ram:0004b442  mov 0x2,r6
ram:0004b444  add r11,r10
ram:0004b446  st.h r10,0x16[r29]
ram:0004b44a  jarl 0x000b740c,lp
ram:0004b44e  mov 0x0,r6
ram:0004b450  jarl 0x000b750e,lp
ram:0004b454  ld.w 0x0[r29],r6
ram:0004b458  movea 0x10,r29,r7
ram:0004b45c  jarl 0x00061b6e,lp
ram:0004b460  mov r10,r23
ram:0004b462  movhi 0x101,r0,r10
ram:0004b466  ld.w -0x7630[r10],r10
ram:0004b46a  cmp 0x1,r10
ram:0004b46c  bne 0x0004b478
ram:0004b46e  mov r27,r6
ram:0004b470  mov r28,r7
ram:0004b472  jarl 0x0004b104,lp
ram:0004b476  br 0x0004b4b2
ram:0004b478  LAB_ram_0004b478: cmp 0x2,r10
ram:0004b47a  bne 0x0004b486
ram:0004b47c  mov r27,r6
ram:0004b47e  mov r25,r7
ram:0004b480  jarl 0x0004b1e4,lp
ram:0004b484  br 0x0004b4b2
ram:0004b486  LAB_ram_0004b486: cmp 0x3,r10
ram:0004b488  bne 0x0004b4a0
ram:0004b48a  movea 0x50,r29,r6
ram:0004b48e  jarl 0x0004bd74,lp
ram:0004b492  ld.bu 0x53[r29],r8
ram:0004b496  mov r27,r6
ram:0004b498  mov r10,r7
ram:0004b49a  jarl 0x0004b254,lp
ram:0004b49e  br 0x0004b4b2
ram:0004b4a0  LAB_ram_0004b4a0: cmp 0x4,r10
ram:0004b4a2  bne 0x0004b4b4
ram:0004b4a4  ld.w 0x58[r29],r7
ram:0004b4a8  ld.w 0x5c[r29],r8
ram:0004b4ac  mov r27,r6
ram:0004b4ae  jarl 0x0004b2fe,lp
ram:0004b4b2  LAB_ram_0004b4b2: mov r27,r25
ram:0004b4b4  LAB_ram_0004b4b4: movhi 0x101,r0,r15
ram:0004b4b8  ld.bu -0x762c[r15],r15
ram:0004b4bc  cmp r0,r15
ram:0004b4be  be 0x0004b53e
ram:0004b4c0  ld.hu 0x2[r28],r26
ram:0004b4c4  ld.hu 0x6[r28],r10
ram:0004b4c8  ld.hu 0x0[r28],r27
ram:0004b4cc  ld.hu 0x4[r28],r13
ram:0004b4d0  ld.w 0x0[r29],r6
ram:0004b4d4  add r26,r10
ram:0004b4d6  addi -0x1,r10,r28
ram:0004b4da  mov r27,r7
ram:0004b4dc  sxh r7
ram:0004b4de  add r27,r13
ram:0004b4e0  addi -0x1,r13,r24
ram:0004b4e4  mov r24,r9
ram:0004b4e6  sxh r9
ram:0004b4e8  mov r26,r8
ram:0004b4ea  sxh r8
ram:0004b4ec  st.w r8,0x0[sp]
ram:0004b4f0  jarl 0x00068cea,lp
ram:0004b4f4  mov r26,r8
ram:0004b4f6  sxh r8
ram:0004b4f8  mov r24,r7
ram:0004b4fa  sxh r7
ram:0004b4fc  mov r7,r9
ram:0004b4fe  ld.w 0x0[r29],r6
ram:0004b502  mov r28,r10
ram:0004b504  sxh r10
ram:0004b506  st.w r10,0x0[sp]
ram:0004b50a  jarl 0x00068cea,lp
ram:0004b50e  mov r24,r7
ram:0004b510  sxh r7
ram:0004b512  mov r27,r9
ram:0004b514  sxh r9
ram:0004b516  ld.w 0x0[r29],r6
ram:0004b51a  mov r28,r8
ram:0004b51c  sxh r8
ram:0004b51e  st.w r8,0x0[sp]
ram:0004b522  jarl 0x00068cea,lp
ram:0004b526  mov r28,r8
ram:0004b528  sxh r8
ram:0004b52a  mov r27,r7
ram:0004b52c  sxh r7
ram:0004b52e  ld.w 0x0[r29],r6
ram:0004b532  sxh r26
ram:0004b534  st.w r26,0x0[sp]
ram:0004b538  mov r7,r9
ram:0004b53a  jarl 0x00068cea,lp
ram:0004b53e  LAB_ram_0004b53e: mov r29,r6
ram:0004b540  mov r25,r7
ram:0004b542  jarl 0x0004afda,lp
ram:0004b546  cmp r0,r10
ram:0004b548  be 0x0004b57a
ram:0004b54a  br 0x0004b568
ram:0004b54c  LAB_ram_0004b54c: ld.hu 0xa[sp],r15
ram:0004b550  ld.w 0x4[r29],r8
ram:0004b554  ld.hu 0x8[sp],r9
ram:0004b558  movea 0x18,r29,r6
ram:0004b55c  st.w r15,0x0[sp]
ram:0004b560  movea 0x34,r29,r7
ram:0004b564  jarl 0x0004bdc8,lp
ram:0004b568  LAB_ram_0004b568: mov r29,r6
ram:0004b56a  movea 0x8,sp,r7
ram:0004b56e  movea 0xa,sp,r8
ram:0004b572  jarl 0x0004ae98,lp
ram:0004b576  cmp r0,r10
ram:0004b578  bne 0x0004b54c
ram:0004b57a  LAB_ram_0004b57a: ld.w 0x0[r29],r6
ram:0004b57e  mov r23,r7
ram:0004b580  jarl 0x00061ba4,lp
ram:0004b584  LAB_ram_0004b584: ld.w 0x24[sp],r23
ram:0004b588  ld.w 0x20[sp],r24
ram:0004b58c  ld.w 0x1c[sp],r25
ram:0004b590  ld.w 0x18[sp],r26
ram:0004b594  ld.w 0x14[sp],r27
ram:0004b598  ld.w 0x10[sp],r28
ram:0004b59c  ld.w 0xc[sp],r29
ram:0004b5a0  ld.w 0x28[sp],lp
ram:0004b5a4  addi 0x2c,sp,sp
ram:0004b5a8  jmp [lp]
*/
