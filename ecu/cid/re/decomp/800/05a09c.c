// CGraphicalScale_PaintDial @ ram:0005a09c  (644 bytes)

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
  if (puVar3 == (ushort *)0x0) goto LAB_ram_0005a2e0;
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
      if (uVar9 < 0x33) goto LAB_ram_0005a1f4;
      sStack_3e = 10;
    }
    else {
      sStack_3e = 0x3c;
    }
  }
  else {
LAB_ram_0005a1f4:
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
LAB_ram_0005a2e0:
  CWnd_SetBkColor(param_1,0xff00ff);
  return 1;
}


/* ---- disassembly ----
ram:0005a09c  addi -0x48,sp,sp
ram:0005a0a0  st.w lp,0x44[sp]
ram:0005a0a4  st.w r20,0x40[sp]
ram:0005a0a8  st.w r21,0x3c[sp]
ram:0005a0ac  st.w r22,0x38[sp]
ram:0005a0b0  st.w r23,0x34[sp]
ram:0005a0b4  st.w r24,0x30[sp]
ram:0005a0b8  st.w r25,0x2c[sp]
ram:0005a0bc  st.w r26,0x28[sp]
ram:0005a0c0  st.w r27,0x24[sp]
ram:0005a0c4  st.w r28,0x20[sp]
ram:0005a0c8  st.w r29,0x1c[sp]
ram:0005a0cc  mov r6,r29
ram:0005a0ce  ld.w 0x2c[r29],r10
ram:0005a0d2  ld.h 0x48[r10],r16
ram:0005a0d6  ld.w 0x4c[r10],r15
ram:0005a0da  movea 0xc,sp,r6
ram:0005a0de  mov 0x5a0ea,lp
ram:0005a0e4  mov r16,r7
ram:0005a0e6  add r29,r7
ram:0005a0e8  jmp [r15]
ram:0005a0ea  ld.w 0xc[sp],r12
ram:0005a0ee  ld.w 0x10[sp],r11
ram:0005a0f2  st.w r12,0x14[sp]
ram:0005a0f6  mov r29,r6
ram:0005a0f8  st.w r11,0x18[sp]
ram:0005a0fc  jarl 0x00059adc,lp
ram:0005a100  ld.bu 0xd[r29],r10
ram:0005a104  mov 0x10a9004,r6
ram:0005a10a  cmp r0,r10
ram:0005a10c  be 0x0005a118
ram:0005a10e  ld.h 0xaa[r29],r7
ram:0005a112  jarl 0x0005d608,lp
ram:0005a116  br 0x0005a120
ram:0005a118  LAB_ram_0005a118: ld.h 0xac[r29],r7
ram:0005a11c  jarl 0x0005d608,lp
ram:0005a120  LAB_ram_0005a120: mov r10,r25
ram:0005a122  cmp r0,r25
ram:0005a124  bne 0x0005a12a
ram:0005a126  jr 0x0005a2e0
ram:0005a12a  LAB_ram_0005a12a: ld.h 0x98[r29],r15
ram:0005a12e  ld.h 0x14[sp],r28
ram:0005a132  ld.hu 0x0[r25],r17
ram:0005a136  ld.h 0x82[r29],r26
ram:0005a13a  ld.h 0x80[r29],r14
ram:0005a13e  sub r28,r15
ram:0005a140  mov r17,r22
ram:0005a142  shr 0x1,r22
ram:0005a144  add r15,r22
ram:0005a146  ld.hu 0x9c[r29],r24
ram:0005a14a  sxh r22
ram:0005a14c  sub r14,r26
ram:0005a14e  zxh r26
ram:0005a150  sub r17,r24
ram:0005a152  sxh r24
ram:0005a154  ld.hu 0x9e[r29],r20
ram:0005a158  mov 0x3,r7
ram:0005a15a  mov r24,r21
ram:0005a15c  mov r21,r12
ram:0005a15e  divh r7,r20
ram:0005a160  shr 0x1f,r12
ram:0005a162  mov r21,r17
ram:0005a164  mov -0x2,r16
ram:0005a166  ld.h 0x9a[r29],r27
ram:0005a16a  ld.h 0x16[sp],r13
ram:0005a16e  mov 0x10a9004,r6
ram:0005a174  add r12,r17
ram:0005a176  and r16,r17
ram:0005a178  sub r17,r21
ram:0005a17a  zxh r21
ram:0005a17c  sub r13,r27
ram:0005a17e  sxh r27
ram:0005a180  add r27,r20
ram:0005a182  sxh r20
ram:0005a184  jarl 0x0005d476,lp
ram:0005a188  mov r29,r6
ram:0005a18a  mov r10,r7
ram:0005a18c  jarl 0x0006736e,lp
ram:0005a190  ld.h 0x98[r29],r7
ram:0005a194  mov r29,r6
ram:0005a196  ld.hu 0x9c[r29],r9
ram:0005a19a  ld.h 0x10[r29],r14
ram:0005a19e  sub r28,r7
ram:0005a1a0  ld.h 0x12[r29],r16
ram:0005a1a4  add r7,r9
ram:0005a1a6  add r14,r7
ram:0005a1a8  sxh r7
ram:0005a1aa  mov r27,r8
ram:0005a1ac  add r16,r8
ram:0005a1ae  ld.hu 0x9e[r29],r17
ram:0005a1b2  sxh r8
ram:0005a1b4  add r14,r9
ram:0005a1b6  sxh r9
ram:0005a1b8  add r27,r17
ram:0005a1ba  addi -0x1,r17,r10
ram:0005a1be  add r16,r10
ram:0005a1c0  sxh r10
ram:0005a1c2  st.w r10,0x0[sp]
ram:0005a1c6  jarl 0x0005a056,lp
ram:0005a1ca  jarl 0x00059ff4,lp
ram:0005a1ce  ld.bu 0x84[r29],r6
ram:0005a1d2  cmp r0,r6
ram:0005a1d4  bne 0x0005a1f4
ram:0005a1d6  addi -0x1f5,r26,r0
ram:0005a1da  bnc 0x0005a1e6
ram:0005a1dc  movea 0x3c,r0,r19
ram:0005a1e0  st.h r19,0xa[sp]
ram:0005a1e4  br 0x0005a1fc
ram:0005a1e6  LAB_ram_0005a1e6: addi -0x33,r26,r0
ram:0005a1ea  bnc 0x0005a1f4
ram:0005a1ec  mov 0xa,r19
ram:0005a1ee  st.h r19,0xa[sp]
ram:0005a1f2  br 0x0005a1fc
ram:0005a1f4  LAB_ram_0005a1f4: jarl 0x0003840e,lp
ram:0005a1f8  st.h r10,0xa[sp]
ram:0005a1fc  LAB_ram_0005a1fc: mov 0x0,r23
ram:0005a1fe  br 0x0005a29a
ram:0005a200  LAB_ram_0005a200: ld.h 0xa[sp],r17
ram:0005a204  add r23,r10
ram:0005a206  div r17,r10,r16
ram:0005a20a  cmp r0,r16
ram:0005a20c  bne 0x0005a298
ram:0005a20e  mov r24,r28
ram:0005a210  mul r23,r28,r0
ram:0005a214  addi 0x1,r21,r16
ram:0005a218  mov 0x10a9004,r6
ram:0005a21e  div r26,r28,r0
ram:0005a222  add r22,r28
ram:0005a224  mov 0x1,r7
ram:0005a226  sub r16,r28
ram:0005a228  jarl 0x0005d476,lp
ram:0005a22c  mov r29,r6
ram:0005a22e  mov r10,r7
ram:0005a230  jarl 0x0006736e,lp
ram:0005a234  ld.h 0x12[r29],r10
ram:0005a238  mov r29,r6
ram:0005a23a  ld.h 0x10[r29],r7
ram:0005a23e  mov r27,r8
ram:0005a240  add r10,r8
ram:0005a242  sxh r8
ram:0005a244  add r28,r7
ram:0005a246  sxh r7
ram:0005a248  mov r7,r9
ram:0005a24a  mov r20,r11
ram:0005a24c  add r10,r11
ram:0005a24e  sxh r11
ram:0005a250  st.w r11,0x0[sp]
ram:0005a254  jarl 0x000675c8,lp
ram:0005a258  mov 0x10a9004,r6
ram:0005a25e  mov 0x2,r7
ram:0005a260  jarl 0x0005d476,lp
ram:0005a264  mov r29,r6
ram:0005a266  mov r10,r7
ram:0005a268  jarl 0x0006736e,lp
ram:0005a26c  ld.h 0x10[r29],r13
ram:0005a270  mov r29,r6
ram:0005a272  addi 0x1,r28,r9
ram:0005a276  mov r9,r7
ram:0005a278  ld.h 0x12[r29],r15
ram:0005a27c  add r13,r7
ram:0005a27e  sxh r7
ram:0005a280  mov r27,r8
ram:0005a282  add r15,r8
ram:0005a284  sxh r8
ram:0005a286  add r13,r9
ram:0005a288  sxh r9
ram:0005a28a  mov r20,r10
ram:0005a28c  add r15,r10
ram:0005a28e  sxh r10
ram:0005a290  st.w r10,0x0[sp]
ram:0005a294  jarl 0x000675c8,lp
ram:0005a298  LAB_ram_0005a298: add 0x1,r23
ram:0005a29a  LAB_ram_0005a29a: ld.h 0x80[r29],r10
ram:0005a29e  cmp r26,r23
ram:0005a2a0  ble 0x0005a200
ram:0005a2a2  ld.h 0x7e[r29],r14
ram:0005a2a6  ld.h 0x10[r29],r8
ram:0005a2aa  ld.hu 0x0[r25],r12
ram:0005a2ae  mov r29,r6
ram:0005a2b0  subr r14,r10
ram:0005a2b2  mul r24,r10,r0
ram:0005a2b6  mov r25,r7
ram:0005a2b8  shr 0x1,r12
ram:0005a2ba  div r26,r10,r0
ram:0005a2be  add r22,r10
ram:0005a2c0  ld.hu 0x9e[r29],r14
ram:0005a2c4  sub r12,r10
ram:0005a2c6  sub r21,r10
ram:0005a2c8  add r10,r8
ram:0005a2ca  ld.hu 0x2[r25],r12
ram:0005a2ce  ld.h 0x12[r29],r9
ram:0005a2d2  sxh r8
ram:0005a2d4  add r27,r14
ram:0005a2d6  sub r12,r14
ram:0005a2d8  add r14,r9
ram:0005a2da  sxh r9
ram:0005a2dc  jarl 0x0005a07c,lp
ram:0005a2e0  LAB_ram_0005a2e0: mov r29,r6
ram:0005a2e2  mov 0xff00ff,r7
ram:0005a2e8  jarl 0x00067368,lp
ram:0005a2ec  ld.w 0x38[sp],r22
ram:0005a2f0  ld.w 0x44[sp],lp
ram:0005a2f4  ld.w 0x1c[sp],r29
ram:0005a2f8  ld.w 0x20[sp],r28
ram:0005a2fc  ld.w 0x24[sp],r27
ram:0005a300  ld.w 0x28[sp],r26
ram:0005a304  ld.w 0x2c[sp],r25
ram:0005a308  ld.w 0x30[sp],r24
ram:0005a30c  ld.w 0x34[sp],r23
ram:0005a310  ld.w 0x3c[sp],r21
ram:0005a314  ld.w 0x40[sp],r20
ram:0005a318  mov 0x1,r10
ram:0005a31a  addi 0x48,sp,sp
ram:0005a31e  jmp [lp]
*/
