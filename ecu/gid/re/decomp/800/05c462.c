// FUN_ram_0005c462 @ ram:0005c462  (456 bytes)

undefined4 FUN_ram_0005c462(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_34,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_2c = uStack_34;
  uStack_28 = uStack_30;
  FUN_ram_000b732a((int)*(short *)(param_1 + 0x98),(int)*(short *)(param_1 + 0x9a),
                   (uint)*(ushort *)(param_1 + 0x9c) + (int)*(short *)(param_1 + 0x98) + -1,
                   (uint)*(ushort *)(param_1 + 0x9e) + (int)*(short *)(param_1 + 0x9a) + -1);
  FUN_ram_00068a28(param_1,0xffffff);
  uVar5 = (uint)*(short *)(param_1 + 0x9c);
  sVar6 = *(short *)(param_1 + 0x9a) - uStack_2c._2_2_;
  sVar3 = *(short *)(param_1 + 0x82);
  sVar7 = (*(short *)(param_1 + 0x98) - (short)uStack_2c) + 1;
  sVar1 = *(short *)(param_1 + 0x80);
  iVar8 = 0;
  do {
    if ((int)uVar5 <= iVar8) {
      sVar6 = *(short *)(param_1 + 0x9e) + sVar6;
      iVar8 = *(ushort *)(param_1 + 0x9c) - 3;
      sVar3 = (short)((int)(((int)*(short *)(param_1 + 0x7e) - (int)*(short *)(param_1 + 0x80)) *
                           uVar5) / (int)((int)sVar3 - (int)sVar1 & 0xffffU)) + sVar7 + -1;
      if (iVar8 <= sVar3) {
        sVar3 = (short)iVar8;
      }
      FUN_ram_0005c204(param_1,(int)(short)(sVar3 + *(short *)(param_1 + 0x10)),
                       (int)(short)(sVar6 + -10 + *(short *)(param_1 + 0x12)),
                       (int)(short)(sVar3 + 2 + *(short *)(param_1 + 0x10)),
                       (int)(short)(sVar6 + -1 + *(short *)(param_1 + 0x12)));
      FUN_ram_0005c1a2();
      FUN_ram_00068a28(param_1,0xffffff);
      return 1;
    }
    iVar2 = iVar8 % (int)(short)((short)(uVar5 / 10) + -1);
    if (iVar2 == 0) {
      sVar4 = *(short *)(param_1 + 0x12) + sVar6 + 6;
LAB_ram_0005c566:
      iVar2 = (int)(short)(*(short *)(param_1 + 0x10) + sVar7 + (short)iVar8 + -1);
      FUN_ram_00068cb0(param_1,iVar2,(int)(short)(*(short *)(param_1 + 0x12) + sVar6),iVar2,
                       (int)sVar4);
    }
    else if ((((iVar2 == 3) || (iVar2 == 6)) || (iVar2 == 9)) || (iVar2 == 0xc)) {
      sVar4 = *(short *)(param_1 + 0x12) + sVar6 + 3;
      goto LAB_ram_0005c566;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}


/* ---- disassembly ----
ram:0005c462  addi -0x38,sp,sp
ram:0005c466  st.w lp,0x34[sp]
ram:0005c46a  st.w r22,0x30[sp]
ram:0005c46e  st.w r23,0x2c[sp]
ram:0005c472  st.w r24,0x28[sp]
ram:0005c476  st.w r25,0x24[sp]
ram:0005c47a  st.w r26,0x20[sp]
ram:0005c47e  st.w r27,0x1c[sp]
ram:0005c482  st.w r28,0x18[sp]
ram:0005c486  st.w r29,0x14[sp]
ram:0005c48a  mov r6,r29
ram:0005c48c  ld.w 0x2c[r29],r10
ram:0005c490  ld.h 0x48[r10],r16
ram:0005c494  ld.w 0x4c[r10],r15
ram:0005c498  movea 0x4,sp,r6
ram:0005c49c  mov 0x5c4a8,lp
ram:0005c4a2  mov r16,r7
ram:0005c4a4  add r29,r7
ram:0005c4a6  jmp [r15]
ram:0005c4a8  ld.w 0x4[sp],r12
ram:0005c4ac  ld.w 0x8[sp],r11
ram:0005c4b0  st.w r12,0xc[sp]
ram:0005c4b4  st.w r11,0x10[sp]
ram:0005c4b8  ld.h 0x98[r29],r6
ram:0005c4bc  ld.hu 0x9c[r29],r10
ram:0005c4c0  ld.h 0x9a[r29],r7
ram:0005c4c4  ld.hu 0x9e[r29],r15
ram:0005c4c8  add r6,r10
ram:0005c4ca  addi -0x1,r10,r8
ram:0005c4ce  add r7,r15
ram:0005c4d0  addi -0x1,r15,r9
ram:0005c4d4  jarl 0x000b732a,lp
ram:0005c4d8  mov r29,r6
ram:0005c4da  mov 0xffffff,r7
ram:0005c4e0  jarl 0x00068a28,lp
ram:0005c4e4  ld.h 0x9c[r29],r24
ram:0005c4e8  ld.h 0x9a[r29],r26
ram:0005c4ec  ld.h 0xe[sp],r16
ram:0005c4f0  ld.h 0xc[sp],r11
ram:0005c4f4  mov r24,r10
ram:0005c4f6  ld.h 0x98[r29],r12
ram:0005c4fa  sub r16,r26
ram:0005c4fc  mov 0xa,r16
ram:0005c4fe  divh r16,r10
ram:0005c500  sub r11,r12
ram:0005c502  ld.h 0x82[r29],r23
ram:0005c506  addi -0x1,r10,r22
ram:0005c50a  addi 0x1,r12,r27
ram:0005c50e  sxh r27
ram:0005c510  ld.h 0x80[r29],r12
ram:0005c514  sxh r26
ram:0005c516  addi 0x6,r26,r25
ram:0005c51a  sxh r25
ram:0005c51c  sub r12,r23
ram:0005c51e  zxh r23
ram:0005c520  sxh r22
ram:0005c522  mov 0x0,r28
ram:0005c524  br 0x0005c584
ram:0005c526  LAB_ram_0005c526: mov r28,r14
ram:0005c528  div r22,r14,r10
ram:0005c52c  cmp r0,r10
ram:0005c52e  bne 0x0005c542
ram:0005c530  ld.h 0x12[r29],r10
ram:0005c534  mov r27,r13
ram:0005c536  add r28,r13
ram:0005c538  addi -0x1,r13,r9
ram:0005c53c  add r25,r10
ram:0005c53e  sxh r10
ram:0005c540  br 0x0005c566
ram:0005c542  LAB_ram_0005c542: cmp 0x3,r10
ram:0005c544  be 0x0005c552
ram:0005c546  cmp 0x6,r10
ram:0005c548  be 0x0005c552
ram:0005c54a  cmp 0x9,r10
ram:0005c54c  be 0x0005c552
ram:0005c54e  cmp 0xc,r10
ram:0005c550  bne 0x0005c582
ram:0005c552  LAB_ram_0005c552: mov r27,r15
ram:0005c554  ld.h 0x12[r29],r10
ram:0005c558  add r28,r15
ram:0005c55a  addi -0x1,r15,r9
ram:0005c55e  addi -0x3,r25,r12
ram:0005c562  add r12,r10
ram:0005c564  sxh r10
ram:0005c566  LAB_ram_0005c566: ld.h 0x12[r29],r8
ram:0005c56a  mov r29,r6
ram:0005c56c  ld.h 0x10[r29],r7
ram:0005c570  st.w r10,0x0[sp]
ram:0005c574  add r26,r8
ram:0005c576  sxh r8
ram:0005c578  add r9,r7
ram:0005c57a  sxh r7
ram:0005c57c  mov r7,r9
ram:0005c57e  jarl 0x00068cb0,lp
ram:0005c582  LAB_ram_0005c582: add 0x1,r28
ram:0005c584  LAB_ram_0005c584: cmp r24,r28
ram:0005c586  blt 0x0005c526
ram:0005c588  ld.h 0x7e[r29],r13
ram:0005c58c  ld.h 0x80[r29],r16
ram:0005c590  ld.hu 0x9e[r29],r11
ram:0005c594  ld.hu 0x9c[r29],r17
ram:0005c598  subr r13,r16
ram:0005c59a  mul r24,r16,r0
ram:0005c59e  add r26,r11
ram:0005c5a0  addi -0xa,r11,r10
ram:0005c5a4  div r23,r16,r0
ram:0005c5a8  sxh r10
ram:0005c5aa  add r27,r16
ram:0005c5ac  addi -0x3,r17,r11
ram:0005c5b0  addi -0x1,r16,r9
ram:0005c5b4  sxh r9
ram:0005c5b6  cmp r11,r9
ram:0005c5b8  blt 0x0005c5be
ram:0005c5ba  mov r11,r9
ram:0005c5bc  sxh r9
ram:0005c5be  LAB_ram_0005c5be: ld.h 0x10[r29],r16
ram:0005c5c2  mov r29,r6
ram:0005c5c4  addi 0x2,r9,r12
ram:0005c5c8  ld.h 0x12[r29],lp
ram:0005c5cc  add r16,r9
ram:0005c5ce  mov r9,r7
ram:0005c5d0  sxh r7
ram:0005c5d2  addi 0x9,r10,r14
ram:0005c5d6  add lp,r10
ram:0005c5d8  mov r10,r8
ram:0005c5da  sxh r8
ram:0005c5dc  add r16,r12
ram:0005c5de  mov r12,r9
ram:0005c5e0  sxh r9
ram:0005c5e2  add lp,r14
ram:0005c5e4  sxh r14
ram:0005c5e6  st.w r14,0x0[sp]
ram:0005c5ea  jarl 0x0005c204,lp
ram:0005c5ee  jarl 0x0005c1a2,lp
ram:0005c5f2  mov r29,r6
ram:0005c5f4  mov 0xffffff,r7
ram:0005c5fa  jarl 0x00068a28,lp
ram:0005c5fe  ld.w 0x28[sp],r24
ram:0005c602  ld.w 0x34[sp],lp
ram:0005c606  ld.w 0x14[sp],r29
ram:0005c60a  ld.w 0x18[sp],r28
ram:0005c60e  ld.w 0x1c[sp],r27
ram:0005c612  ld.w 0x20[sp],r26
ram:0005c616  ld.w 0x24[sp],r25
ram:0005c61a  ld.w 0x2c[sp],r23
ram:0005c61e  ld.w 0x30[sp],r22
ram:0005c622  mov 0x1,r10
ram:0005c624  addi 0x38,sp,sp
ram:0005c628  jmp [lp]
*/
