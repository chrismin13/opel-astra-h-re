// FUN_ram_0005c264 @ ram:0005c264  (568 bytes)

undefined4 FUN_ram_0005c264(int param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_34,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_2c = uStack_34;
  uStack_28 = uStack_30;
  FUN_ram_000b81ea((int)*(short *)(param_1 + 0xa0),(int)*(short *)(param_1 + 0xa2),
                   (uint)*(ushort *)(param_1 + 0xa4) + (int)*(short *)(param_1 + 0xa0) + -1,
                   (uint)*(ushort *)(param_1 + 0xa6) + (int)*(short *)(param_1 + 0xa2) + -1);
  FUN_ram_00068a62(param_1,0xffffff);
  if (*(char *)(param_1 + 0xd) != '\0') {
    FUN_ram_000b8408((int)*(short *)(param_1 + 0xa0),(int)*(short *)(param_1 + 0xa2),
                     (int)(short)(*(short *)(param_1 + 0xa4) + *(short *)(param_1 + 0xa0) + -1),
                     (int)(short)(*(short *)(param_1 + 0xa6) + *(short *)(param_1 + 0xa2) + -1));
    FUN_ram_0005c1dc();
    FUN_ram_00068a62(param_1,0);
  }
  iVar5 = (int)*(short *)(param_1 + 0x9c);
  sVar7 = *(short *)(param_1 + 0x98) - (short)uStack_2c;
  uVar9 = (int)*(short *)(param_1 + 0x82) - (int)*(short *)(param_1 + 0x80) & 0xffff;
  sVar8 = (*(short *)(param_1 + 0x9a) + (*(ushort *)(param_1 + 0x9e) >> 1)) - uStack_2c._2_2_;
  sVar2 = FUN_ram_00038bc2(*(undefined1 *)(param_1 + 0x84));
  for (iVar6 = 0; iVar3 = (int)*(short *)(param_1 + 0x80), iVar6 <= (int)uVar9; iVar6 = iVar6 + 1) {
    if ((iVar3 + iVar6) % (int)sVar2 == 0) {
      iVar3 = (int)(short)(*(short *)(param_1 + 0x10) +
                          (short)((iVar5 * iVar6) / (int)uVar9) + sVar7);
      iVar4 = (int)(short)(*(short *)(param_1 + 0x12) + sVar8);
      FUN_ram_00068cea(param_1,iVar3,iVar4,iVar3,iVar4);
    }
  }
  if ((iVar3 < 0) && (0 < *(short *)(param_1 + 0x82))) {
    iVar6 = (int)(short)(*(short *)(param_1 + 0x10) +
                        (sVar7 - (short)((iVar3 * iVar5) / (int)uVar9)));
    FUN_ram_00068cea(param_1,iVar6,(int)(short)(sVar8 + -3 + *(short *)(param_1 + 0x12)),iVar6,
                     (int)(short)(sVar8 + 3 + *(short *)(param_1 + 0x12)));
  }
  uVar1 = *(ushort *)(param_1 + 0x7e);
  iVar3 = (int)(short)uVar1;
  iVar6 = (int)*(short *)(param_1 + 0x80);
  if (iVar3 != 0) {
    if (iVar6 < 1) {
      if (*(short *)(param_1 + 0x82) < 0) {
        iVar4 = (int)(short)(*(short *)(param_1 + 0x82) - uVar1);
        iVar6 = iVar3;
      }
      else {
        iVar4 = (int)(short)((uVar1 ^ (short)uVar1 >> 0xf) - ((short)uVar1 >> 0xf));
        iVar6 = 0;
        if (iVar3 < 0) {
          iVar6 = iVar3;
        }
      }
    }
    else {
      iVar4 = (int)(short)(uVar1 - *(short *)(param_1 + 0x80));
    }
    FUN_ram_0005c23e(param_1,(int)(short)((sVar7 - (short)(((*(short *)(param_1 + 0x80) - iVar6) *
                                                           iVar5) / (int)uVar9)) +
                                         *(short *)(param_1 + 0x10)),
                     (int)(short)(sVar8 + -1 + *(short *)(param_1 + 0x12)),
                     (int)(short)((sVar7 - (short)((((int)*(short *)(param_1 + 0x80) -
                                                    (iVar6 + iVar4)) * iVar5) / (int)uVar9)) +
                                 *(short *)(param_1 + 0x10)),
                     (int)(short)(sVar8 + 1 + *(short *)(param_1 + 0x12)));
    FUN_ram_0005c1dc();
  }
  return 1;
}


/* ---- disassembly ----
ram:0005c264  addi -0x38,sp,sp
ram:0005c268  st.w lp,0x34[sp]
ram:0005c26c  st.w r22,0x30[sp]
ram:0005c270  st.w r23,0x2c[sp]
ram:0005c274  st.w r24,0x28[sp]
ram:0005c278  st.w r25,0x24[sp]
ram:0005c27c  st.w r26,0x20[sp]
ram:0005c280  st.w r27,0x1c[sp]
ram:0005c284  st.w r28,0x18[sp]
ram:0005c288  st.w r29,0x14[sp]
ram:0005c28c  mov r6,r29
ram:0005c28e  ld.w 0x2c[r29],r10
ram:0005c292  ld.h 0x48[r10],r16
ram:0005c296  ld.w 0x4c[r10],r15
ram:0005c29a  movea 0x4,sp,r6
ram:0005c29e  mov 0x5c2aa,lp
ram:0005c2a4  mov r16,r7
ram:0005c2a6  add r29,r7
ram:0005c2a8  jmp [r15]
ram:0005c2aa  ld.w 0x4[sp],r12
ram:0005c2ae  ld.w 0x8[sp],r11
ram:0005c2b2  st.w r12,0xc[sp]
ram:0005c2b6  st.w r11,0x10[sp]
ram:0005c2ba  ld.h 0xa0[r29],r6
ram:0005c2be  ld.hu 0xa4[r29],r10
ram:0005c2c2  ld.hu 0xa6[r29],r15
ram:0005c2c6  ld.h 0xa2[r29],r7
ram:0005c2ca  add r6,r10
ram:0005c2cc  addi -0x1,r10,r8
ram:0005c2d0  add r7,r15
ram:0005c2d2  addi -0x1,r15,r9
ram:0005c2d6  jarl 0x000b81ea,lp
ram:0005c2da  mov r29,r6
ram:0005c2dc  mov 0xffffff,r7
ram:0005c2e2  jarl 0x00068a62,lp
ram:0005c2e6  ld.bu 0xd[r29],r12
ram:0005c2ea  cmp r0,r12
ram:0005c2ec  be 0x0005c31e
ram:0005c2ee  ld.hu 0xa4[r29],r11
ram:0005c2f2  ld.h 0xa0[r29],r6
ram:0005c2f6  ld.h 0xa2[r29],r7
ram:0005c2fa  ld.hu 0xa6[r29],r17
ram:0005c2fe  add r6,r11
ram:0005c300  addi -0x1,r11,r8
ram:0005c304  sxh r8
ram:0005c306  add r7,r17
ram:0005c308  addi -0x1,r17,r9
ram:0005c30c  sxh r9
ram:0005c30e  jarl 0x000b8408,lp
ram:0005c312  jarl 0x0005c1dc,lp
ram:0005c316  mov r29,r6
ram:0005c318  mov 0x0,r7
ram:0005c31a  jarl 0x00068a62,lp
ram:0005c31e  LAB_ram_0005c31e: ld.h 0xc[sp],r12
ram:0005c322  ld.h 0x98[r29],r26
ram:0005c326  ld.h 0x82[r29],r28
ram:0005c32a  ld.h 0x80[r29],r17
ram:0005c32e  ld.h 0x9c[r29],r24
ram:0005c332  sub r12,r26
ram:0005c334  sxh r26
ram:0005c336  ld.h 0x9a[r29],r27
ram:0005c33a  ld.hu 0x9e[r29],r13
ram:0005c33e  sub r17,r28
ram:0005c340  zxh r28
ram:0005c342  ld.h 0xe[sp],r10
ram:0005c346  shr 0x1,r13
ram:0005c348  add r13,r27
ram:0005c34a  ld.bu 0x84[r29],r6
ram:0005c34e  sub r10,r27
ram:0005c350  sxh r27
ram:0005c352  mov r27,r23
ram:0005c354  jarl 0x00038bc2,lp
ram:0005c358  mov r10,r22
ram:0005c35a  sxh r22
ram:0005c35c  mov 0x0,r25
ram:0005c35e  br 0x0005c394
ram:0005c360  LAB_ram_0005c360: add r25,r11
ram:0005c362  div r22,r11,r12
ram:0005c366  cmp r0,r12
ram:0005c368  bne 0x0005c392
ram:0005c36a  mov r24,r16
ram:0005c36c  mul r25,r16,r0
ram:0005c370  ld.h 0x10[r29],r7
ram:0005c374  mov r29,r6
ram:0005c376  div r28,r16,r0
ram:0005c37a  add r26,r16
ram:0005c37c  ld.h 0x12[r29],r8
ram:0005c380  add r16,r7
ram:0005c382  sxh r7
ram:0005c384  mov r7,r9
ram:0005c386  add r27,r8
ram:0005c388  sxh r8
ram:0005c38a  st.w r8,0x0[sp]
ram:0005c38e  jarl 0x00068cea,lp
ram:0005c392  LAB_ram_0005c392: add 0x1,r25
ram:0005c394  LAB_ram_0005c394: ld.h 0x80[r29],r16
ram:0005c398  cmp r28,r25
ram:0005c39a  mov r16,r11
ram:0005c39c  ble 0x0005c360
ram:0005c39e  cmp r0,r11
ram:0005c3a0  bge 0x0005c3de
ram:0005c3a2  ld.h 0x82[r29],r10
ram:0005c3a6  cmp r0,r10
ram:0005c3a8  ble 0x0005c3de
ram:0005c3aa  mul r24,r16,r0
ram:0005c3ae  ld.h 0x12[r29],r13
ram:0005c3b2  mov r29,r6
ram:0005c3b4  div r28,r16,r0
ram:0005c3b8  addi -0x3,r27,r8
ram:0005c3bc  ld.h 0x10[r29],r7
ram:0005c3c0  mov r26,r17
ram:0005c3c2  addi 0x3,r23,r11
ram:0005c3c6  add r13,r8
ram:0005c3c8  sxh r8
ram:0005c3ca  sub r16,r17
ram:0005c3cc  add r17,r7
ram:0005c3ce  sxh r7
ram:0005c3d0  mov r7,r9
ram:0005c3d2  add r13,r11
ram:0005c3d4  sxh r11
ram:0005c3d6  st.w r11,0x0[sp]
ram:0005c3da  jarl 0x00068cea,lp
ram:0005c3de  LAB_ram_0005c3de: ld.h 0x7e[r29],r14
ram:0005c3e2  ld.h 0x80[r29],r10
ram:0005c3e6  mov r14,r15
ram:0005c3e8  mov r15,r16
ram:0005c3ea  sub r10,r16
ram:0005c3ec  cmp r0,r14
ram:0005c3ee  be 0x0005c470
ram:0005c3f0  cmp r0,r10
ram:0005c3f2  bgt 0x0005c412
ram:0005c3f4  ld.h 0x82[r29],r16
ram:0005c3f8  cmp r0,r16
ram:0005c3fa  blt 0x0005c418
ram:0005c3fc  mov r14,r16
ram:0005c3fe  mov r16,r10
ram:0005c400  sar 0x1f,r10
ram:0005c402  xor r10,r16
ram:0005c404  sub r10,r16
ram:0005c406  sxh r16
ram:0005c408  mov 0x0,r12
ram:0005c40a  cmp r0,r14
ram:0005c40c  bge 0x0005c41e
ram:0005c40e  mov r14,r12
ram:0005c410  br 0x0005c41e
ram:0005c412  LAB_ram_0005c412: sxh r16
ram:0005c414  mov r10,r12
ram:0005c416  br 0x0005c41e
ram:0005c418  LAB_ram_0005c418: sub r15,r16
ram:0005c41a  sxh r16
ram:0005c41c  mov r14,r12
ram:0005c41e  LAB_ram_0005c41e: ld.h 0x80[r29],r10
ram:0005c422  mov r29,r6
ram:0005c424  mov r26,r7
ram:0005c426  addi -0x1,r27,r8
ram:0005c42a  mov r10,r17
ram:0005c42c  sub r12,r17
ram:0005c42e  mul r24,r17,r0
ram:0005c432  add r16,r12
ram:0005c434  sub r12,r10
ram:0005c436  div r28,r17,r0
ram:0005c43a  ld.h 0x12[r29],r16
ram:0005c43e  sub r17,r7
ram:0005c440  ld.h 0x10[r29],r12
ram:0005c444  mul r24,r10,r0
ram:0005c448  add r16,r8
ram:0005c44a  sxh r8
ram:0005c44c  div r28,r10,r0
ram:0005c450  add r12,r7
ram:0005c452  sub r10,r26
ram:0005c454  sxh r7
ram:0005c456  add r12,r26
ram:0005c458  mov r26,r9
ram:0005c45a  sxh r9
ram:0005c45c  addi 0x1,r27,r10
ram:0005c460  add r16,r10
ram:0005c462  sxh r10
ram:0005c464  st.w r10,0x0[sp]
ram:0005c468  jarl 0x0005c23e,lp
ram:0005c46c  jarl 0x0005c1dc,lp
ram:0005c470  LAB_ram_0005c470: ld.w 0x28[sp],r24
ram:0005c474  ld.w 0x34[sp],lp
ram:0005c478  ld.w 0x14[sp],r29
ram:0005c47c  ld.w 0x18[sp],r28
ram:0005c480  ld.w 0x1c[sp],r27
ram:0005c484  ld.w 0x20[sp],r26
ram:0005c488  ld.w 0x24[sp],r25
ram:0005c48c  ld.w 0x2c[sp],r23
ram:0005c490  ld.w 0x30[sp],r22
ram:0005c494  mov 0x1,r10
ram:0005c496  addi 0x38,sp,sp
ram:0005c49a  jmp [lp]
*/
