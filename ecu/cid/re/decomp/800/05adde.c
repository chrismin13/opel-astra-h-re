// CScaleV_OnPaint @ ram:0005adde  (722 bytes)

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
ram:0005adde  addi -0x4c,sp,sp
ram:0005ade2  st.w lp,0x48[sp]
ram:0005ade6  st.w r20,0x44[sp]
ram:0005adea  st.w r21,0x40[sp]
ram:0005adee  st.w r22,0x3c[sp]
ram:0005adf2  st.w r24,0x34[sp]
ram:0005adf6  st.w r25,0x30[sp]
ram:0005adfa  st.w r26,0x2c[sp]
ram:0005adfe  st.w r27,0x28[sp]
ram:0005ae02  st.w r28,0x24[sp]
ram:0005ae06  st.w r23,0x38[sp]
ram:0005ae0a  mov 0x10a9004,r23
ram:0005ae10  st.w r29,0x20[sp]
ram:0005ae14  mov r6,r29
ram:0005ae16  jarl 0x00059adc,lp
ram:0005ae1a  ld.bu 0xd[r29],r17
ram:0005ae1e  mov r23,r6
ram:0005ae20  cmp r0,r17
ram:0005ae22  be 0x0005ae2e
ram:0005ae24  ld.h 0xaa[r29],r7
ram:0005ae28  jarl 0x0005d608,lp
ram:0005ae2c  br 0x0005ae36
ram:0005ae2e  LAB_ram_0005ae2e: ld.h 0xac[r29],r7
ram:0005ae32  jarl 0x0005d608,lp
ram:0005ae36  LAB_ram_0005ae36: mov r10,r22
ram:0005ae38  cmp r0,r22
ram:0005ae3a  bne 0x0005ae40
ram:0005ae3c  jr 0x0005b070
ram:0005ae40  LAB_ram_0005ae40: ld.w 0x2c[r29],r10
ram:0005ae44  mov 0x0,r27
ram:0005ae46  ld.h 0x48[r10],r13
ram:0005ae4a  ld.w 0x4c[r10],r12
ram:0005ae4e  movea 0x10,sp,r6
ram:0005ae52  mov 0x5ae5e,lp
ram:0005ae58  mov r13,r7
ram:0005ae5a  add r29,r7
ram:0005ae5c  jmp [r12]
ram:0005ae5e  ld.w 0x10[sp],r19
ram:0005ae62  ld.w 0x14[sp],r16
ram:0005ae66  st.w r19,0x18[sp]
ram:0005ae6a  st.w r16,0x1c[sp]
ram:0005ae6e  ld.hu 0x2[r22],r10
ram:0005ae72  ld.h 0x9a[r29],r15
ram:0005ae76  mov r10,r21
ram:0005ae78  shr 0x1,r21
ram:0005ae7a  ld.h 0x82[r29],r26
ram:0005ae7e  add r15,r21
ram:0005ae80  ld.h 0x80[r29],r15
ram:0005ae84  sxh r21
ram:0005ae86  ld.hu 0x9e[r29],r25
ram:0005ae8a  ld.h 0x98[r29],r17
ram:0005ae8e  sub r15,r26
ram:0005ae90  zxb r26
ram:0005ae92  sub r10,r25
ram:0005ae94  sxh r25
ram:0005ae96  ld.hu 0x9c[r29],r28
ram:0005ae9a  sxh r19
ram:0005ae9c  st.w r19,0x8[sp]
ram:0005aea0  sub r19,r17
ram:0005aea2  mov r28,r20
ram:0005aea4  shr 0x1,r20
ram:0005aea6  zxh r20
ram:0005aea8  sub r20,r28
ram:0005aeaa  mov r28,r14
ram:0005aeac  shr 0x1f,r14
ram:0005aeae  add r14,r28
ram:0005aeb0  ld.bu 0x84[r29],r6
ram:0005aeb4  sar 0x1,r28
ram:0005aeb6  add r17,r28
ram:0005aeb8  sxh r28
ram:0005aeba  jarl 0x0003840e,lp
ram:0005aebe  st.h r10,0xe[sp]
ram:0005aec2  mov 0x0,r24
ram:0005aec4  br 0x0005af6a
ram:0005aec6  LAB_ram_0005aec6: ld.h 0x80[r29],r14
ram:0005aeca  ld.hu 0xe[sp],r18
ram:0005aece  add r24,r14
ram:0005aed0  div r18,r14,r15
ram:0005aed4  cmp r0,r15
ram:0005aed6  bne 0x0005af68
ram:0005aed8  mov r25,r27
ram:0005aeda  mul r24,r27,r0
ram:0005aede  ld.h 0x1a[sp],r15
ram:0005aee2  mov r23,r6
ram:0005aee4  divh r26,r27
ram:0005aee6  add r21,r27
ram:0005aee8  mov 0x1,r7
ram:0005aeea  sub r15,r27
ram:0005aeec  jarl 0x0005d4ac,lp
ram:0005aef0  mov r29,r6
ram:0005aef2  mov r10,r7
ram:0005aef4  jarl 0x0006736e,lp
ram:0005aef8  ld.h 0x10[r29],r14
ram:0005aefc  mov r29,r6
ram:0005aefe  mov r28,r7
ram:0005af00  ld.h 0x12[r29],r16
ram:0005af04  add r14,r7
ram:0005af06  sxh r7
ram:0005af08  mov r27,r12
ram:0005af0a  sxh r12
ram:0005af0c  mov r12,r8
ram:0005af0e  add r16,r8
ram:0005af10  sxh r8
ram:0005af12  mov r20,r9
ram:0005af14  add r28,r9
ram:0005af16  st.w r9,0x4[sp]
ram:0005af1a  add r14,r9
ram:0005af1c  sxh r9
ram:0005af1e  add r16,r12
ram:0005af20  sxh r12
ram:0005af22  st.w r12,0x0[sp]
ram:0005af26  jarl 0x000675c8,lp
ram:0005af2a  mov r23,r6
ram:0005af2c  mov 0x2,r7
ram:0005af2e  jarl 0x0005d4ac,lp
ram:0005af32  mov r29,r6
ram:0005af34  mov r10,r7
ram:0005af36  jarl 0x0006736e,lp
ram:0005af3a  ld.h 0x10[r29],r15
ram:0005af3e  mov r29,r6
ram:0005af40  mov r28,r7
ram:0005af42  ld.w 0x4[sp],r9
ram:0005af46  add r15,r7
ram:0005af48  ld.h 0x12[r29],r17
ram:0005af4c  sxh r7
ram:0005af4e  addi 0x1,r27,r13
ram:0005af52  mov r13,r8
ram:0005af54  add r17,r8
ram:0005af56  sxh r8
ram:0005af58  add r15,r9
ram:0005af5a  sxh r9
ram:0005af5c  add r17,r13
ram:0005af5e  sxh r13
ram:0005af60  st.w r13,0x0[sp]
ram:0005af64  jarl 0x000675c8,lp
ram:0005af68  LAB_ram_0005af68: add 0x1,r24
ram:0005af6a  LAB_ram_0005af6a: cmp r26,r24
ram:0005af6c  ble 0x0005aec6
ram:0005af6e  mov r23,r6
ram:0005af70  mov 0x1,r7
ram:0005af72  jarl 0x0005d4ac,lp
ram:0005af76  mov r29,r6
ram:0005af78  mov r10,r7
ram:0005af7a  jarl 0x0006736e,lp
ram:0005af7e  ld.h 0x82[r29],r15
ram:0005af82  mov r25,r27
ram:0005af84  ld.w 0x8[sp],r18
ram:0005af88  ld.h 0x98[r29],r28
ram:0005af8c  mul r15,r27,r0
ram:0005af90  mov r29,r6
ram:0005af92  ld.h 0x10[r29],r15
ram:0005af96  divh r26,r27
ram:0005af98  ld.h 0x1a[sp],r20
ram:0005af9c  sub r18,r28
ram:0005af9e  sxh r28
ram:0005afa0  mov r28,r7
ram:0005afa2  add r15,r7
ram:0005afa4  ld.hu 0x9c[r29],r9
ram:0005afa8  sxh r7
ram:0005afaa  ld.h 0x12[r29],r17
ram:0005afae  add r21,r27
ram:0005afb0  sub r20,r27
ram:0005afb2  mov r27,r13
ram:0005afb4  sxh r13
ram:0005afb6  mov r13,r8
ram:0005afb8  add r17,r8
ram:0005afba  sxh r8
ram:0005afbc  add r28,r9
ram:0005afbe  add r15,r9
ram:0005afc0  sxh r9
ram:0005afc2  add r17,r13
ram:0005afc4  sxh r13
ram:0005afc6  st.w r13,0x0[sp]
ram:0005afca  jarl 0x000675c8,lp
ram:0005afce  mov r23,r6
ram:0005afd0  mov 0x2,r7
ram:0005afd2  jarl 0x0005d4ac,lp
ram:0005afd6  mov r29,r6
ram:0005afd8  mov r10,r7
ram:0005afda  jarl 0x0006736e,lp
ram:0005afde  ld.hu 0x9c[r29],r9
ram:0005afe2  mov r29,r6
ram:0005afe4  ld.h 0x10[r29],r15
ram:0005afe8  ld.h 0x12[r29],r17
ram:0005afec  add r28,r9
ram:0005afee  addi 0x1,r27,r13
ram:0005aff2  add r15,r28
ram:0005aff4  mov r28,r7
ram:0005aff6  sxh r7
ram:0005aff8  mov r13,r8
ram:0005affa  add r17,r8
ram:0005affc  sxh r8
ram:0005affe  add r15,r9
ram:0005b000  sxh r9
ram:0005b002  add r17,r13
ram:0005b004  sxh r13
ram:0005b006  st.w r13,0x0[sp]
ram:0005b00a  jarl 0x000675c8,lp
ram:0005b00e  ld.hu 0x0[r22],r15
ram:0005b012  ld.hu 0x9c[r29],r16
ram:0005b016  ld.h 0x82[r29],r12
ram:0005b01a  ld.w 0x8[sp],r18
ram:0005b01e  ld.h 0x98[r29],r14
ram:0005b022  sub r15,r16
ram:0005b024  ld.h 0x7e[r29],r15
ram:0005b028  mov r16,r11
ram:0005b02a  shr 0x1f,r11
ram:0005b02c  add r11,r16
ram:0005b02e  subr r12,r15
ram:0005b030  mul r25,r15,r0
ram:0005b034  mov r29,r6
ram:0005b036  mov r22,r7
ram:0005b038  divh r26,r15
ram:0005b03a  sar 0x1,r16
ram:0005b03c  sub r18,r14
ram:0005b03e  ld.h 0x9a[r29],r13
ram:0005b042  ld.h 0x10[r29],r8
ram:0005b046  ld.h 0x12[r29],r9
ram:0005b04a  add r14,r16
ram:0005b04c  movhi -0x1,r0,r18
ram:0005b050  and r18,r24
ram:0005b052  or r16,r24
ram:0005b054  andi 0xffff,r24,r17
ram:0005b058  add r13,r15
ram:0005b05a  add 0x1,r15
ram:0005b05c  sub r20,r15
ram:0005b05e  shl 0x10,r15
ram:0005b060  or r15,r17
ram:0005b062  add r17,r8
ram:0005b064  sxh r8
ram:0005b066  sar 0x10,r17
ram:0005b068  add r17,r9
ram:0005b06a  sxh r9
ram:0005b06c  jarl 0x0005a07c,lp
ram:0005b070  LAB_ram_0005b070: mov r29,r6
ram:0005b072  mov 0xff00ff,r7
ram:0005b078  jarl 0x00067368,lp
ram:0005b07c  ld.w 0x3c[sp],r22
ram:0005b080  ld.w 0x48[sp],lp
ram:0005b084  ld.w 0x20[sp],r29
ram:0005b088  ld.w 0x24[sp],r28
ram:0005b08c  ld.w 0x28[sp],r27
ram:0005b090  ld.w 0x2c[sp],r26
ram:0005b094  ld.w 0x30[sp],r25
ram:0005b098  ld.w 0x34[sp],r24
ram:0005b09c  ld.w 0x38[sp],r23
ram:0005b0a0  ld.w 0x40[sp],r21
ram:0005b0a4  ld.w 0x44[sp],r20
ram:0005b0a8  mov 0x1,r10
ram:0005b0aa  addi 0x4c,sp,sp
ram:0005b0ae  jmp [lp]
*/
