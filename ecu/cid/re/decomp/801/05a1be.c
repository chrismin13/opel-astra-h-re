// CGraphicalScale_PaintDial @ ram:0005a1be  (644 bytes)

/* Tuner dial: marks and pointer picture */

undefined4 CGraphicalScale_PaintDial(int param_1)

{
  short sVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  short sVar10;
  short sStack_3e;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_3c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_34 = uStack_3c;
  uStack_30 = uStack_38;
  CScale_DrawFocusPicture(param_1);
  if (*(char *)(param_1 + 0xd) == '\0') {
    puVar3 = (ushort *)Tpl_Picture(&g_template_db,(int)*(short *)(param_1 + 0xac));
  }
  else {
    puVar3 = (ushort *)Tpl_Picture(&g_template_db,(int)*(short *)(param_1 + 0xaa));
  }
  if (puVar3 == (ushort *)0x0) goto LAB_ram_0005a402;
  sVar1 = (short)uStack_34;
  sVar6 = (*puVar3 >> 1) + (*(short *)(param_1 + 0x98) - (short)uStack_34);
  uVar9 = (int)*(short *)(param_1 + 0x82) - (int)*(short *)(param_1 + 0x80) & 0xffff;
  sVar8 = *(short *)(param_1 + 0x9c) - *puVar3;
  sVar10 = *(short *)(param_1 + 0x9a) - uStack_34._2_2_;
  sVar5 = *(ushort *)(param_1 + 0x9e) / 3 + sVar10;
  uVar4 = Tpl_ColorA(&g_template_db);
  CWnd_SetColor(param_1,uVar4);
  sVar1 = *(short *)(param_1 + 0x98) - sVar1;
  Ctrl_FillRectD(param_1,(int)(short)(sVar1 + *(short *)(param_1 + 0x10)),
                 (int)(short)(sVar10 + *(short *)(param_1 + 0x12)),
                 (int)(short)(*(short *)(param_1 + 0x9c) + sVar1 + *(short *)(param_1 + 0x10)),
                 (int)(short)(*(short *)(param_1 + 0x9e) + sVar10 + -1 + *(short *)(param_1 + 0x12))
                );
  Watchdog_Kick5msD();
  if (*(char *)(param_1 + 0x84) == '\0') {
    if (uVar9 < 0x1f5) {
      if (uVar9 < 0x33) goto LAB_ram_0005a316;
      sStack_3e = 10;
    }
    else {
      sStack_3e = 0x3c;
    }
  }
  else {
LAB_ram_0005a316:
    sStack_3e = pow10();
  }
  for (iVar7 = 0; iVar7 <= (int)uVar9; iVar7 = iVar7 + 1) {
    if ((*(short *)(param_1 + 0x80) + iVar7) % (int)sStack_3e == 0) {
      sVar1 = ((short)((sVar8 * iVar7) / (int)uVar9) + sVar6) - (sVar8 % 2 + 1);
      uVar4 = Tpl_ColorA(&g_template_db,1);
      CWnd_SetColor(param_1,uVar4);
      iVar2 = (int)(short)(*(short *)(param_1 + 0x10) + sVar1);
      CWnd_DrawLine(param_1,iVar2,(int)(short)(sVar10 + *(short *)(param_1 + 0x12)),iVar2,
                    (int)(short)(sVar5 + *(short *)(param_1 + 0x12)));
      uVar4 = Tpl_ColorA(&g_template_db,2);
      CWnd_SetColor(param_1,uVar4);
      sVar1 = sVar1 + 1;
      CWnd_DrawLine(param_1,(int)(short)(sVar1 + *(short *)(param_1 + 0x10)),
                    (int)(short)(sVar10 + *(short *)(param_1 + 0x12)),
                    (int)(short)(sVar1 + *(short *)(param_1 + 0x10)),
                    (int)(short)(sVar5 + *(short *)(param_1 + 0x12)));
    }
  }
  CScale_DrawBitmap(param_1,puVar3,
                    (int)(short)(*(short *)(param_1 + 0x10) +
                                ((((short)((((int)*(short *)(param_1 + 0x7e) -
                                            (int)*(short *)(param_1 + 0x80)) * (int)sVar8) /
                                          (int)uVar9) + sVar6) - (*puVar3 >> 1)) - sVar8 % 2)),
                    (int)(short)(*(short *)(param_1 + 0x12) +
                                ((*(short *)(param_1 + 0x9e) + sVar10) - puVar3[1])));
LAB_ram_0005a402:
  CWnd_SetBkColor(param_1,0xff00ff);
  return 1;
}


/* ---- disassembly ----
ram:0005a1be  addi -0x48,sp,sp
ram:0005a1c2  st.w lp,0x44[sp]
ram:0005a1c6  st.w r20,0x40[sp]
ram:0005a1ca  st.w r21,0x3c[sp]
ram:0005a1ce  st.w r22,0x38[sp]
ram:0005a1d2  st.w r23,0x34[sp]
ram:0005a1d6  st.w r24,0x30[sp]
ram:0005a1da  st.w r25,0x2c[sp]
ram:0005a1de  st.w r26,0x28[sp]
ram:0005a1e2  st.w r27,0x24[sp]
ram:0005a1e6  st.w r28,0x20[sp]
ram:0005a1ea  st.w r29,0x1c[sp]
ram:0005a1ee  mov r6,r29
ram:0005a1f0  ld.w 0x2c[r29],r10
ram:0005a1f4  ld.h 0x48[r10],r16
ram:0005a1f8  ld.w 0x4c[r10],r15
ram:0005a1fc  movea 0xc,sp,r6
ram:0005a200  mov 0x5a20c,lp
ram:0005a206  mov r16,r7
ram:0005a208  add r29,r7
ram:0005a20a  jmp [r15]
ram:0005a20c  ld.w 0xc[sp],r12
ram:0005a210  ld.w 0x10[sp],r11
ram:0005a214  st.w r12,0x14[sp]
ram:0005a218  mov r29,r6
ram:0005a21a  st.w r11,0x18[sp]
ram:0005a21e  jarl 0x00059bfe,lp
ram:0005a222  ld.bu 0xd[r29],r10
ram:0005a226  mov 0x10a9130,r6
ram:0005a22c  cmp r0,r10
ram:0005a22e  be 0x0005a23a
ram:0005a230  ld.h 0xaa[r29],r7
ram:0005a234  jarl 0x0005d72a,lp
ram:0005a238  br 0x0005a242
ram:0005a23a  LAB_ram_0005a23a: ld.h 0xac[r29],r7
ram:0005a23e  jarl 0x0005d72a,lp
ram:0005a242  LAB_ram_0005a242: mov r10,r25
ram:0005a244  cmp r0,r25
ram:0005a246  bne 0x0005a24c
ram:0005a248  jr 0x0005a402
ram:0005a24c  LAB_ram_0005a24c: ld.h 0x98[r29],r15
ram:0005a250  ld.h 0x14[sp],r28
ram:0005a254  ld.hu 0x0[r25],r17
ram:0005a258  ld.h 0x82[r29],r26
ram:0005a25c  ld.h 0x80[r29],r14
ram:0005a260  sub r28,r15
ram:0005a262  mov r17,r22
ram:0005a264  shr 0x1,r22
ram:0005a266  add r15,r22
ram:0005a268  ld.hu 0x9c[r29],r24
ram:0005a26c  sxh r22
ram:0005a26e  sub r14,r26
ram:0005a270  zxh r26
ram:0005a272  sub r17,r24
ram:0005a274  sxh r24
ram:0005a276  ld.hu 0x9e[r29],r20
ram:0005a27a  mov 0x3,r7
ram:0005a27c  mov r24,r21
ram:0005a27e  mov r21,r12
ram:0005a280  divh r7,r20
ram:0005a282  shr 0x1f,r12
ram:0005a284  mov r21,r17
ram:0005a286  mov -0x2,r16
ram:0005a288  ld.h 0x9a[r29],r27
ram:0005a28c  ld.h 0x16[sp],r13
ram:0005a290  mov 0x10a9130,r6
ram:0005a296  add r12,r17
ram:0005a298  and r16,r17
ram:0005a29a  sub r17,r21
ram:0005a29c  zxh r21
ram:0005a29e  sub r13,r27
ram:0005a2a0  sxh r27
ram:0005a2a2  add r27,r20
ram:0005a2a4  sxh r20
ram:0005a2a6  jarl 0x0005d598,lp
ram:0005a2aa  mov r29,r6
ram:0005a2ac  mov r10,r7
ram:0005a2ae  jarl 0x00067490,lp
ram:0005a2b2  ld.h 0x98[r29],r7
ram:0005a2b6  mov r29,r6
ram:0005a2b8  ld.hu 0x9c[r29],r9
ram:0005a2bc  ld.h 0x10[r29],r14
ram:0005a2c0  sub r28,r7
ram:0005a2c2  ld.h 0x12[r29],r16
ram:0005a2c6  add r7,r9
ram:0005a2c8  add r14,r7
ram:0005a2ca  sxh r7
ram:0005a2cc  mov r27,r8
ram:0005a2ce  add r16,r8
ram:0005a2d0  ld.hu 0x9e[r29],r17
ram:0005a2d4  sxh r8
ram:0005a2d6  add r14,r9
ram:0005a2d8  sxh r9
ram:0005a2da  add r27,r17
ram:0005a2dc  addi -0x1,r17,r10
ram:0005a2e0  add r16,r10
ram:0005a2e2  sxh r10
ram:0005a2e4  st.w r10,0x0[sp]
ram:0005a2e8  jarl 0x0005a178,lp
ram:0005a2ec  jarl 0x0005a116,lp
ram:0005a2f0  ld.bu 0x84[r29],r6
ram:0005a2f4  cmp r0,r6
ram:0005a2f6  bne 0x0005a316
ram:0005a2f8  addi -0x1f5,r26,r0
ram:0005a2fc  bnc 0x0005a308
ram:0005a2fe  movea 0x3c,r0,r19
ram:0005a302  st.h r19,0xa[sp]
ram:0005a306  br 0x0005a31e
ram:0005a308  LAB_ram_0005a308: addi -0x33,r26,r0
ram:0005a30c  bnc 0x0005a316
ram:0005a30e  mov 0xa,r19
ram:0005a310  st.h r19,0xa[sp]
ram:0005a314  br 0x0005a31e
ram:0005a316  LAB_ram_0005a316: jarl 0x00038420,lp
ram:0005a31a  st.h r10,0xa[sp]
ram:0005a31e  LAB_ram_0005a31e: mov 0x0,r23
ram:0005a320  br 0x0005a3bc
ram:0005a322  LAB_ram_0005a322: ld.h 0xa[sp],r17
ram:0005a326  add r23,r10
ram:0005a328  div r17,r10,r16
ram:0005a32c  cmp r0,r16
ram:0005a32e  bne 0x0005a3ba
ram:0005a330  mov r24,r28
ram:0005a332  mul r23,r28,r0
ram:0005a336  addi 0x1,r21,r16
ram:0005a33a  mov 0x10a9130,r6
ram:0005a340  div r26,r28,r0
ram:0005a344  add r22,r28
ram:0005a346  mov 0x1,r7
ram:0005a348  sub r16,r28
ram:0005a34a  jarl 0x0005d598,lp
ram:0005a34e  mov r29,r6
ram:0005a350  mov r10,r7
ram:0005a352  jarl 0x00067490,lp
ram:0005a356  ld.h 0x12[r29],r10
ram:0005a35a  mov r29,r6
ram:0005a35c  ld.h 0x10[r29],r7
ram:0005a360  mov r27,r8
ram:0005a362  add r10,r8
ram:0005a364  sxh r8
ram:0005a366  add r28,r7
ram:0005a368  sxh r7
ram:0005a36a  mov r7,r9
ram:0005a36c  mov r20,r11
ram:0005a36e  add r10,r11
ram:0005a370  sxh r11
ram:0005a372  st.w r11,0x0[sp]
ram:0005a376  jarl 0x000676ea,lp
ram:0005a37a  mov 0x10a9130,r6
ram:0005a380  mov 0x2,r7
ram:0005a382  jarl 0x0005d598,lp
ram:0005a386  mov r29,r6
ram:0005a388  mov r10,r7
ram:0005a38a  jarl 0x00067490,lp
ram:0005a38e  ld.h 0x10[r29],r13
ram:0005a392  mov r29,r6
ram:0005a394  addi 0x1,r28,r9
ram:0005a398  mov r9,r7
ram:0005a39a  ld.h 0x12[r29],r15
ram:0005a39e  add r13,r7
ram:0005a3a0  sxh r7
ram:0005a3a2  mov r27,r8
ram:0005a3a4  add r15,r8
ram:0005a3a6  sxh r8
ram:0005a3a8  add r13,r9
ram:0005a3aa  sxh r9
ram:0005a3ac  mov r20,r10
ram:0005a3ae  add r15,r10
ram:0005a3b0  sxh r10
ram:0005a3b2  st.w r10,0x0[sp]
ram:0005a3b6  jarl 0x000676ea,lp
ram:0005a3ba  LAB_ram_0005a3ba: add 0x1,r23
ram:0005a3bc  LAB_ram_0005a3bc: ld.h 0x80[r29],r10
ram:0005a3c0  cmp r26,r23
ram:0005a3c2  ble 0x0005a322
ram:0005a3c4  ld.h 0x7e[r29],r14
ram:0005a3c8  ld.h 0x10[r29],r8
ram:0005a3cc  ld.hu 0x0[r25],r12
ram:0005a3d0  mov r29,r6
ram:0005a3d2  subr r14,r10
ram:0005a3d4  mul r24,r10,r0
ram:0005a3d8  mov r25,r7
ram:0005a3da  shr 0x1,r12
ram:0005a3dc  div r26,r10,r0
ram:0005a3e0  add r22,r10
ram:0005a3e2  ld.hu 0x9e[r29],r14
ram:0005a3e6  sub r12,r10
ram:0005a3e8  sub r21,r10
ram:0005a3ea  add r10,r8
ram:0005a3ec  ld.hu 0x2[r25],r12
ram:0005a3f0  ld.h 0x12[r29],r9
ram:0005a3f4  sxh r8
ram:0005a3f6  add r27,r14
ram:0005a3f8  sub r12,r14
ram:0005a3fa  add r14,r9
ram:0005a3fc  sxh r9
ram:0005a3fe  jarl 0x0005a19e,lp
ram:0005a402  LAB_ram_0005a402: mov r29,r6
ram:0005a404  mov 0xff00ff,r7
ram:0005a40a  jarl 0x0006748a,lp
ram:0005a40e  ld.w 0x38[sp],r22
ram:0005a412  ld.w 0x44[sp],lp
ram:0005a416  ld.w 0x1c[sp],r29
ram:0005a41a  ld.w 0x20[sp],r28
ram:0005a41e  ld.w 0x24[sp],r27
ram:0005a422  ld.w 0x28[sp],r26
ram:0005a426  ld.w 0x2c[sp],r25
ram:0005a42a  ld.w 0x30[sp],r24
ram:0005a42e  ld.w 0x34[sp],r23
ram:0005a432  ld.w 0x3c[sp],r21
ram:0005a436  ld.w 0x40[sp],r20
ram:0005a43a  mov 0x1,r10
ram:0005a43c  addi 0x48,sp,sp
ram:0005a440  jmp [lp]
*/
