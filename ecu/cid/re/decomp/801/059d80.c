// CGraphicalScale_PaintH @ ram:00059d80  (918 bytes)

/* Bar scale built from a picture, with marks */

undefined4 CGraphicalScale_PaintH(int param_1)

{
  ushort uVar1;
  short sVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  short sStack_50;
  short sStack_4e;
  int iStack_4c;
  short sStack_46;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  short asStack_34 [4];
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_44,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_3c = uStack_44;
  uStack_38 = uStack_40;
  CScale_DrawFocusPicture(param_1);
  if (*(char *)(param_1 + 0xd) == '\0') {
    puVar3 = (ushort *)Tpl_Picture(&g_template_db,(int)*(short *)(param_1 + 0xac));
  }
  else {
    puVar3 = (ushort *)Tpl_Picture(&g_template_db,(int)*(short *)(param_1 + 0xaa));
  }
  if (puVar3 != (ushort *)0x0) {
    uVar1 = *(ushort *)(param_1 + 0x9e) / 3;
    sVar7 = *(short *)(param_1 + 0x98) - (short)uStack_3c;
    iStack_4c = (int)uStack_3c._2_2_;
    iVar8 = (int)(short)(*(short *)(param_1 + 0x9c) + -2);
    uVar9 = (int)*(short *)(param_1 + 0x82) - (int)*(short *)(param_1 + 0x80) & 0xff;
    sVar12 = uVar1 + (*(short *)(param_1 + 0x9a) - uStack_3c._2_2_);
    sVar10 = uVar1 + sVar12;
    sStack_46 = pow10(*(undefined1 *)(param_1 + 0x84));
    iVar6 = 0;
    while( true ) {
      iVar5 = (int)*(short *)(param_1 + 0x80);
      if ((int)uVar9 < iVar6) break;
      if ((iVar5 + iVar6) % (int)sStack_46 == 0) {
        sVar2 = (short)((uint)(iVar8 * iVar6) / uVar9) + sVar7;
        uVar4 = Tpl_ColorB(&g_template_db,3);
        CWnd_SetColor(param_1,uVar4);
        iVar5 = (int)(short)(*(short *)(param_1 + 0x10) + sVar2);
        CWnd_DrawLine(param_1,iVar5,(int)(short)(sVar12 + *(short *)(param_1 + 0x12)),iVar5,
                      (int)(short)(sVar10 + *(short *)(param_1 + 0x12)));
        uVar4 = Tpl_ColorB(&g_template_db,4);
        CWnd_SetColor(param_1,uVar4);
        sVar2 = sVar2 + 1;
        CWnd_DrawLine(param_1,(int)(short)(sVar2 + *(short *)(param_1 + 0x10)),
                      (int)(short)(sVar12 + *(short *)(param_1 + 0x12)),
                      (int)(short)(sVar2 + *(short *)(param_1 + 0x10)),
                      (int)(short)(sVar10 + *(short *)(param_1 + 0x12)));
      }
      iVar6 = iVar6 + 1;
    }
    uVar1 = *(ushort *)(param_1 + 0x7e);
    iVar6 = (int)(short)uVar1;
    if (iVar6 != 0) {
      if (iVar5 < 1) {
        if (*(short *)(param_1 + 0x82) < 0) {
          iVar13 = (int)(short)(*(short *)(param_1 + 0x82) - uVar1);
          iVar5 = iVar6;
        }
        else {
          iVar13 = (int)(short)((uVar1 ^ (short)uVar1 >> 0xf) - ((short)uVar1 >> 0xf));
          iVar5 = 0;
          if (iVar6 < 0) {
            iVar5 = iVar6;
          }
        }
      }
      else {
        iVar13 = (int)(short)(uVar1 - *(short *)(param_1 + 0x80));
      }
      sStack_50 = sVar7 - (short)((uint)((*(short *)(param_1 + 0x80) - iVar5) * iVar8) / uVar9);
      asStack_34[0] = 0;
      asStack_34[1] = 0;
      sVar10 = sVar7 - (short)((uint)(((int)*(short *)(param_1 + 0x80) - (iVar5 + iVar13)) * iVar8)
                              / uVar9);
      iVar5 = *puVar3 - 2;
      iVar11 = (int)(short)(sVar10 + 1);
      iVar6 = iVar11 - sStack_50;
      asStack_34[2] =
           (short)iVar5 * (ushort)(iVar5 <= iVar6) + (short)iVar6 * (ushort)(iVar5 > iVar6);
      asStack_34[3] = puVar3[1];
      sStack_4e = (short)((int)((uint)*(ushort *)(param_1 + 0x9e) - (uint)puVar3[1]) / 2) +
                  (*(short *)(param_1 + 0x9a) - (short)iStack_4c);
      CWnd_DrawBitmapPart(param_1,puVar3,&sStack_50,asStack_34);
      asStack_34[0] = 2;
      while( true ) {
        sStack_50 = sStack_50 + asStack_34[2];
        if (iVar11 <= sStack_50) break;
        iVar6 = iVar11 - sStack_50;
        iVar5 = (ushort)asStack_34[2] - 2;
        asStack_34[2] =
             (short)iVar5 * (ushort)(iVar5 <= iVar6) + (short)iVar6 * (ushort)(iVar5 > iVar6);
        CWnd_DrawBitmapPart(param_1,puVar3,&sStack_50,asStack_34);
      }
      if (0 < iVar13) {
        asStack_34[2] = 2;
        asStack_34[0] = *puVar3 - 2;
        sStack_50 = sVar10;
        CWnd_DrawBitmapPart(param_1,puVar3,&sStack_50,asStack_34);
      }
    }
    if ((*(short *)(param_1 + 0x80) < 0) && (0 < *(short *)(param_1 + 0x82))) {
      sVar7 = sVar7 - (short)((uint)(*(short *)(param_1 + 0x80) * iVar8) / uVar9);
      sVar12 = (*(short *)(param_1 + 0x9a) - (short)iStack_4c) + 3;
      sVar10 = *(short *)(param_1 + 0x9e) + sVar12 + -6;
      uVar4 = Tpl_ColorB(&g_template_db,3);
      CWnd_SetColor(param_1,uVar4);
      iVar6 = (int)(short)(*(short *)(param_1 + 0x10) + sVar7);
      CWnd_DrawLine(param_1,iVar6,(int)(short)(sVar12 + *(short *)(param_1 + 0x12)),iVar6,
                    (int)(short)(sVar10 + *(short *)(param_1 + 0x12)));
      uVar4 = Tpl_ColorB(&g_template_db,4);
      CWnd_SetColor(param_1,uVar4);
      sVar7 = sVar7 + 1;
      CWnd_DrawLine(param_1,(int)(short)(sVar7 + *(short *)(param_1 + 0x10)),
                    (int)(short)(sVar12 + *(short *)(param_1 + 0x12)),
                    (int)(short)(sVar7 + *(short *)(param_1 + 0x10)),
                    (int)(short)(sVar10 + *(short *)(param_1 + 0x12)));
    }
  }
  CWnd_SetBkColor(param_1,0xff00ff);
  return 1;
}


/* ---- disassembly ----
ram:00059d80  addi -0x54,sp,sp
ram:00059d84  st.w lp,0x50[sp]
ram:00059d88  st.w r20,0x4c[sp]
ram:00059d8c  st.w r21,0x48[sp]
ram:00059d90  st.w r22,0x44[sp]
ram:00059d94  st.w r23,0x40[sp]
ram:00059d98  st.w r24,0x3c[sp]
ram:00059d9c  st.w r25,0x38[sp]
ram:00059da0  st.w r26,0x34[sp]
ram:00059da4  st.w r27,0x30[sp]
ram:00059da8  st.w r28,0x2c[sp]
ram:00059dac  st.w r29,0x28[sp]
ram:00059db0  mov r6,r29
ram:00059db2  ld.w 0x2c[r29],r10
ram:00059db6  mov 0x10a9130,r20
ram:00059dbc  ld.h 0x48[r10],r16
ram:00059dc0  ld.w 0x4c[r10],r15
ram:00059dc4  movea 0x10,sp,r6
ram:00059dc8  mov 0x59dd4,lp
ram:00059dce  mov r16,r7
ram:00059dd0  add r29,r7
ram:00059dd2  jmp [r15]
ram:00059dd4  ld.w 0x10[sp],r12
ram:00059dd8  ld.w 0x14[sp],r11
ram:00059ddc  st.w r12,0x18[sp]
ram:00059de0  mov r29,r6
ram:00059de2  st.w r11,0x1c[sp]
ram:00059de6  jarl 0x00059bfe,lp
ram:00059dea  ld.bu 0xd[r29],r10
ram:00059dee  mov r20,r6
ram:00059df0  cmp r0,r10
ram:00059df2  be 0x00059dfe
ram:00059df4  ld.h 0xaa[r29],r7
ram:00059df8  jarl 0x0005d72a,lp
ram:00059dfc  br 0x00059e06
ram:00059dfe  LAB_ram_00059dfe: ld.h 0xac[r29],r7
ram:00059e02  jarl 0x0005d72a,lp
ram:00059e06  LAB_ram_00059e06: mov r10,r25
ram:00059e08  cmp r0,r25
ram:00059e0a  bne 0x00059e10
ram:00059e0c  jr 0x0005a0d6
ram:00059e10  LAB_ram_00059e10: ld.hu 0x9e[r29],r26
ram:00059e14  mov 0x3,r16
ram:00059e16  ld.h 0x18[sp],r14
ram:00059e1a  ld.h 0x98[r29],r22
ram:00059e1e  divh r16,r26
ram:00059e20  ld.h 0x80[r29],r10
ram:00059e24  ld.h 0x82[r29],r24
ram:00059e28  ld.hu 0x9c[r29],r12
ram:00059e2c  sub r14,r22
ram:00059e2e  ld.h 0x1a[sp],r19
ram:00059e32  ld.h 0x9a[r29],r13
ram:00059e36  mov r26,r28
ram:00059e38  ld.bu 0x84[r29],r6
ram:00059e3c  sxh r22
ram:00059e3e  addi -0x2,r12,r23
ram:00059e42  sxh r23
ram:00059e44  sub r10,r24
ram:00059e46  zxb r24
ram:00059e48  st.w r19,0x8[sp]
ram:00059e4c  sub r19,r13
ram:00059e4e  add r13,r28
ram:00059e50  sxh r28
ram:00059e52  add r28,r26
ram:00059e54  sxh r26
ram:00059e56  jarl 0x00038420,lp
ram:00059e5a  st.h r10,0xe[sp]
ram:00059e5e  mov 0x0,r21
ram:00059e60  br 0x00059eec
ram:00059e62  LAB_ram_00059e62: ld.h 0xe[sp],r13
ram:00059e66  add r21,r11
ram:00059e68  div r13,r11,r12
ram:00059e6c  cmp r0,r12
ram:00059e6e  bne 0x00059eea
ram:00059e70  mov r23,r27
ram:00059e72  mul r21,r27,r0
ram:00059e76  mov r20,r6
ram:00059e78  mov 0x3,r7
ram:00059e7a  divh r24,r27
ram:00059e7c  add r22,r27
ram:00059e7e  jarl 0x0005d5ce,lp
ram:00059e82  mov r29,r6
ram:00059e84  mov r10,r7
ram:00059e86  jarl 0x00067490,lp
ram:00059e8a  ld.h 0x12[r29],r10
ram:00059e8e  mov r29,r6
ram:00059e90  ld.h 0x10[r29],r7
ram:00059e94  mov r28,r8
ram:00059e96  add r10,r8
ram:00059e98  sxh r8
ram:00059e9a  add r27,r7
ram:00059e9c  sxh r7
ram:00059e9e  mov r7,r9
ram:00059ea0  mov r26,r12
ram:00059ea2  add r10,r12
ram:00059ea4  sxh r12
ram:00059ea6  st.w r12,0x0[sp]
ram:00059eaa  jarl 0x000676ea,lp
ram:00059eae  mov r20,r6
ram:00059eb0  mov 0x4,r7
ram:00059eb2  jarl 0x0005d5ce,lp
ram:00059eb6  mov r29,r6
ram:00059eb8  mov r10,r7
ram:00059eba  jarl 0x00067490,lp
ram:00059ebe  ld.h 0x10[r29],r12
ram:00059ec2  mov r29,r6
ram:00059ec4  addi 0x1,r27,r9
ram:00059ec8  mov r9,r7
ram:00059eca  ld.h 0x12[r29],r14
ram:00059ece  add r12,r7
ram:00059ed0  sxh r7
ram:00059ed2  mov r28,r8
ram:00059ed4  add r14,r8
ram:00059ed6  sxh r8
ram:00059ed8  add r12,r9
ram:00059eda  sxh r9
ram:00059edc  mov r26,r17
ram:00059ede  add r14,r17
ram:00059ee0  sxh r17
ram:00059ee2  st.w r17,0x0[sp]
ram:00059ee6  jarl 0x000676ea,lp
ram:00059eea  LAB_ram_00059eea: add 0x1,r21
ram:00059eec  LAB_ram_00059eec: ld.h 0x80[r29],r11
ram:00059ef0  cmp r24,r21
ram:00059ef2  ble 0x00059e62
ram:00059ef4  ld.w 0x8[sp],r18
ram:00059ef8  ld.h 0x9a[r29],r13
ram:00059efc  ld.hu 0x9e[r29],r9
ram:00059f00  ld.hu 0x2[r25],r14
ram:00059f04  sub r18,r13
ram:00059f06  ld.h 0x7e[r29],r16
ram:00059f0a  sub r14,r9
ram:00059f0c  mov r9,r10
ram:00059f0e  shr 0x1f,r10
ram:00059f10  add r10,r9
ram:00059f12  sar 0x1,r9
ram:00059f14  add r13,r9
ram:00059f16  sxh r9
ram:00059f18  mov r16,r8
ram:00059f1a  mov r8,r28
ram:00059f1c  sub r11,r28
ram:00059f1e  cmp r0,r16
ram:00059f20  bne 0x00059f26
ram:00059f22  jr 0x0005a034
ram:00059f26  LAB_ram_00059f26: cmp r0,r11
ram:00059f28  bgt 0x00059f48
ram:00059f2a  ld.h 0x82[r29],r17
ram:00059f2e  cmp r0,r17
ram:00059f30  blt 0x00059f4e
ram:00059f32  mov r16,r28
ram:00059f34  mov r28,r11
ram:00059f36  sar 0x1f,r11
ram:00059f38  xor r11,r28
ram:00059f3a  sub r11,r28
ram:00059f3c  sxh r28
ram:00059f3e  mov 0x0,r13
ram:00059f40  cmp r0,r16
ram:00059f42  bge 0x00059f56
ram:00059f44  mov r16,r13
ram:00059f46  br 0x00059f56
ram:00059f48  LAB_ram_00059f48: sxh r28
ram:00059f4a  mov r11,r13
ram:00059f4c  br 0x00059f56
ram:00059f4e  LAB_ram_00059f4e: sub r8,r17
ram:00059f50  mov r17,r28
ram:00059f52  sxh r28
ram:00059f54  mov r16,r13
ram:00059f56  LAB_ram_00059f56: ld.h 0x80[r29],r11
ram:00059f5a  mov r22,r15
ram:00059f5c  mov r15,r16
ram:00059f5e  st.h r9,0x6[sp]
ram:00059f62  mov r11,r10
ram:00059f64  sub r13,r10
ram:00059f66  mul r23,r10,r0
ram:00059f6a  add r28,r13
ram:00059f6c  sub r13,r11
ram:00059f6e  divh r24,r10
ram:00059f70  mul r23,r11,r0
ram:00059f74  sub r10,r16
ram:00059f76  st.h r0,0x20[sp]
ram:00059f7a  st.h r0,0x22[sp]
ram:00059f7e  st.h r16,0x4[sp]
ram:00059f82  ld.hu 0x0[r25],r12
ram:00059f86  divh r24,r11
ram:00059f88  movea 0x20,sp,r9
ram:00059f8c  sxh r16
ram:00059f8e  sub r11,r15
ram:00059f90  addi -0x2,r12,r11
ram:00059f94  addi 0x1,r15,r27
ram:00059f98  sxh r27
ram:00059f9a  mov r27,r10
ram:00059f9c  sub r16,r10
ram:00059f9e  cmp r11,r10
ram:00059fa0  cmovge r11,r10,r15
ram:00059fa4  st.h r15,0x24[sp]
ram:00059fa8  ld.hu 0x2[r25],r14
ram:00059fac  mov r29,r6
ram:00059fae  mov r25,r7
ram:00059fb0  movea 0x4,sp,r8
ram:00059fb4  st.h r14,0x26[sp]
ram:00059fb8  jarl 0x000674d4,lp
ram:00059fbc  ld.hu 0x24[sp],r13
ram:00059fc0  ld.h 0x4[sp],r12
ram:00059fc4  mov 0x2,r11
ram:00059fc6  st.h r11,0x20[sp]
ram:00059fca  br 0x00059ffa
ram:00059fcc  LAB_ram_00059fcc: ld.hu 0x24[sp],r10
ram:00059fd0  mov r27,r16
ram:00059fd2  sub r12,r16
ram:00059fd4  mov r29,r6
ram:00059fd6  addi -0x2,r10,r17
ram:00059fda  cmp r17,r16
ram:00059fdc  cmovge r17,r16,r14
ram:00059fe0  st.h r14,0x24[sp]
ram:00059fe4  mov r25,r7
ram:00059fe6  movea 0x4,sp,r8
ram:00059fea  movea 0x20,sp,r9
ram:00059fee  jarl 0x000674d4,lp
ram:00059ff2  ld.hu 0x24[sp],r13
ram:00059ff6  ld.h 0x4[sp],r12
ram:00059ffa  LAB_ram_00059ffa: add r13,r12
ram:00059ffc  st.h r12,0x4[sp]
ram:0005a000  sxh r12
ram:0005a002  cmp r27,r12
ram:0005a004  blt 0x00059fcc
ram:0005a006  cmp r0,r28
ram:0005a008  ble 0x0005a034
ram:0005a00a  addi -0x1,r27,r16
ram:0005a00e  st.h r16,0x4[sp]
ram:0005a012  ld.hu 0x0[r25],r15
ram:0005a016  mov 0x2,r13
ram:0005a018  st.h r13,0x24[sp]
ram:0005a01c  mov r29,r6
ram:0005a01e  addi -0x2,r15,r14
ram:0005a022  st.h r14,0x20[sp]
ram:0005a026  mov r25,r7
ram:0005a028  movea 0x4,sp,r8
ram:0005a02c  movea 0x20,sp,r9
ram:0005a030  jarl 0x000674d4,lp
ram:0005a034  LAB_ram_0005a034: ld.h 0x80[r29],r14
ram:0005a038  cmp r0,r14
ram:0005a03a  bge 0x0005a0d6
ram:0005a03c  ld.h 0x82[r29],r11
ram:0005a040  cmp r0,r11
ram:0005a042  ble 0x0005a0d6
ram:0005a044  mul r23,r14,r0
ram:0005a048  ld.w 0x8[sp],r18
ram:0005a04c  ld.h 0x9a[r29],r10
ram:0005a050  divh r24,r14
ram:0005a052  sub r18,r10
ram:0005a054  ld.hu 0x9e[r29],r15
ram:0005a058  sub r14,r22
ram:0005a05a  mov r20,r6
ram:0005a05c  mov 0x3,r7
ram:0005a05e  addi 0x3,r10,r28
ram:0005a062  sxh r28
ram:0005a064  add r28,r15
ram:0005a066  addi -0x6,r15,r26
ram:0005a06a  sxh r26
ram:0005a06c  jarl 0x0005d5ce,lp
ram:0005a070  mov r29,r6
ram:0005a072  mov r10,r7
ram:0005a074  jarl 0x00067490,lp
ram:0005a078  ld.h 0x12[r29],r11
ram:0005a07c  mov r29,r6
ram:0005a07e  ld.h 0x10[r29],r7
ram:0005a082  mov r28,r8
ram:0005a084  add r11,r8
ram:0005a086  sxh r8
ram:0005a088  add r22,r7
ram:0005a08a  sxh r7
ram:0005a08c  mov r7,r9
ram:0005a08e  mov r26,r12
ram:0005a090  add r11,r12
ram:0005a092  sxh r12
ram:0005a094  st.w r12,0x0[sp]
ram:0005a098  jarl 0x000676ea,lp
ram:0005a09c  mov r20,r6
ram:0005a09e  mov 0x4,r7
ram:0005a0a0  jarl 0x0005d5ce,lp
ram:0005a0a4  mov r29,r6
ram:0005a0a6  mov r10,r7
ram:0005a0a8  jarl 0x00067490,lp
ram:0005a0ac  ld.h 0x10[r29],r12
ram:0005a0b0  mov r29,r6
ram:0005a0b2  addi 0x1,r22,r9
ram:0005a0b6  ld.h 0x12[r29],r14
ram:0005a0ba  mov r9,r7
ram:0005a0bc  add r12,r7
ram:0005a0be  sxh r7
ram:0005a0c0  add r14,r28
ram:0005a0c2  mov r28,r8
ram:0005a0c4  sxh r8
ram:0005a0c6  add r12,r9
ram:0005a0c8  sxh r9
ram:0005a0ca  add r14,r26
ram:0005a0cc  sxh r26
ram:0005a0ce  st.w r26,0x0[sp]
ram:0005a0d2  jarl 0x000676ea,lp
ram:0005a0d6  LAB_ram_0005a0d6: mov r29,r6
ram:0005a0d8  mov 0xff00ff,r7
ram:0005a0de  jarl 0x0006748a,lp
ram:0005a0e2  ld.w 0x44[sp],r22
ram:0005a0e6  ld.w 0x50[sp],lp
ram:0005a0ea  ld.w 0x28[sp],r29
ram:0005a0ee  ld.w 0x2c[sp],r28
ram:0005a0f2  ld.w 0x30[sp],r27
ram:0005a0f6  ld.w 0x34[sp],r26
ram:0005a0fa  ld.w 0x38[sp],r25
ram:0005a0fe  ld.w 0x3c[sp],r24
ram:0005a102  ld.w 0x40[sp],r23
ram:0005a106  ld.w 0x48[sp],r21
ram:0005a10a  ld.w 0x4c[sp],r20
ram:0005a10e  mov 0x1,r10
ram:0005a110  addi 0x54,sp,sp
ram:0005a114  jmp [lp]
*/
