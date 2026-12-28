// FUN_ram_0005c49c @ ram:0005c49c  (456 bytes)

undefined4 FUN_ram_0005c49c(int param_1)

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
  FUN_ram_000b81ea((int)*(short *)(param_1 + 0x98),(int)*(short *)(param_1 + 0x9a),
                   (uint)*(ushort *)(param_1 + 0x9c) + (int)*(short *)(param_1 + 0x98) + -1,
                   (uint)*(ushort *)(param_1 + 0x9e) + (int)*(short *)(param_1 + 0x9a) + -1);
  FUN_ram_00068a62(param_1,0xffffff);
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
      FUN_ram_0005c23e(param_1,(int)(short)(sVar3 + *(short *)(param_1 + 0x10)),
                       (int)(short)(sVar6 + -10 + *(short *)(param_1 + 0x12)),
                       (int)(short)(sVar3 + 2 + *(short *)(param_1 + 0x10)),
                       (int)(short)(sVar6 + -1 + *(short *)(param_1 + 0x12)));
      FUN_ram_0005c1dc();
      FUN_ram_00068a62(param_1,0xffffff);
      return 1;
    }
    iVar2 = iVar8 % (int)(short)((short)(uVar5 / 10) + -1);
    if (iVar2 == 0) {
      sVar4 = *(short *)(param_1 + 0x12) + sVar6 + 6;
LAB_ram_0005c5a0:
      iVar2 = (int)(short)(*(short *)(param_1 + 0x10) + sVar7 + (short)iVar8 + -1);
      FUN_ram_00068cea(param_1,iVar2,(int)(short)(*(short *)(param_1 + 0x12) + sVar6),iVar2,
                       (int)sVar4);
    }
    else if ((((iVar2 == 3) || (iVar2 == 6)) || (iVar2 == 9)) || (iVar2 == 0xc)) {
      sVar4 = *(short *)(param_1 + 0x12) + sVar6 + 3;
      goto LAB_ram_0005c5a0;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}


/* ---- disassembly ----
ram:0005c49c  addi -0x38,sp,sp
ram:0005c4a0  st.w lp,0x34[sp]
ram:0005c4a4  st.w r22,0x30[sp]
ram:0005c4a8  st.w r23,0x2c[sp]
ram:0005c4ac  st.w r24,0x28[sp]
ram:0005c4b0  st.w r25,0x24[sp]
ram:0005c4b4  st.w r26,0x20[sp]
ram:0005c4b8  st.w r27,0x1c[sp]
ram:0005c4bc  st.w r28,0x18[sp]
ram:0005c4c0  st.w r29,0x14[sp]
ram:0005c4c4  mov r6,r29
ram:0005c4c6  ld.w 0x2c[r29],r10
ram:0005c4ca  ld.h 0x48[r10],r16
ram:0005c4ce  ld.w 0x4c[r10],r15
ram:0005c4d2  movea 0x4,sp,r6
ram:0005c4d6  mov 0x5c4e2,lp
ram:0005c4dc  mov r16,r7
ram:0005c4de  add r29,r7
ram:0005c4e0  jmp [r15]
ram:0005c4e2  ld.w 0x4[sp],r12
ram:0005c4e6  ld.w 0x8[sp],r11
ram:0005c4ea  st.w r12,0xc[sp]
ram:0005c4ee  st.w r11,0x10[sp]
ram:0005c4f2  ld.h 0x98[r29],r6
ram:0005c4f6  ld.hu 0x9c[r29],r10
ram:0005c4fa  ld.h 0x9a[r29],r7
ram:0005c4fe  ld.hu 0x9e[r29],r15
ram:0005c502  add r6,r10
ram:0005c504  addi -0x1,r10,r8
ram:0005c508  add r7,r15
ram:0005c50a  addi -0x1,r15,r9
ram:0005c50e  jarl 0x000b81ea,lp
ram:0005c512  mov r29,r6
ram:0005c514  mov 0xffffff,r7
ram:0005c51a  jarl 0x00068a62,lp
ram:0005c51e  ld.h 0x9c[r29],r24
ram:0005c522  ld.h 0x9a[r29],r26
ram:0005c526  ld.h 0xe[sp],r16
ram:0005c52a  ld.h 0xc[sp],r11
ram:0005c52e  mov r24,r10
ram:0005c530  ld.h 0x98[r29],r12
ram:0005c534  sub r16,r26
ram:0005c536  mov 0xa,r16
ram:0005c538  divh r16,r10
ram:0005c53a  sub r11,r12
ram:0005c53c  ld.h 0x82[r29],r23
ram:0005c540  addi -0x1,r10,r22
ram:0005c544  addi 0x1,r12,r27
ram:0005c548  sxh r27
ram:0005c54a  ld.h 0x80[r29],r12
ram:0005c54e  sxh r26
ram:0005c550  addi 0x6,r26,r25
ram:0005c554  sxh r25
ram:0005c556  sub r12,r23
ram:0005c558  zxh r23
ram:0005c55a  sxh r22
ram:0005c55c  mov 0x0,r28
ram:0005c55e  br 0x0005c5be
ram:0005c560  LAB_ram_0005c560: mov r28,r14
ram:0005c562  div r22,r14,r10
ram:0005c566  cmp r0,r10
ram:0005c568  bne 0x0005c57c
ram:0005c56a  ld.h 0x12[r29],r10
ram:0005c56e  mov r27,r13
ram:0005c570  add r28,r13
ram:0005c572  addi -0x1,r13,r9
ram:0005c576  add r25,r10
ram:0005c578  sxh r10
ram:0005c57a  br 0x0005c5a0
ram:0005c57c  LAB_ram_0005c57c: cmp 0x3,r10
ram:0005c57e  be 0x0005c58c
ram:0005c580  cmp 0x6,r10
ram:0005c582  be 0x0005c58c
ram:0005c584  cmp 0x9,r10
ram:0005c586  be 0x0005c58c
ram:0005c588  cmp 0xc,r10
ram:0005c58a  bne 0x0005c5bc
ram:0005c58c  LAB_ram_0005c58c: mov r27,r15
ram:0005c58e  ld.h 0x12[r29],r10
ram:0005c592  add r28,r15
ram:0005c594  addi -0x1,r15,r9
ram:0005c598  addi -0x3,r25,r12
ram:0005c59c  add r12,r10
ram:0005c59e  sxh r10
ram:0005c5a0  LAB_ram_0005c5a0: ld.h 0x12[r29],r8
ram:0005c5a4  mov r29,r6
ram:0005c5a6  ld.h 0x10[r29],r7
ram:0005c5aa  st.w r10,0x0[sp]
ram:0005c5ae  add r26,r8
ram:0005c5b0  sxh r8
ram:0005c5b2  add r9,r7
ram:0005c5b4  sxh r7
ram:0005c5b6  mov r7,r9
ram:0005c5b8  jarl 0x00068cea,lp
ram:0005c5bc  LAB_ram_0005c5bc: add 0x1,r28
ram:0005c5be  LAB_ram_0005c5be: cmp r24,r28
ram:0005c5c0  blt 0x0005c560
ram:0005c5c2  ld.h 0x7e[r29],r13
ram:0005c5c6  ld.h 0x80[r29],r16
ram:0005c5ca  ld.hu 0x9e[r29],r11
ram:0005c5ce  ld.hu 0x9c[r29],r17
ram:0005c5d2  subr r13,r16
ram:0005c5d4  mul r24,r16,r0
ram:0005c5d8  add r26,r11
ram:0005c5da  addi -0xa,r11,r10
ram:0005c5de  div r23,r16,r0
ram:0005c5e2  sxh r10
ram:0005c5e4  add r27,r16
ram:0005c5e6  addi -0x3,r17,r11
ram:0005c5ea  addi -0x1,r16,r9
ram:0005c5ee  sxh r9
ram:0005c5f0  cmp r11,r9
ram:0005c5f2  blt 0x0005c5f8
ram:0005c5f4  mov r11,r9
ram:0005c5f6  sxh r9
ram:0005c5f8  LAB_ram_0005c5f8: ld.h 0x10[r29],r16
ram:0005c5fc  mov r29,r6
ram:0005c5fe  addi 0x2,r9,r12
ram:0005c602  ld.h 0x12[r29],lp
ram:0005c606  add r16,r9
ram:0005c608  mov r9,r7
ram:0005c60a  sxh r7
ram:0005c60c  addi 0x9,r10,r14
ram:0005c610  add lp,r10
ram:0005c612  mov r10,r8
ram:0005c614  sxh r8
ram:0005c616  add r16,r12
ram:0005c618  mov r12,r9
ram:0005c61a  sxh r9
ram:0005c61c  add lp,r14
ram:0005c61e  sxh r14
ram:0005c620  st.w r14,0x0[sp]
ram:0005c624  jarl 0x0005c23e,lp
ram:0005c628  jarl 0x0005c1dc,lp
ram:0005c62c  mov r29,r6
ram:0005c62e  mov 0xffffff,r7
ram:0005c634  jarl 0x00068a62,lp
ram:0005c638  ld.w 0x28[sp],r24
ram:0005c63c  ld.w 0x34[sp],lp
ram:0005c640  ld.w 0x14[sp],r29
ram:0005c644  ld.w 0x18[sp],r28
ram:0005c648  ld.w 0x1c[sp],r27
ram:0005c64c  ld.w 0x20[sp],r26
ram:0005c650  ld.w 0x24[sp],r25
ram:0005c654  ld.w 0x2c[sp],r23
ram:0005c658  ld.w 0x30[sp],r22
ram:0005c65c  mov 0x1,r10
ram:0005c65e  addi 0x38,sp,sp
ram:0005c662  jmp [lp]
*/
