// FUN_ram_0004c488 @ ram:0004c488  (402 bytes)

void FUN_ram_0004c488(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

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
  
  DAT_ram_01008f30 = 1;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  uVar1 = FUN_ram_0004b854(*(undefined2 *)(param_2 + 6),*(undefined1 *)((int)param_2 + 3));
  uVar6 = FUN_ram_0005eeda(&DAT_ram_01028ae4,uVar1);
  FUN_ram_000b73ee(uVar6);
  uVar7 = FUN_ram_0004b9b0(param_1,param_2,param_3,&uStack_1e,&uStack_1d);
  uVar6 = FUN_ram_0004bd2c(param_1);
  sVar2 = FUN_ram_0004b8dc(param_1,param_2,(int)DAT_ram_01008f52,(int)DAT_ram_01008f56,uVar6,0);
  uVar1 = DAT_ram_01008f30;
  DAT_ram_010003bd = uStack_1e;
  DAT_ram_010003be = uStack_1d;
  DAT_ram_010003c0 = 0;
  DAT_ram_01008f58 = sVar2;
  sVar3 = FUN_ram_0004bd00(param_1,DAT_ram_01008f30);
  sVar4 = FUN_ram_0004bcf4(param_1,uVar1);
  uVar5 = thunk_FUN_ram_000bb2c8();
  uVar8 = FUN_ram_0004b8dc(param_1,param_2,(int)(short)(sVar2 + sVar3),
                           (int)(short)(sVar4 + sVar2 + sVar3),uVar5,1);
  FUN_ram_000b7344((int)*(short *)(*DAT_ram_01008f4c + 0x10) + (uVar7 & 0xffff),
                   (int)*(short *)(*DAT_ram_01008f4c + 0x12) + (uVar8 & 0xffff));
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
  DAT_ram_010003bc = 0;
  return;
}


/* ---- disassembly ----
ram:0004c488  addi -0x28,sp,sp
ram:0004c48c  st.w lp,0x24[sp]
ram:0004c490  st.w r28,0x10[sp]
ram:0004c494  mov r7,r28
ram:0004c496  st.w r29,0xc[sp]
ram:0004c49a  mov r6,r29
ram:0004c49c  st.w r24,0x20[sp]
ram:0004c4a0  st.w r25,0x1c[sp]
ram:0004c4a4  st.w r27,0x14[sp]
ram:0004c4a8  mov 0x1,r17
ram:0004c4aa  st.w r26,0x18[sp]
ram:0004c4ae  movhi 0x101,r0,r26
ram:0004c4b2  st.b r17,-0x70d0[r26]
ram:0004c4b6  st.h r0,0x1a[r29]
ram:0004c4ba  ld.hu 0x18[r28],r6
ram:0004c4be  ld.bu 0x3[r28],r7
ram:0004c4c2  mov r8,r27
ram:0004c4c4  jarl 0x0004b854,lp
ram:0004c4c8  mov r10,r7
ram:0004c4ca  zxb r7
ram:0004c4cc  mov 0x1028ae4,r6
ram:0004c4d2  jarl 0x0005eeda,lp
ram:0004c4d6  mov r10,r6
ram:0004c4d8  jarl 0x000b73ee,lp
ram:0004c4dc  mov r29,r6
ram:0004c4de  mov r28,r7
ram:0004c4e0  mov r27,r8
ram:0004c4e2  movea 0xb,sp,r14
ram:0004c4e6  st.w r14,0x0[sp]
ram:0004c4ea  movea 0xa,sp,r9
ram:0004c4ee  jarl 0x0004b9b0,lp
ram:0004c4f2  mov r10,r25
ram:0004c4f4  zxh r25
ram:0004c4f6  mov r29,r6
ram:0004c4f8  jarl 0x0004bd2c,lp
ram:0004c4fc  mov r29,r6
ram:0004c4fe  movhi 0x101,r0,r8
ram:0004c502  ld.h -0x70ae[r8],r8
ram:0004c506  movhi 0x101,r0,r9
ram:0004c50a  ld.h -0x70aa[r9],r9
ram:0004c50e  st.w r0,0x4[sp]
ram:0004c512  st.w r10,0x0[sp]
ram:0004c516  mov r28,r7
ram:0004c518  jarl 0x0004b8dc,lp
ram:0004c51c  movhi 0x101,r0,r27
ram:0004c520  st.h r10,-0x70a8[r27]
ram:0004c524  ld.bu 0xa[sp],r11
ram:0004c528  movhi 0x100,r0,r1
ram:0004c52c  st.b r11,0x3bd[r1]
ram:0004c530  ld.bu 0xb[sp],r10
ram:0004c534  movhi 0x100,r0,r1
ram:0004c538  st.b r10,0x3be[r1]
ram:0004c53c  movhi 0x100,r0,r1
ram:0004c540  st.h r0,0x3c0[r1]
ram:0004c544  ld.bu -0x70d0[r26],r26
ram:0004c548  ld.h -0x70a8[r27],r27
ram:0004c54c  mov r29,r6
ram:0004c54e  mov r26,r7
ram:0004c550  jarl 0x0004bd00,lp
ram:0004c554  add r10,r27
ram:0004c556  sxh r27
ram:0004c558  mov r29,r6
ram:0004c55a  mov r26,r7
ram:0004c55c  jarl 0x0004bcf4,lp
ram:0004c560  add r27,r10
ram:0004c562  mov r10,r26
ram:0004c564  sxh r26
ram:0004c566  jarl 0x000b7328,lp
ram:0004c56a  mov r29,r6
ram:0004c56c  mov r28,r7
ram:0004c56e  mov r27,r8
ram:0004c570  mov r26,r9
ram:0004c572  zxh r10
ram:0004c574  st.w r10,0x0[sp]
ram:0004c578  mov 0x1,r15
ram:0004c57a  st.w r15,0x4[sp]
ram:0004c57e  jarl 0x0004b8dc,lp
ram:0004c582  movhi 0x101,r0,r11
ram:0004c586  ld.w -0x70b4[r11],r11
ram:0004c58a  ld.w 0x0[r11],r11
ram:0004c58e  ld.h 0x10[r11],r6
ram:0004c592  ld.h 0x12[r11],r7
ram:0004c596  zxh r10
ram:0004c598  add r25,r6
ram:0004c59a  add r10,r7
ram:0004c59c  jarl 0x000b7344,lp
ram:0004c5a0  ld.w 0x0[r28],r13
ram:0004c5a4  st.w r13,0x0[r29]
ram:0004c5a8  ld.w 0x4[r28],r12
ram:0004c5ac  st.w r12,0x4[r29]
ram:0004c5b0  ld.w 0x8[r28],r11
ram:0004c5b4  st.w r11,0x8[r29]
ram:0004c5b8  ld.w 0xc[r28],r10
ram:0004c5bc  st.w r10,0xc[r29]
ram:0004c5c0  ld.w 0x10[r28],r17
ram:0004c5c4  st.w r17,0x10[r29]
ram:0004c5c8  ld.w 0x14[r28],r16
ram:0004c5cc  movhi 0x100,r0,r1
ram:0004c5d0  st.w r16,0x14[r29]
ram:0004c5d4  ld.w 0x18[r28],r10
ram:0004c5d8  st.b r0,0x10[r29]
ram:0004c5dc  st.b r0,0x11[r29]
ram:0004c5e0  st.b r0,0x12[r29]
ram:0004c5e4  st.w r10,0x18[r29]
ram:0004c5e8  st.b r0,0x13[r29]
ram:0004c5ec  st.b r0,0x14[r29]
ram:0004c5f0  st.h r0,0x16[r29]
ram:0004c5f4  st.b r0,0x3bc[r1]
ram:0004c5f8  ld.w 0x20[sp],r24
ram:0004c5fc  ld.w 0x1c[sp],r25
ram:0004c600  ld.w 0x18[sp],r26
ram:0004c604  ld.w 0x14[sp],r27
ram:0004c608  ld.w 0x10[sp],r28
ram:0004c60c  ld.w 0xc[sp],r29
ram:0004c610  ld.w 0x24[sp],lp
ram:0004c614  addi 0x28,sp,sp
ram:0004c618  jmp [lp]
*/
