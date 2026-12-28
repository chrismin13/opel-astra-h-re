// CScrollBar_PaintDial @ ram:000529ba  (528 bytes)

/* 18 marks and the pointer picture */

undefined4 CScrollBar_PaintDial(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 uVar7;
  short sVar8;
  int iVar9;
  short sVar10;
  uint uVar11;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_3c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_34 = uStack_3c;
  uStack_30 = uStack_38;
  puVar6 = (ushort *)Tpl_Picture(&g_template_db,(int)*(short *)(*(int *)(param_1 + 0x44) + 8));
  if (puVar6 != (ushort *)0x0) {
    sVar3 = (short)uStack_30;
    uVar4 = uStack_30._2_2_;
    sVar10 = (short)uStack_30 - *puVar6;
    uVar11 = (uint)sVar10;
    uVar1 = *(ushort *)(param_1 + 0x50);
    uVar2 = *puVar6 >> 1;
    sVar10 = sVar10 % 2;
    sVar8 = uStack_30._2_2_ / 3 + 3;
    uVar7 = Tpl_ColorA(&g_template_db);
    CWnd_SetColor(param_1,uVar7);
    ScrollBar_FillRect(param_1,(int)*(short *)(param_1 + 0x10),
                       (int)(short)(*(short *)(param_1 + 0x12) + 3),
                       (int)(short)(sVar3 + *(short *)(param_1 + 0x10)),
                       (int)(short)(uVar4 + *(short *)(param_1 + 0x12)));
    Watchdog_Kick5msB();
    iVar9 = 0;
    do {
      sVar3 = ((short)(uVar11 / 0x24) + (short)((uVar11 * iVar9) / 0x12) + uVar2) - (sVar10 + 1);
      uVar7 = Tpl_ColorA(&g_template_db,1);
      CWnd_SetColor(param_1,uVar7);
      iVar5 = (int)(short)(*(short *)(param_1 + 0x10) + sVar3);
      CWnd_DrawLine(param_1,iVar5,(int)(short)(*(short *)(param_1 + 0x12) + 3),iVar5,
                    (int)(short)(sVar8 + *(short *)(param_1 + 0x12)));
      uVar7 = Tpl_ColorA(&g_template_db,2);
      CWnd_SetColor(param_1,uVar7);
      sVar3 = sVar3 + 1;
      CWnd_DrawLine(param_1,(int)(short)(sVar3 + *(short *)(param_1 + 0x10)),
                    (int)(short)(*(short *)(param_1 + 0x12) + 3),
                    (int)(short)(sVar3 + *(short *)(param_1 + 0x10)),
                    (int)(short)(sVar8 + *(short *)(param_1 + 0x12)));
      iVar9 = iVar9 + 1;
    } while (iVar9 < 0x12);
    ScrollBar_DrawBitmap
              (param_1,puVar6,
               (int)(short)(*(short *)(param_1 + 0x10) +
                           ((((short)((int)(*(ushort *)(param_1 + 0x3a) * uVar11) / (int)(uVar1 - 1)
                                     ) + uVar2) - (*puVar6 >> 1)) - sVar10)),
               (int)(short)(*(short *)(param_1 + 0x12) + ((uVar4 + 3) - puVar6[1])));
  }
  CWnd_SetBkColor(param_1,0xff00ff);
  return 1;
}


/* ---- disassembly ----
ram:000529ba  addi -0x44,sp,sp
ram:000529be  st.w lp,0x40[sp]
ram:000529c2  st.w r20,0x3c[sp]
ram:000529c6  st.w r21,0x38[sp]
ram:000529ca  st.w r22,0x34[sp]
ram:000529ce  st.w r23,0x30[sp]
ram:000529d2  st.w r24,0x2c[sp]
ram:000529d6  st.w r25,0x28[sp]
ram:000529da  st.w r26,0x24[sp]
ram:000529de  st.w r27,0x20[sp]
ram:000529e2  st.w r28,0x1c[sp]
ram:000529e6  st.w r29,0x18[sp]
ram:000529ea  mov r6,r29
ram:000529ec  ld.w 0x2c[r29],r10
ram:000529f0  ld.h 0x48[r10],r16
ram:000529f4  ld.w 0x4c[r10],r15
ram:000529f8  movea 0x8,sp,r6
ram:000529fc  mov 0x52a08,lp
ram:00052a02  mov r16,r7
ram:00052a04  add r29,r7
ram:00052a06  jmp [r15]
ram:00052a08  ld.w 0x8[sp],r12
ram:00052a0c  ld.w 0xc[sp],r11
ram:00052a10  st.w r12,0x10[sp]
ram:00052a14  st.w r11,0x14[sp]
ram:00052a18  ld.w 0x44[r29],r7
ram:00052a1c  mov 0x10a9130,r28
ram:00052a22  ld.h 0x8[r7],r7
ram:00052a26  mov r28,r6
ram:00052a28  jarl 0x0005d72a,lp
ram:00052a2c  mov r10,r26
ram:00052a2e  cmp r0,r26
ram:00052a30  bne 0x00052a36
ram:00052a32  jr 0x00052b8a
ram:00052a36  LAB_ram_00052a36: ld.hu 0x14[sp],r25
ram:00052a3a  ld.hu 0x0[r26],r13
ram:00052a3e  mov 0x3,r7
ram:00052a40  ld.hu 0x16[sp],r21
ram:00052a44  mov r25,r27
ram:00052a46  sub r13,r27
ram:00052a48  sxh r27
ram:00052a4a  mov r27,r23
ram:00052a4c  mov r23,r11
ram:00052a4e  shr 0x1f,r11
ram:00052a50  mov r23,r16
ram:00052a52  add r11,r16
ram:00052a54  mov r21,r11
ram:00052a56  divh r7,r11
ram:00052a58  mov r13,r24
ram:00052a5a  ld.hu 0x50[r29],r19
ram:00052a5e  mov r28,r6
ram:00052a60  shr 0x1,r24
ram:00052a62  sxh r24
ram:00052a64  st.h r19,0x6[sp]
ram:00052a68  mov -0x2,r15
ram:00052a6a  and r15,r16
ram:00052a6c  sub r16,r23
ram:00052a6e  zxh r23
ram:00052a70  addi 0x3,r11,r22
ram:00052a74  sxh r22
ram:00052a76  jarl 0x0005d598,lp
ram:00052a7a  mov r29,r6
ram:00052a7c  mov r10,r7
ram:00052a7e  jarl 0x00067490,lp
ram:00052a82  ld.h 0x12[r29],r10
ram:00052a86  ld.h 0x10[r29],r7
ram:00052a8a  mov r29,r6
ram:00052a8c  mov r21,r15
ram:00052a8e  addi 0x3,r10,r8
ram:00052a92  sxh r8
ram:00052a94  add r7,r25
ram:00052a96  mov r25,r9
ram:00052a98  sxh r9
ram:00052a9a  add r10,r15
ram:00052a9c  sxh r15
ram:00052a9e  st.w r15,0x0[sp]
ram:00052aa2  jarl 0x00052974,lp
ram:00052aa6  jarl 0x00052912,lp
ram:00052aaa  mov 0x0,r25
ram:00052aac  LAB_ram_00052aac: mov r27,r15
ram:00052aae  mul r25,r15,r0
ram:00052ab2  mov r27,r28
ram:00052ab4  movea 0x12,r0,r16
ram:00052ab8  divh r16,r15
ram:00052aba  movea 0x24,r0,r12
ram:00052abe  divh r12,r28
ram:00052ac0  addi 0x1,r23,r10
ram:00052ac4  mov 0x10a9130,r20
ram:00052aca  mov 0x1,r7
ram:00052acc  mov r20,r6
ram:00052ace  add r24,r15
ram:00052ad0  add r15,r28
ram:00052ad2  sub r10,r28
ram:00052ad4  jarl 0x0005d598,lp
ram:00052ad8  mov r29,r6
ram:00052ada  mov r10,r7
ram:00052adc  jarl 0x00067490,lp
ram:00052ae0  ld.h 0x12[r29],r12
ram:00052ae4  ld.h 0x10[r29],r7
ram:00052ae8  mov r29,r6
ram:00052aea  mov r22,r14
ram:00052aec  addi 0x3,r12,r8
ram:00052af0  sxh r8
ram:00052af2  add r28,r7
ram:00052af4  sxh r7
ram:00052af6  mov r7,r9
ram:00052af8  add r12,r14
ram:00052afa  sxh r14
ram:00052afc  st.w r14,0x0[sp]
ram:00052b00  jarl 0x000676ea,lp
ram:00052b04  mov r20,r6
ram:00052b06  mov 0x2,r7
ram:00052b08  jarl 0x0005d598,lp
ram:00052b0c  mov r29,r6
ram:00052b0e  mov r10,r7
ram:00052b10  jarl 0x00067490,lp
ram:00052b14  ld.h 0x10[r29],r10
ram:00052b18  mov r29,r6
ram:00052b1a  addi 0x1,r28,r7
ram:00052b1e  ld.h 0x12[r29],r13
ram:00052b22  mov r7,r9
ram:00052b24  add r10,r7
ram:00052b26  sxh r7
ram:00052b28  addi 0x3,r13,r8
ram:00052b2c  sxh r8
ram:00052b2e  add r10,r9
ram:00052b30  sxh r9
ram:00052b32  mov r22,r14
ram:00052b34  add r13,r14
ram:00052b36  sxh r14
ram:00052b38  st.w r14,0x0[sp]
ram:00052b3c  jarl 0x000676ea,lp
ram:00052b40  add 0x1,r25
ram:00052b42  addi -0x12,r25,r0
ram:00052b46  blt 0x00052aac
ram:00052b48  ld.hu 0x3a[r29],r16
ram:00052b4c  ld.hu 0x6[sp],r15
ram:00052b50  ld.hu 0x0[r26],r17
ram:00052b54  mov r29,r6
ram:00052b56  mul r27,r16,r0
ram:00052b5a  addi -0x1,r15,r14
ram:00052b5e  mov r26,r7
ram:00052b60  div r14,r16,r0
ram:00052b64  add r24,r16
ram:00052b66  ld.h 0x10[r29],r8
ram:00052b6a  shr 0x1,r17
ram:00052b6c  ld.hu 0x2[r26],r10
ram:00052b70  ld.h 0x12[r29],r9
ram:00052b74  addi 0x3,r21,r12
ram:00052b78  sub r17,r16
ram:00052b7a  sub r23,r16
ram:00052b7c  add r16,r8
ram:00052b7e  sxh r8
ram:00052b80  sub r10,r12
ram:00052b82  add r12,r9
ram:00052b84  sxh r9
ram:00052b86  jarl 0x0005299a,lp
ram:00052b8a  LAB_ram_00052b8a: mov r29,r6
ram:00052b8c  mov 0xff00ff,r7
ram:00052b92  jarl 0x0006748a,lp
ram:00052b96  ld.w 0x34[sp],r22
ram:00052b9a  ld.w 0x40[sp],lp
ram:00052b9e  ld.w 0x18[sp],r29
ram:00052ba2  ld.w 0x1c[sp],r28
ram:00052ba6  ld.w 0x20[sp],r27
ram:00052baa  ld.w 0x24[sp],r26
ram:00052bae  ld.w 0x28[sp],r25
ram:00052bb2  ld.w 0x2c[sp],r24
ram:00052bb6  ld.w 0x30[sp],r23
ram:00052bba  ld.w 0x38[sp],r21
ram:00052bbe  ld.w 0x3c[sp],r20
ram:00052bc2  mov 0x1,r10
ram:00052bc4  addi 0x44,sp,sp
ram:00052bc8  jmp [lp]
*/
