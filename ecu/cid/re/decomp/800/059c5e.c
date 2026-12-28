// CGraphicalScale_PaintH @ ram:00059c5e  (918 bytes)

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
ram:00059c5e  addi -0x54,sp,sp
ram:00059c62  st.w lp,0x50[sp]
ram:00059c66  st.w r20,0x4c[sp]
ram:00059c6a  st.w r21,0x48[sp]
ram:00059c6e  st.w r22,0x44[sp]
ram:00059c72  st.w r23,0x40[sp]
ram:00059c76  st.w r24,0x3c[sp]
ram:00059c7a  st.w r25,0x38[sp]
ram:00059c7e  st.w r26,0x34[sp]
ram:00059c82  st.w r27,0x30[sp]
ram:00059c86  st.w r28,0x2c[sp]
ram:00059c8a  st.w r29,0x28[sp]
ram:00059c8e  mov r6,r29
ram:00059c90  ld.w 0x2c[r29],r10
ram:00059c94  mov 0x10a9004,r20
ram:00059c9a  ld.h 0x48[r10],r16
ram:00059c9e  ld.w 0x4c[r10],r15
ram:00059ca2  movea 0x10,sp,r6
ram:00059ca6  mov 0x59cb2,lp
ram:00059cac  mov r16,r7
ram:00059cae  add r29,r7
ram:00059cb0  jmp [r15]
ram:00059cb2  ld.w 0x10[sp],r12
ram:00059cb6  ld.w 0x14[sp],r11
ram:00059cba  st.w r12,0x18[sp]
ram:00059cbe  mov r29,r6
ram:00059cc0  st.w r11,0x1c[sp]
ram:00059cc4  jarl 0x00059adc,lp
ram:00059cc8  ld.bu 0xd[r29],r10
ram:00059ccc  mov r20,r6
ram:00059cce  cmp r0,r10
ram:00059cd0  be 0x00059cdc
ram:00059cd2  ld.h 0xaa[r29],r7
ram:00059cd6  jarl 0x0005d608,lp
ram:00059cda  br 0x00059ce4
ram:00059cdc  LAB_ram_00059cdc: ld.h 0xac[r29],r7
ram:00059ce0  jarl 0x0005d608,lp
ram:00059ce4  LAB_ram_00059ce4: mov r10,r25
ram:00059ce6  cmp r0,r25
ram:00059ce8  bne 0x00059cee
ram:00059cea  jr 0x00059fb4
ram:00059cee  LAB_ram_00059cee: ld.hu 0x9e[r29],r26
ram:00059cf2  mov 0x3,r16
ram:00059cf4  ld.h 0x18[sp],r14
ram:00059cf8  ld.h 0x98[r29],r22
ram:00059cfc  divh r16,r26
ram:00059cfe  ld.h 0x80[r29],r10
ram:00059d02  ld.h 0x82[r29],r24
ram:00059d06  ld.hu 0x9c[r29],r12
ram:00059d0a  sub r14,r22
ram:00059d0c  ld.h 0x1a[sp],r19
ram:00059d10  ld.h 0x9a[r29],r13
ram:00059d14  mov r26,r28
ram:00059d16  ld.bu 0x84[r29],r6
ram:00059d1a  sxh r22
ram:00059d1c  addi -0x2,r12,r23
ram:00059d20  sxh r23
ram:00059d22  sub r10,r24
ram:00059d24  zxb r24
ram:00059d26  st.w r19,0x8[sp]
ram:00059d2a  sub r19,r13
ram:00059d2c  add r13,r28
ram:00059d2e  sxh r28
ram:00059d30  add r28,r26
ram:00059d32  sxh r26
ram:00059d34  jarl 0x0003840e,lp
ram:00059d38  st.h r10,0xe[sp]
ram:00059d3c  mov 0x0,r21
ram:00059d3e  br 0x00059dca
ram:00059d40  LAB_ram_00059d40: ld.h 0xe[sp],r13
ram:00059d44  add r21,r11
ram:00059d46  div r13,r11,r12
ram:00059d4a  cmp r0,r12
ram:00059d4c  bne 0x00059dc8
ram:00059d4e  mov r23,r27
ram:00059d50  mul r21,r27,r0
ram:00059d54  mov r20,r6
ram:00059d56  mov 0x3,r7
ram:00059d58  divh r24,r27
ram:00059d5a  add r22,r27
ram:00059d5c  jarl 0x0005d4ac,lp
ram:00059d60  mov r29,r6
ram:00059d62  mov r10,r7
ram:00059d64  jarl 0x0006736e,lp
ram:00059d68  ld.h 0x12[r29],r10
ram:00059d6c  mov r29,r6
ram:00059d6e  ld.h 0x10[r29],r7
ram:00059d72  mov r28,r8
ram:00059d74  add r10,r8
ram:00059d76  sxh r8
ram:00059d78  add r27,r7
ram:00059d7a  sxh r7
ram:00059d7c  mov r7,r9
ram:00059d7e  mov r26,r12
ram:00059d80  add r10,r12
ram:00059d82  sxh r12
ram:00059d84  st.w r12,0x0[sp]
ram:00059d88  jarl 0x000675c8,lp
ram:00059d8c  mov r20,r6
ram:00059d8e  mov 0x4,r7
ram:00059d90  jarl 0x0005d4ac,lp
ram:00059d94  mov r29,r6
ram:00059d96  mov r10,r7
ram:00059d98  jarl 0x0006736e,lp
ram:00059d9c  ld.h 0x10[r29],r12
ram:00059da0  mov r29,r6
ram:00059da2  addi 0x1,r27,r9
ram:00059da6  mov r9,r7
ram:00059da8  ld.h 0x12[r29],r14
ram:00059dac  add r12,r7
ram:00059dae  sxh r7
ram:00059db0  mov r28,r8
ram:00059db2  add r14,r8
ram:00059db4  sxh r8
ram:00059db6  add r12,r9
ram:00059db8  sxh r9
ram:00059dba  mov r26,r17
ram:00059dbc  add r14,r17
ram:00059dbe  sxh r17
ram:00059dc0  st.w r17,0x0[sp]
ram:00059dc4  jarl 0x000675c8,lp
ram:00059dc8  LAB_ram_00059dc8: add 0x1,r21
ram:00059dca  LAB_ram_00059dca: ld.h 0x80[r29],r11
ram:00059dce  cmp r24,r21
ram:00059dd0  ble 0x00059d40
ram:00059dd2  ld.w 0x8[sp],r18
ram:00059dd6  ld.h 0x9a[r29],r13
ram:00059dda  ld.hu 0x9e[r29],r9
ram:00059dde  ld.hu 0x2[r25],r14
ram:00059de2  sub r18,r13
ram:00059de4  ld.h 0x7e[r29],r16
ram:00059de8  sub r14,r9
ram:00059dea  mov r9,r10
ram:00059dec  shr 0x1f,r10
ram:00059dee  add r10,r9
ram:00059df0  sar 0x1,r9
ram:00059df2  add r13,r9
ram:00059df4  sxh r9
ram:00059df6  mov r16,r8
ram:00059df8  mov r8,r28
ram:00059dfa  sub r11,r28
ram:00059dfc  cmp r0,r16
ram:00059dfe  bne 0x00059e04
ram:00059e00  jr 0x00059f12
ram:00059e04  LAB_ram_00059e04: cmp r0,r11
ram:00059e06  bgt 0x00059e26
ram:00059e08  ld.h 0x82[r29],r17
ram:00059e0c  cmp r0,r17
ram:00059e0e  blt 0x00059e2c
ram:00059e10  mov r16,r28
ram:00059e12  mov r28,r11
ram:00059e14  sar 0x1f,r11
ram:00059e16  xor r11,r28
ram:00059e18  sub r11,r28
ram:00059e1a  sxh r28
ram:00059e1c  mov 0x0,r13
ram:00059e1e  cmp r0,r16
ram:00059e20  bge 0x00059e34
ram:00059e22  mov r16,r13
ram:00059e24  br 0x00059e34
ram:00059e26  LAB_ram_00059e26: sxh r28
ram:00059e28  mov r11,r13
ram:00059e2a  br 0x00059e34
ram:00059e2c  LAB_ram_00059e2c: sub r8,r17
ram:00059e2e  mov r17,r28
ram:00059e30  sxh r28
ram:00059e32  mov r16,r13
ram:00059e34  LAB_ram_00059e34: ld.h 0x80[r29],r11
ram:00059e38  mov r22,r15
ram:00059e3a  mov r15,r16
ram:00059e3c  st.h r9,0x6[sp]
ram:00059e40  mov r11,r10
ram:00059e42  sub r13,r10
ram:00059e44  mul r23,r10,r0
ram:00059e48  add r28,r13
ram:00059e4a  sub r13,r11
ram:00059e4c  divh r24,r10
ram:00059e4e  mul r23,r11,r0
ram:00059e52  sub r10,r16
ram:00059e54  st.h r0,0x20[sp]
ram:00059e58  st.h r0,0x22[sp]
ram:00059e5c  st.h r16,0x4[sp]
ram:00059e60  ld.hu 0x0[r25],r12
ram:00059e64  divh r24,r11
ram:00059e66  movea 0x20,sp,r9
ram:00059e6a  sxh r16
ram:00059e6c  sub r11,r15
ram:00059e6e  addi -0x2,r12,r11
ram:00059e72  addi 0x1,r15,r27
ram:00059e76  sxh r27
ram:00059e78  mov r27,r10
ram:00059e7a  sub r16,r10
ram:00059e7c  cmp r11,r10
ram:00059e7e  cmovge r11,r10,r15
ram:00059e82  st.h r15,0x24[sp]
ram:00059e86  ld.hu 0x2[r25],r14
ram:00059e8a  mov r29,r6
ram:00059e8c  mov r25,r7
ram:00059e8e  movea 0x4,sp,r8
ram:00059e92  st.h r14,0x26[sp]
ram:00059e96  jarl 0x000673b2,lp
ram:00059e9a  ld.hu 0x24[sp],r13
ram:00059e9e  ld.h 0x4[sp],r12
ram:00059ea2  mov 0x2,r11
ram:00059ea4  st.h r11,0x20[sp]
ram:00059ea8  br 0x00059ed8
ram:00059eaa  LAB_ram_00059eaa: ld.hu 0x24[sp],r10
ram:00059eae  mov r27,r16
ram:00059eb0  sub r12,r16
ram:00059eb2  mov r29,r6
ram:00059eb4  addi -0x2,r10,r17
ram:00059eb8  cmp r17,r16
ram:00059eba  cmovge r17,r16,r14
ram:00059ebe  st.h r14,0x24[sp]
ram:00059ec2  mov r25,r7
ram:00059ec4  movea 0x4,sp,r8
ram:00059ec8  movea 0x20,sp,r9
ram:00059ecc  jarl 0x000673b2,lp
ram:00059ed0  ld.hu 0x24[sp],r13
ram:00059ed4  ld.h 0x4[sp],r12
ram:00059ed8  LAB_ram_00059ed8: add r13,r12
ram:00059eda  st.h r12,0x4[sp]
ram:00059ede  sxh r12
ram:00059ee0  cmp r27,r12
ram:00059ee2  blt 0x00059eaa
ram:00059ee4  cmp r0,r28
ram:00059ee6  ble 0x00059f12
ram:00059ee8  addi -0x1,r27,r16
ram:00059eec  st.h r16,0x4[sp]
ram:00059ef0  ld.hu 0x0[r25],r15
ram:00059ef4  mov 0x2,r13
ram:00059ef6  st.h r13,0x24[sp]
ram:00059efa  mov r29,r6
ram:00059efc  addi -0x2,r15,r14
ram:00059f00  st.h r14,0x20[sp]
ram:00059f04  mov r25,r7
ram:00059f06  movea 0x4,sp,r8
ram:00059f0a  movea 0x20,sp,r9
ram:00059f0e  jarl 0x000673b2,lp
ram:00059f12  LAB_ram_00059f12: ld.h 0x80[r29],r14
ram:00059f16  cmp r0,r14
ram:00059f18  bge 0x00059fb4
ram:00059f1a  ld.h 0x82[r29],r11
ram:00059f1e  cmp r0,r11
ram:00059f20  ble 0x00059fb4
ram:00059f22  mul r23,r14,r0
ram:00059f26  ld.w 0x8[sp],r18
ram:00059f2a  ld.h 0x9a[r29],r10
ram:00059f2e  divh r24,r14
ram:00059f30  sub r18,r10
ram:00059f32  ld.hu 0x9e[r29],r15
ram:00059f36  sub r14,r22
ram:00059f38  mov r20,r6
ram:00059f3a  mov 0x3,r7
ram:00059f3c  addi 0x3,r10,r28
ram:00059f40  sxh r28
ram:00059f42  add r28,r15
ram:00059f44  addi -0x6,r15,r26
ram:00059f48  sxh r26
ram:00059f4a  jarl 0x0005d4ac,lp
ram:00059f4e  mov r29,r6
ram:00059f50  mov r10,r7
ram:00059f52  jarl 0x0006736e,lp
ram:00059f56  ld.h 0x12[r29],r11
ram:00059f5a  mov r29,r6
ram:00059f5c  ld.h 0x10[r29],r7
ram:00059f60  mov r28,r8
ram:00059f62  add r11,r8
ram:00059f64  sxh r8
ram:00059f66  add r22,r7
ram:00059f68  sxh r7
ram:00059f6a  mov r7,r9
ram:00059f6c  mov r26,r12
ram:00059f6e  add r11,r12
ram:00059f70  sxh r12
ram:00059f72  st.w r12,0x0[sp]
ram:00059f76  jarl 0x000675c8,lp
ram:00059f7a  mov r20,r6
ram:00059f7c  mov 0x4,r7
ram:00059f7e  jarl 0x0005d4ac,lp
ram:00059f82  mov r29,r6
ram:00059f84  mov r10,r7
ram:00059f86  jarl 0x0006736e,lp
ram:00059f8a  ld.h 0x10[r29],r12
ram:00059f8e  mov r29,r6
ram:00059f90  addi 0x1,r22,r9
ram:00059f94  ld.h 0x12[r29],r14
ram:00059f98  mov r9,r7
ram:00059f9a  add r12,r7
ram:00059f9c  sxh r7
ram:00059f9e  add r14,r28
ram:00059fa0  mov r28,r8
ram:00059fa2  sxh r8
ram:00059fa4  add r12,r9
ram:00059fa6  sxh r9
ram:00059fa8  add r14,r26
ram:00059faa  sxh r26
ram:00059fac  st.w r26,0x0[sp]
ram:00059fb0  jarl 0x000675c8,lp
ram:00059fb4  LAB_ram_00059fb4: mov r29,r6
ram:00059fb6  mov 0xff00ff,r7
ram:00059fbc  jarl 0x00067368,lp
ram:00059fc0  ld.w 0x44[sp],r22
ram:00059fc4  ld.w 0x50[sp],lp
ram:00059fc8  ld.w 0x28[sp],r29
ram:00059fcc  ld.w 0x2c[sp],r28
ram:00059fd0  ld.w 0x30[sp],r27
ram:00059fd4  ld.w 0x34[sp],r26
ram:00059fd8  ld.w 0x38[sp],r25
ram:00059fdc  ld.w 0x3c[sp],r24
ram:00059fe0  ld.w 0x40[sp],r23
ram:00059fe4  ld.w 0x48[sp],r21
ram:00059fe8  ld.w 0x4c[sp],r20
ram:00059fec  mov 0x1,r10
ram:00059fee  addi 0x54,sp,sp
ram:00059ff2  jmp [lp]
*/
