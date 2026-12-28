// FUN_ram_0004c466 @ ram:0004c466  (402 bytes)

void FUN_ram_0004c466(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  
  DAT_ram_01008f2c = 1;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  uVar1 = FUN_ram_0004b832(*(undefined2 *)(param_2 + 6),*(undefined1 *)((int)param_2 + 3));
  uVar6 = FUN_ram_0005eea0(&DAT_ram_010289b4,uVar1);
  FUN_ram_000b652e(uVar6);
  uVar7 = FUN_ram_0004b98e(param_1,param_2,param_3,&uStack_1e,&uStack_1d);
  uVar6 = FUN_ram_0004bd0a(param_1);
  sVar2 = FUN_ram_0004b8ba(param_1,param_2,(int)DAT_ram_01008f4e,(int)DAT_ram_01008f52,uVar6,0);
  uVar1 = DAT_ram_01008f2c;
  DAT_ram_010003b9 = uStack_1e;
  DAT_ram_010003ba = uStack_1d;
  DAT_ram_010003bc = 0;
  DAT_ram_01008f54 = sVar2;
  sVar3 = FUN_ram_0004bcde(param_1,DAT_ram_01008f2c);
  sVar4 = FUN_ram_0004bcd2(param_1,uVar1);
  uVar5 = thunk_FUN_ram_000ba408();
  uVar8 = FUN_ram_0004b8ba(param_1,param_2,(int)(short)(sVar2 + sVar3),
                           (int)(short)(sVar4 + sVar2 + sVar3),uVar5,1);
  FUN_ram_000b6484((int)*(short *)(*DAT_ram_01008f48 + 0x10) + (uVar7 & 0xffff),
                   (int)*(short *)(*DAT_ram_01008f48 + 0x12) + (uVar8 & 0xffff));
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  uVar6 = param_2[6];
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  param_1[6] = uVar6;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  DAT_ram_010003b8 = 0;
  return;
}


/* ---- disassembly ----
ram:0004c466  addi -0x28,sp,sp
ram:0004c46a  st.w lp,0x24[sp]
ram:0004c46e  st.w r28,0x10[sp]
ram:0004c472  mov r7,r28
ram:0004c474  st.w r29,0xc[sp]
ram:0004c478  mov r6,r29
ram:0004c47a  st.w r24,0x20[sp]
ram:0004c47e  st.w r25,0x1c[sp]
ram:0004c482  st.w r27,0x14[sp]
ram:0004c486  mov 0x1,r17
ram:0004c488  st.w r26,0x18[sp]
ram:0004c48c  movhi 0x101,r0,r26
ram:0004c490  st.b r17,-0x70d4[r26]
ram:0004c494  st.h r0,0x1a[r29]
ram:0004c498  ld.hu 0x18[r28],r6
ram:0004c49c  ld.bu 0x3[r28],r7
ram:0004c4a0  mov r8,r27
ram:0004c4a2  jarl 0x0004b832,lp
ram:0004c4a6  mov r10,r7
ram:0004c4a8  zxb r7
ram:0004c4aa  mov 0x10289b4,r6
ram:0004c4b0  jarl 0x0005eea0,lp
ram:0004c4b4  mov r10,r6
ram:0004c4b6  jarl 0x000b652e,lp
ram:0004c4ba  mov r29,r6
ram:0004c4bc  mov r28,r7
ram:0004c4be  mov r27,r8
ram:0004c4c0  movea 0xb,sp,r14
ram:0004c4c4  st.w r14,0x0[sp]
ram:0004c4c8  movea 0xa,sp,r9
ram:0004c4cc  jarl 0x0004b98e,lp
ram:0004c4d0  mov r10,r25
ram:0004c4d2  zxh r25
ram:0004c4d4  mov r29,r6
ram:0004c4d6  jarl 0x0004bd0a,lp
ram:0004c4da  mov r29,r6
ram:0004c4dc  movhi 0x101,r0,r8
ram:0004c4e0  ld.h -0x70b2[r8],r8
ram:0004c4e4  movhi 0x101,r0,r9
ram:0004c4e8  ld.h -0x70ae[r9],r9
ram:0004c4ec  st.w r0,0x4[sp]
ram:0004c4f0  st.w r10,0x0[sp]
ram:0004c4f4  mov r28,r7
ram:0004c4f6  jarl 0x0004b8ba,lp
ram:0004c4fa  movhi 0x101,r0,r27
ram:0004c4fe  st.h r10,-0x70ac[r27]
ram:0004c502  ld.bu 0xa[sp],r11
ram:0004c506  movhi 0x100,r0,r1
ram:0004c50a  st.b r11,0x3b9[r1]
ram:0004c50e  ld.bu 0xb[sp],r10
ram:0004c512  movhi 0x100,r0,r1
ram:0004c516  st.b r10,0x3ba[r1]
ram:0004c51a  movhi 0x100,r0,r1
ram:0004c51e  st.h r0,0x3bc[r1]
ram:0004c522  ld.bu -0x70d4[r26],r26
ram:0004c526  ld.h -0x70ac[r27],r27
ram:0004c52a  mov r29,r6
ram:0004c52c  mov r26,r7
ram:0004c52e  jarl 0x0004bcde,lp
ram:0004c532  add r10,r27
ram:0004c534  sxh r27
ram:0004c536  mov r29,r6
ram:0004c538  mov r26,r7
ram:0004c53a  jarl 0x0004bcd2,lp
ram:0004c53e  add r27,r10
ram:0004c540  mov r10,r26
ram:0004c542  sxh r26
ram:0004c544  jarl 0x000b6468,lp
ram:0004c548  mov r29,r6
ram:0004c54a  mov r28,r7
ram:0004c54c  mov r27,r8
ram:0004c54e  mov r26,r9
ram:0004c550  zxh r10
ram:0004c552  st.w r10,0x0[sp]
ram:0004c556  mov 0x1,r15
ram:0004c558  st.w r15,0x4[sp]
ram:0004c55c  jarl 0x0004b8ba,lp
ram:0004c560  movhi 0x101,r0,r11
ram:0004c564  ld.w -0x70b8[r11],r11
ram:0004c568  ld.w 0x0[r11],r11
ram:0004c56c  ld.h 0x10[r11],r6
ram:0004c570  ld.h 0x12[r11],r7
ram:0004c574  zxh r10
ram:0004c576  add r25,r6
ram:0004c578  add r10,r7
ram:0004c57a  jarl 0x000b6484,lp
ram:0004c57e  ld.w 0x0[r28],r13
ram:0004c582  st.w r13,0x0[r29]
ram:0004c586  ld.w 0x4[r28],r12
ram:0004c58a  st.w r12,0x4[r29]
ram:0004c58e  ld.w 0x8[r28],r11
ram:0004c592  st.w r11,0x8[r29]
ram:0004c596  ld.w 0xc[r28],r10
ram:0004c59a  st.w r10,0xc[r29]
ram:0004c59e  ld.w 0x10[r28],r17
ram:0004c5a2  st.w r17,0x10[r29]
ram:0004c5a6  ld.w 0x14[r28],r16
ram:0004c5aa  movhi 0x100,r0,r1
ram:0004c5ae  st.w r16,0x14[r29]
ram:0004c5b2  ld.w 0x18[r28],r10
ram:0004c5b6  st.b r0,0x10[r29]
ram:0004c5ba  st.b r0,0x11[r29]
ram:0004c5be  st.b r0,0x12[r29]
ram:0004c5c2  st.w r10,0x18[r29]
ram:0004c5c6  st.b r0,0x13[r29]
ram:0004c5ca  st.b r0,0x14[r29]
ram:0004c5ce  st.h r0,0x16[r29]
ram:0004c5d2  st.b r0,0x3b8[r1]
ram:0004c5d6  ld.w 0x20[sp],r24
ram:0004c5da  ld.w 0x1c[sp],r25
ram:0004c5de  ld.w 0x18[sp],r26
ram:0004c5e2  ld.w 0x14[sp],r27
ram:0004c5e6  ld.w 0x10[sp],r28
ram:0004c5ea  ld.w 0xc[sp],r29
ram:0004c5ee  ld.w 0x24[sp],lp
ram:0004c5f2  addi 0x28,sp,sp
ram:0004c5f6  jmp [lp]
*/
