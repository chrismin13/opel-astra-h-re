// CScaleV_OnPaint @ ram:0005af00  (722 bytes)

/* Vertical scale with slider picture */

undefined4 CScaleV_OnPaint(int param_1)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  ushort *puVar4;
  undefined4 uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  short sVar12;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  CScale_DrawFocusPicture();
  if (*(char *)(param_1 + 0xd) == '\0') {
    puVar4 = (ushort *)Tpl_Picture(&g_template_db,(int)*(short *)(param_1 + 0xac));
  }
  else {
    puVar4 = (ushort *)Tpl_Picture(&g_template_db,(int)*(short *)(param_1 + 0xaa));
  }
  if (puVar4 != (ushort *)0x0) {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
              (&uStack_3c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
    uStack_34 = uStack_3c;
    uStack_30 = uStack_38;
    sVar8 = (puVar4[1] >> 1) + *(short *)(param_1 + 0x9a);
    uVar11 = (int)*(short *)(param_1 + 0x82) - (int)*(short *)(param_1 + 0x80) & 0xff;
    iVar10 = (int)(short)(*(short *)(param_1 + 0x9e) - puVar4[1]);
    sVar7 = (short)uStack_3c;
    uVar1 = *(ushort *)(param_1 + 0x9c) >> 1;
    sVar12 = (short)((int)((uint)*(ushort *)(param_1 + 0x9c) - (uint)uVar1) / 2) +
             (*(short *)(param_1 + 0x98) - sVar7);
    uVar3 = pow10(*(undefined1 *)(param_1 + 0x84));
    for (iVar9 = 0; iVar9 <= (int)uVar11; iVar9 = iVar9 + 1) {
      if ((*(short *)(param_1 + 0x80) + iVar9) % (int)(uint)uVar3 == 0) {
        sVar6 = ((short)((uint)(iVar10 * iVar9) / uVar11) + sVar8) - uStack_34._2_2_;
        uVar5 = Tpl_ColorB(&g_template_db,1);
        CWnd_SetColor(param_1,uVar5);
        sVar2 = uVar1 + sVar12;
        CWnd_DrawLine(param_1,(int)(short)(sVar12 + *(short *)(param_1 + 0x10)),
                      (int)(short)(sVar6 + *(short *)(param_1 + 0x12)),
                      (int)(short)(sVar2 + *(short *)(param_1 + 0x10)),
                      (int)(short)(sVar6 + *(short *)(param_1 + 0x12)));
        uVar5 = Tpl_ColorB(&g_template_db,2);
        CWnd_SetColor(param_1,uVar5);
        CWnd_DrawLine(param_1,(int)(short)(sVar12 + *(short *)(param_1 + 0x10)),
                      (int)(short)(sVar6 + 1 + *(short *)(param_1 + 0x12)),
                      (int)(short)(sVar2 + *(short *)(param_1 + 0x10)),
                      (int)(short)(sVar6 + 1 + *(short *)(param_1 + 0x12)));
      }
    }
    uVar5 = Tpl_ColorB(&g_template_db,1);
    CWnd_SetColor(param_1,uVar5);
    iVar9 = (int)uStack_34._2_2_;
    sVar12 = *(short *)(param_1 + 0x98) - sVar7;
    sVar8 = ((short)((uint)(iVar10 * *(short *)(param_1 + 0x82)) / uVar11) + sVar8) -
            uStack_34._2_2_;
    CWnd_DrawLine(param_1,(int)(short)(sVar12 + *(short *)(param_1 + 0x10)),
                  (int)(short)(sVar8 + *(short *)(param_1 + 0x12)),
                  (int)(short)(*(short *)(param_1 + 0x9c) + sVar12 + *(short *)(param_1 + 0x10)),
                  (int)(short)(sVar8 + *(short *)(param_1 + 0x12)));
    uVar5 = Tpl_ColorB(&g_template_db,2);
    CWnd_SetColor(param_1,uVar5);
    CWnd_DrawLine(param_1,(int)(short)(sVar12 + *(short *)(param_1 + 0x10)),
                  (int)(short)(sVar8 + 1 + *(short *)(param_1 + 0x12)),
                  (int)(short)(*(short *)(param_1 + 0x9c) + sVar12 + *(short *)(param_1 + 0x10)),
                  (int)(short)(sVar8 + 1 + *(short *)(param_1 + 0x12)));
    CScale_DrawBitmap(param_1,puVar4,
                      (int)(short)(*(short *)(param_1 + 0x10) +
                                  (short)((int)((uint)*(ushort *)(param_1 + 0x9c) - (uint)*puVar4) /
                                         2) + (*(short *)(param_1 + 0x98) - sVar7)),
                      (int)(short)(*(short *)(param_1 + 0x12) +
                                  (short)((((uint)(((int)*(short *)(param_1 + 0x82) -
                                                   (int)*(short *)(param_1 + 0x7e)) * iVar10) /
                                            uVar11 + (int)*(short *)(param_1 + 0x9a) + 1) - iVar9) *
                                          0x10000 >> 0x10)));
  }
  CWnd_SetBkColor(param_1,0xff00ff);
  return 1;
}


/* ---- disassembly ----
ram:0005af00  addi -0x4c,sp,sp
ram:0005af04  st.w lp,0x48[sp]
ram:0005af08  st.w r20,0x44[sp]
ram:0005af0c  st.w r21,0x40[sp]
ram:0005af10  st.w r22,0x3c[sp]
ram:0005af14  st.w r24,0x34[sp]
ram:0005af18  st.w r25,0x30[sp]
ram:0005af1c  st.w r26,0x2c[sp]
ram:0005af20  st.w r27,0x28[sp]
ram:0005af24  st.w r28,0x24[sp]
ram:0005af28  st.w r23,0x38[sp]
ram:0005af2c  mov 0x10a9130,r23
ram:0005af32  st.w r29,0x20[sp]
ram:0005af36  mov r6,r29
ram:0005af38  jarl 0x00059bfe,lp
ram:0005af3c  ld.bu 0xd[r29],r17
ram:0005af40  mov r23,r6
ram:0005af42  cmp r0,r17
ram:0005af44  be 0x0005af50
ram:0005af46  ld.h 0xaa[r29],r7
ram:0005af4a  jarl 0x0005d72a,lp
ram:0005af4e  br 0x0005af58
ram:0005af50  LAB_ram_0005af50: ld.h 0xac[r29],r7
ram:0005af54  jarl 0x0005d72a,lp
ram:0005af58  LAB_ram_0005af58: mov r10,r22
ram:0005af5a  cmp r0,r22
ram:0005af5c  bne 0x0005af62
ram:0005af5e  jr 0x0005b192
ram:0005af62  LAB_ram_0005af62: ld.w 0x2c[r29],r10
ram:0005af66  mov 0x0,r27
ram:0005af68  ld.h 0x48[r10],r13
ram:0005af6c  ld.w 0x4c[r10],r12
ram:0005af70  movea 0x10,sp,r6
ram:0005af74  mov 0x5af80,lp
ram:0005af7a  mov r13,r7
ram:0005af7c  add r29,r7
ram:0005af7e  jmp [r12]
ram:0005af80  ld.w 0x10[sp],r19
ram:0005af84  ld.w 0x14[sp],r16
ram:0005af88  st.w r19,0x18[sp]
ram:0005af8c  st.w r16,0x1c[sp]
ram:0005af90  ld.hu 0x2[r22],r10
ram:0005af94  ld.h 0x9a[r29],r15
ram:0005af98  mov r10,r21
ram:0005af9a  shr 0x1,r21
ram:0005af9c  ld.h 0x82[r29],r26
ram:0005afa0  add r15,r21
ram:0005afa2  ld.h 0x80[r29],r15
ram:0005afa6  sxh r21
ram:0005afa8  ld.hu 0x9e[r29],r25
ram:0005afac  ld.h 0x98[r29],r17
ram:0005afb0  sub r15,r26
ram:0005afb2  zxb r26
ram:0005afb4  sub r10,r25
ram:0005afb6  sxh r25
ram:0005afb8  ld.hu 0x9c[r29],r28
ram:0005afbc  sxh r19
ram:0005afbe  st.w r19,0x8[sp]
ram:0005afc2  sub r19,r17
ram:0005afc4  mov r28,r20
ram:0005afc6  shr 0x1,r20
ram:0005afc8  zxh r20
ram:0005afca  sub r20,r28
ram:0005afcc  mov r28,r14
ram:0005afce  shr 0x1f,r14
ram:0005afd0  add r14,r28
ram:0005afd2  ld.bu 0x84[r29],r6
ram:0005afd6  sar 0x1,r28
ram:0005afd8  add r17,r28
ram:0005afda  sxh r28
ram:0005afdc  jarl 0x00038420,lp
ram:0005afe0  st.h r10,0xe[sp]
ram:0005afe4  mov 0x0,r24
ram:0005afe6  br 0x0005b08c
ram:0005afe8  LAB_ram_0005afe8: ld.h 0x80[r29],r14
ram:0005afec  ld.hu 0xe[sp],r18
ram:0005aff0  add r24,r14
ram:0005aff2  div r18,r14,r15
ram:0005aff6  cmp r0,r15
ram:0005aff8  bne 0x0005b08a
ram:0005affa  mov r25,r27
ram:0005affc  mul r24,r27,r0
ram:0005b000  ld.h 0x1a[sp],r15
ram:0005b004  mov r23,r6
ram:0005b006  divh r26,r27
ram:0005b008  add r21,r27
ram:0005b00a  mov 0x1,r7
ram:0005b00c  sub r15,r27
ram:0005b00e  jarl 0x0005d5ce,lp
ram:0005b012  mov r29,r6
ram:0005b014  mov r10,r7
ram:0005b016  jarl 0x00067490,lp
ram:0005b01a  ld.h 0x10[r29],r14
ram:0005b01e  mov r29,r6
ram:0005b020  mov r28,r7
ram:0005b022  ld.h 0x12[r29],r16
ram:0005b026  add r14,r7
ram:0005b028  sxh r7
ram:0005b02a  mov r27,r12
ram:0005b02c  sxh r12
ram:0005b02e  mov r12,r8
ram:0005b030  add r16,r8
ram:0005b032  sxh r8
ram:0005b034  mov r20,r9
ram:0005b036  add r28,r9
ram:0005b038  st.w r9,0x4[sp]
ram:0005b03c  add r14,r9
ram:0005b03e  sxh r9
ram:0005b040  add r16,r12
ram:0005b042  sxh r12
ram:0005b044  st.w r12,0x0[sp]
ram:0005b048  jarl 0x000676ea,lp
ram:0005b04c  mov r23,r6
ram:0005b04e  mov 0x2,r7
ram:0005b050  jarl 0x0005d5ce,lp
ram:0005b054  mov r29,r6
ram:0005b056  mov r10,r7
ram:0005b058  jarl 0x00067490,lp
ram:0005b05c  ld.h 0x10[r29],r15
ram:0005b060  mov r29,r6
ram:0005b062  mov r28,r7
ram:0005b064  ld.w 0x4[sp],r9
ram:0005b068  add r15,r7
ram:0005b06a  ld.h 0x12[r29],r17
ram:0005b06e  sxh r7
ram:0005b070  addi 0x1,r27,r13
ram:0005b074  mov r13,r8
ram:0005b076  add r17,r8
ram:0005b078  sxh r8
ram:0005b07a  add r15,r9
ram:0005b07c  sxh r9
ram:0005b07e  add r17,r13
ram:0005b080  sxh r13
ram:0005b082  st.w r13,0x0[sp]
ram:0005b086  jarl 0x000676ea,lp
ram:0005b08a  LAB_ram_0005b08a: add 0x1,r24
ram:0005b08c  LAB_ram_0005b08c: cmp r26,r24
ram:0005b08e  ble 0x0005afe8
ram:0005b090  mov r23,r6
ram:0005b092  mov 0x1,r7
ram:0005b094  jarl 0x0005d5ce,lp
ram:0005b098  mov r29,r6
ram:0005b09a  mov r10,r7
ram:0005b09c  jarl 0x00067490,lp
ram:0005b0a0  ld.h 0x82[r29],r15
ram:0005b0a4  mov r25,r27
ram:0005b0a6  ld.w 0x8[sp],r18
ram:0005b0aa  ld.h 0x98[r29],r28
ram:0005b0ae  mul r15,r27,r0
ram:0005b0b2  mov r29,r6
ram:0005b0b4  ld.h 0x10[r29],r15
ram:0005b0b8  divh r26,r27
ram:0005b0ba  ld.h 0x1a[sp],r20
ram:0005b0be  sub r18,r28
ram:0005b0c0  sxh r28
ram:0005b0c2  mov r28,r7
ram:0005b0c4  add r15,r7
ram:0005b0c6  ld.hu 0x9c[r29],r9
ram:0005b0ca  sxh r7
ram:0005b0cc  ld.h 0x12[r29],r17
ram:0005b0d0  add r21,r27
ram:0005b0d2  sub r20,r27
ram:0005b0d4  mov r27,r13
ram:0005b0d6  sxh r13
ram:0005b0d8  mov r13,r8
ram:0005b0da  add r17,r8
ram:0005b0dc  sxh r8
ram:0005b0de  add r28,r9
ram:0005b0e0  add r15,r9
ram:0005b0e2  sxh r9
ram:0005b0e4  add r17,r13
ram:0005b0e6  sxh r13
ram:0005b0e8  st.w r13,0x0[sp]
ram:0005b0ec  jarl 0x000676ea,lp
ram:0005b0f0  mov r23,r6
ram:0005b0f2  mov 0x2,r7
ram:0005b0f4  jarl 0x0005d5ce,lp
ram:0005b0f8  mov r29,r6
ram:0005b0fa  mov r10,r7
ram:0005b0fc  jarl 0x00067490,lp
ram:0005b100  ld.hu 0x9c[r29],r9
ram:0005b104  mov r29,r6
ram:0005b106  ld.h 0x10[r29],r15
ram:0005b10a  ld.h 0x12[r29],r17
ram:0005b10e  add r28,r9
ram:0005b110  addi 0x1,r27,r13
ram:0005b114  add r15,r28
ram:0005b116  mov r28,r7
ram:0005b118  sxh r7
ram:0005b11a  mov r13,r8
ram:0005b11c  add r17,r8
ram:0005b11e  sxh r8
ram:0005b120  add r15,r9
ram:0005b122  sxh r9
ram:0005b124  add r17,r13
ram:0005b126  sxh r13
ram:0005b128  st.w r13,0x0[sp]
ram:0005b12c  jarl 0x000676ea,lp
ram:0005b130  ld.hu 0x0[r22],r15
ram:0005b134  ld.hu 0x9c[r29],r16
ram:0005b138  ld.h 0x82[r29],r12
ram:0005b13c  ld.w 0x8[sp],r18
ram:0005b140  ld.h 0x98[r29],r14
ram:0005b144  sub r15,r16
ram:0005b146  ld.h 0x7e[r29],r15
ram:0005b14a  mov r16,r11
ram:0005b14c  shr 0x1f,r11
ram:0005b14e  add r11,r16
ram:0005b150  subr r12,r15
ram:0005b152  mul r25,r15,r0
ram:0005b156  mov r29,r6
ram:0005b158  mov r22,r7
ram:0005b15a  divh r26,r15
ram:0005b15c  sar 0x1,r16
ram:0005b15e  sub r18,r14
ram:0005b160  ld.h 0x9a[r29],r13
ram:0005b164  ld.h 0x10[r29],r8
ram:0005b168  ld.h 0x12[r29],r9
ram:0005b16c  add r14,r16
ram:0005b16e  movhi -0x1,r0,r18
ram:0005b172  and r18,r24
ram:0005b174  or r16,r24
ram:0005b176  andi 0xffff,r24,r17
ram:0005b17a  add r13,r15
ram:0005b17c  add 0x1,r15
ram:0005b17e  sub r20,r15
ram:0005b180  shl 0x10,r15
ram:0005b182  or r15,r17
ram:0005b184  add r17,r8
ram:0005b186  sxh r8
ram:0005b188  sar 0x10,r17
ram:0005b18a  add r17,r9
ram:0005b18c  sxh r9
ram:0005b18e  jarl 0x0005a19e,lp
ram:0005b192  LAB_ram_0005b192: mov r29,r6
ram:0005b194  mov 0xff00ff,r7
ram:0005b19a  jarl 0x0006748a,lp
ram:0005b19e  ld.w 0x3c[sp],r22
ram:0005b1a2  ld.w 0x48[sp],lp
ram:0005b1a6  ld.w 0x20[sp],r29
ram:0005b1aa  ld.w 0x24[sp],r28
ram:0005b1ae  ld.w 0x28[sp],r27
ram:0005b1b2  ld.w 0x2c[sp],r26
ram:0005b1b6  ld.w 0x30[sp],r25
ram:0005b1ba  ld.w 0x34[sp],r24
ram:0005b1be  ld.w 0x38[sp],r23
ram:0005b1c2  ld.w 0x40[sp],r21
ram:0005b1c6  ld.w 0x44[sp],r20
ram:0005b1ca  mov 0x1,r10
ram:0005b1cc  addi 0x4c,sp,sp
ram:0005b1d0  jmp [lp]
*/
