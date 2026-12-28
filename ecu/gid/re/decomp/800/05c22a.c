// FUN_ram_0005c22a @ ram:0005c22a  (568 bytes)

undefined4 FUN_ram_0005c22a(int param_1)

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
  FUN_ram_000b732a((int)*(short *)(param_1 + 0xa0),(int)*(short *)(param_1 + 0xa2),
                   (uint)*(ushort *)(param_1 + 0xa4) + (int)*(short *)(param_1 + 0xa0) + -1,
                   (uint)*(ushort *)(param_1 + 0xa6) + (int)*(short *)(param_1 + 0xa2) + -1);
  FUN_ram_00068a28(param_1,0xffffff);
  if (*(char *)(param_1 + 0xd) != '\0') {
    FUN_ram_000b7548((int)*(short *)(param_1 + 0xa0),(int)*(short *)(param_1 + 0xa2),
                     (int)(short)(*(short *)(param_1 + 0xa4) + *(short *)(param_1 + 0xa0) + -1),
                     (int)(short)(*(short *)(param_1 + 0xa6) + *(short *)(param_1 + 0xa2) + -1));
    FUN_ram_0005c1a2();
    FUN_ram_00068a28(param_1,0);
  }
  iVar5 = (int)*(short *)(param_1 + 0x9c);
  sVar7 = *(short *)(param_1 + 0x98) - (short)uStack_2c;
  uVar9 = (int)*(short *)(param_1 + 0x82) - (int)*(short *)(param_1 + 0x80) & 0xffff;
  sVar8 = (*(short *)(param_1 + 0x9a) + (*(ushort *)(param_1 + 0x9e) >> 1)) - uStack_2c._2_2_;
  sVar2 = FUN_ram_00038e64(*(undefined1 *)(param_1 + 0x84));
  for (iVar6 = 0; iVar3 = (int)*(short *)(param_1 + 0x80), iVar6 <= (int)uVar9; iVar6 = iVar6 + 1) {
    if ((iVar3 + iVar6) % (int)sVar2 == 0) {
      iVar3 = (int)(short)(*(short *)(param_1 + 0x10) +
                          (short)((iVar5 * iVar6) / (int)uVar9) + sVar7);
      iVar4 = (int)(short)(*(short *)(param_1 + 0x12) + sVar8);
      FUN_ram_00068cb0(param_1,iVar3,iVar4,iVar3,iVar4);
    }
  }
  if ((iVar3 < 0) && (0 < *(short *)(param_1 + 0x82))) {
    iVar6 = (int)(short)(*(short *)(param_1 + 0x10) +
                        (sVar7 - (short)((iVar3 * iVar5) / (int)uVar9)));
    FUN_ram_00068cb0(param_1,iVar6,(int)(short)(sVar8 + -3 + *(short *)(param_1 + 0x12)),iVar6,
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
    FUN_ram_0005c204(param_1,(int)(short)((sVar7 - (short)(((*(short *)(param_1 + 0x80) - iVar6) *
                                                           iVar5) / (int)uVar9)) +
                                         *(short *)(param_1 + 0x10)),
                     (int)(short)(sVar8 + -1 + *(short *)(param_1 + 0x12)),
                     (int)(short)((sVar7 - (short)((((int)*(short *)(param_1 + 0x80) -
                                                    (iVar6 + iVar4)) * iVar5) / (int)uVar9)) +
                                 *(short *)(param_1 + 0x10)),
                     (int)(short)(sVar8 + 1 + *(short *)(param_1 + 0x12)));
    FUN_ram_0005c1a2();
  }
  return 1;
}


/* ---- disassembly ----
ram:0005c22a  addi -0x38,sp,sp
ram:0005c22e  st.w lp,0x34[sp]
ram:0005c232  st.w r22,0x30[sp]
ram:0005c236  st.w r23,0x2c[sp]
ram:0005c23a  st.w r24,0x28[sp]
ram:0005c23e  st.w r25,0x24[sp]
ram:0005c242  st.w r26,0x20[sp]
ram:0005c246  st.w r27,0x1c[sp]
ram:0005c24a  st.w r28,0x18[sp]
ram:0005c24e  st.w r29,0x14[sp]
ram:0005c252  mov r6,r29
ram:0005c254  ld.w 0x2c[r29],r10
ram:0005c258  ld.h 0x48[r10],r16
ram:0005c25c  ld.w 0x4c[r10],r15
ram:0005c260  movea 0x4,sp,r6
ram:0005c264  mov 0x5c270,lp
ram:0005c26a  mov r16,r7
ram:0005c26c  add r29,r7
ram:0005c26e  jmp [r15]
ram:0005c270  ld.w 0x4[sp],r12
ram:0005c274  ld.w 0x8[sp],r11
ram:0005c278  st.w r12,0xc[sp]
ram:0005c27c  st.w r11,0x10[sp]
ram:0005c280  ld.h 0xa0[r29],r6
ram:0005c284  ld.hu 0xa4[r29],r10
ram:0005c288  ld.hu 0xa6[r29],r15
ram:0005c28c  ld.h 0xa2[r29],r7
ram:0005c290  add r6,r10
ram:0005c292  addi -0x1,r10,r8
ram:0005c296  add r7,r15
ram:0005c298  addi -0x1,r15,r9
ram:0005c29c  jarl 0x000b732a,lp
ram:0005c2a0  mov r29,r6
ram:0005c2a2  mov 0xffffff,r7
ram:0005c2a8  jarl 0x00068a28,lp
ram:0005c2ac  ld.bu 0xd[r29],r12
ram:0005c2b0  cmp r0,r12
ram:0005c2b2  be 0x0005c2e4
ram:0005c2b4  ld.hu 0xa4[r29],r11
ram:0005c2b8  ld.h 0xa0[r29],r6
ram:0005c2bc  ld.h 0xa2[r29],r7
ram:0005c2c0  ld.hu 0xa6[r29],r17
ram:0005c2c4  add r6,r11
ram:0005c2c6  addi -0x1,r11,r8
ram:0005c2ca  sxh r8
ram:0005c2cc  add r7,r17
ram:0005c2ce  addi -0x1,r17,r9
ram:0005c2d2  sxh r9
ram:0005c2d4  jarl 0x000b7548,lp
ram:0005c2d8  jarl 0x0005c1a2,lp
ram:0005c2dc  mov r29,r6
ram:0005c2de  mov 0x0,r7
ram:0005c2e0  jarl 0x00068a28,lp
ram:0005c2e4  LAB_ram_0005c2e4: ld.h 0xc[sp],r12
ram:0005c2e8  ld.h 0x98[r29],r26
ram:0005c2ec  ld.h 0x82[r29],r28
ram:0005c2f0  ld.h 0x80[r29],r17
ram:0005c2f4  ld.h 0x9c[r29],r24
ram:0005c2f8  sub r12,r26
ram:0005c2fa  sxh r26
ram:0005c2fc  ld.h 0x9a[r29],r27
ram:0005c300  ld.hu 0x9e[r29],r13
ram:0005c304  sub r17,r28
ram:0005c306  zxh r28
ram:0005c308  ld.h 0xe[sp],r10
ram:0005c30c  shr 0x1,r13
ram:0005c30e  add r13,r27
ram:0005c310  ld.bu 0x84[r29],r6
ram:0005c314  sub r10,r27
ram:0005c316  sxh r27
ram:0005c318  mov r27,r23
ram:0005c31a  jarl 0x00038e64,lp
ram:0005c31e  mov r10,r22
ram:0005c320  sxh r22
ram:0005c322  mov 0x0,r25
ram:0005c324  br 0x0005c35a
ram:0005c326  LAB_ram_0005c326: add r25,r11
ram:0005c328  div r22,r11,r12
ram:0005c32c  cmp r0,r12
ram:0005c32e  bne 0x0005c358
ram:0005c330  mov r24,r16
ram:0005c332  mul r25,r16,r0
ram:0005c336  ld.h 0x10[r29],r7
ram:0005c33a  mov r29,r6
ram:0005c33c  div r28,r16,r0
ram:0005c340  add r26,r16
ram:0005c342  ld.h 0x12[r29],r8
ram:0005c346  add r16,r7
ram:0005c348  sxh r7
ram:0005c34a  mov r7,r9
ram:0005c34c  add r27,r8
ram:0005c34e  sxh r8
ram:0005c350  st.w r8,0x0[sp]
ram:0005c354  jarl 0x00068cb0,lp
ram:0005c358  LAB_ram_0005c358: add 0x1,r25
ram:0005c35a  LAB_ram_0005c35a: ld.h 0x80[r29],r16
ram:0005c35e  cmp r28,r25
ram:0005c360  mov r16,r11
ram:0005c362  ble 0x0005c326
ram:0005c364  cmp r0,r11
ram:0005c366  bge 0x0005c3a4
ram:0005c368  ld.h 0x82[r29],r10
ram:0005c36c  cmp r0,r10
ram:0005c36e  ble 0x0005c3a4
ram:0005c370  mul r24,r16,r0
ram:0005c374  ld.h 0x12[r29],r13
ram:0005c378  mov r29,r6
ram:0005c37a  div r28,r16,r0
ram:0005c37e  addi -0x3,r27,r8
ram:0005c382  ld.h 0x10[r29],r7
ram:0005c386  mov r26,r17
ram:0005c388  addi 0x3,r23,r11
ram:0005c38c  add r13,r8
ram:0005c38e  sxh r8
ram:0005c390  sub r16,r17
ram:0005c392  add r17,r7
ram:0005c394  sxh r7
ram:0005c396  mov r7,r9
ram:0005c398  add r13,r11
ram:0005c39a  sxh r11
ram:0005c39c  st.w r11,0x0[sp]
ram:0005c3a0  jarl 0x00068cb0,lp
ram:0005c3a4  LAB_ram_0005c3a4: ld.h 0x7e[r29],r14
ram:0005c3a8  ld.h 0x80[r29],r10
ram:0005c3ac  mov r14,r15
ram:0005c3ae  mov r15,r16
ram:0005c3b0  sub r10,r16
ram:0005c3b2  cmp r0,r14
ram:0005c3b4  be 0x0005c436
ram:0005c3b6  cmp r0,r10
ram:0005c3b8  bgt 0x0005c3d8
ram:0005c3ba  ld.h 0x82[r29],r16
ram:0005c3be  cmp r0,r16
ram:0005c3c0  blt 0x0005c3de
ram:0005c3c2  mov r14,r16
ram:0005c3c4  mov r16,r10
ram:0005c3c6  sar 0x1f,r10
ram:0005c3c8  xor r10,r16
ram:0005c3ca  sub r10,r16
ram:0005c3cc  sxh r16
ram:0005c3ce  mov 0x0,r12
ram:0005c3d0  cmp r0,r14
ram:0005c3d2  bge 0x0005c3e4
ram:0005c3d4  mov r14,r12
ram:0005c3d6  br 0x0005c3e4
ram:0005c3d8  LAB_ram_0005c3d8: sxh r16
ram:0005c3da  mov r10,r12
ram:0005c3dc  br 0x0005c3e4
ram:0005c3de  LAB_ram_0005c3de: sub r15,r16
ram:0005c3e0  sxh r16
ram:0005c3e2  mov r14,r12
ram:0005c3e4  LAB_ram_0005c3e4: ld.h 0x80[r29],r10
ram:0005c3e8  mov r29,r6
ram:0005c3ea  mov r26,r7
ram:0005c3ec  addi -0x1,r27,r8
ram:0005c3f0  mov r10,r17
ram:0005c3f2  sub r12,r17
ram:0005c3f4  mul r24,r17,r0
ram:0005c3f8  add r16,r12
ram:0005c3fa  sub r12,r10
ram:0005c3fc  div r28,r17,r0
ram:0005c400  ld.h 0x12[r29],r16
ram:0005c404  sub r17,r7
ram:0005c406  ld.h 0x10[r29],r12
ram:0005c40a  mul r24,r10,r0
ram:0005c40e  add r16,r8
ram:0005c410  sxh r8
ram:0005c412  div r28,r10,r0
ram:0005c416  add r12,r7
ram:0005c418  sub r10,r26
ram:0005c41a  sxh r7
ram:0005c41c  add r12,r26
ram:0005c41e  mov r26,r9
ram:0005c420  sxh r9
ram:0005c422  addi 0x1,r27,r10
ram:0005c426  add r16,r10
ram:0005c428  sxh r10
ram:0005c42a  st.w r10,0x0[sp]
ram:0005c42e  jarl 0x0005c204,lp
ram:0005c432  jarl 0x0005c1a2,lp
ram:0005c436  LAB_ram_0005c436: ld.w 0x28[sp],r24
ram:0005c43a  ld.w 0x34[sp],lp
ram:0005c43e  ld.w 0x14[sp],r29
ram:0005c442  ld.w 0x18[sp],r28
ram:0005c446  ld.w 0x1c[sp],r27
ram:0005c44a  ld.w 0x20[sp],r26
ram:0005c44e  ld.w 0x24[sp],r25
ram:0005c452  ld.w 0x2c[sp],r23
ram:0005c456  ld.w 0x30[sp],r22
ram:0005c45a  mov 0x1,r10
ram:0005c45c  addi 0x38,sp,sp
ram:0005c460  jmp [lp]
*/
