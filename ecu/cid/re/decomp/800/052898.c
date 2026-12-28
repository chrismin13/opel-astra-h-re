// CScrollBar_PaintDial @ ram:00052898  (528 bytes)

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
ram:00052898  addi -0x44,sp,sp
ram:0005289c  st.w lp,0x40[sp]
ram:000528a0  st.w r20,0x3c[sp]
ram:000528a4  st.w r21,0x38[sp]
ram:000528a8  st.w r22,0x34[sp]
ram:000528ac  st.w r23,0x30[sp]
ram:000528b0  st.w r24,0x2c[sp]
ram:000528b4  st.w r25,0x28[sp]
ram:000528b8  st.w r26,0x24[sp]
ram:000528bc  st.w r27,0x20[sp]
ram:000528c0  st.w r28,0x1c[sp]
ram:000528c4  st.w r29,0x18[sp]
ram:000528c8  mov r6,r29
ram:000528ca  ld.w 0x2c[r29],r10
ram:000528ce  ld.h 0x48[r10],r16
ram:000528d2  ld.w 0x4c[r10],r15
ram:000528d6  movea 0x8,sp,r6
ram:000528da  mov 0x528e6,lp
ram:000528e0  mov r16,r7
ram:000528e2  add r29,r7
ram:000528e4  jmp [r15]
ram:000528e6  ld.w 0x8[sp],r12
ram:000528ea  ld.w 0xc[sp],r11
ram:000528ee  st.w r12,0x10[sp]
ram:000528f2  st.w r11,0x14[sp]
ram:000528f6  ld.w 0x44[r29],r7
ram:000528fa  mov 0x10a9004,r28
ram:00052900  ld.h 0x8[r7],r7
ram:00052904  mov r28,r6
ram:00052906  jarl 0x0005d608,lp
ram:0005290a  mov r10,r26
ram:0005290c  cmp r0,r26
ram:0005290e  bne 0x00052914
ram:00052910  jr 0x00052a68
ram:00052914  LAB_ram_00052914: ld.hu 0x14[sp],r25
ram:00052918  ld.hu 0x0[r26],r13
ram:0005291c  mov 0x3,r7
ram:0005291e  ld.hu 0x16[sp],r21
ram:00052922  mov r25,r27
ram:00052924  sub r13,r27
ram:00052926  sxh r27
ram:00052928  mov r27,r23
ram:0005292a  mov r23,r11
ram:0005292c  shr 0x1f,r11
ram:0005292e  mov r23,r16
ram:00052930  add r11,r16
ram:00052932  mov r21,r11
ram:00052934  divh r7,r11
ram:00052936  mov r13,r24
ram:00052938  ld.hu 0x50[r29],r19
ram:0005293c  mov r28,r6
ram:0005293e  shr 0x1,r24
ram:00052940  sxh r24
ram:00052942  st.h r19,0x6[sp]
ram:00052946  mov -0x2,r15
ram:00052948  and r15,r16
ram:0005294a  sub r16,r23
ram:0005294c  zxh r23
ram:0005294e  addi 0x3,r11,r22
ram:00052952  sxh r22
ram:00052954  jarl 0x0005d476,lp
ram:00052958  mov r29,r6
ram:0005295a  mov r10,r7
ram:0005295c  jarl 0x0006736e,lp
ram:00052960  ld.h 0x12[r29],r10
ram:00052964  ld.h 0x10[r29],r7
ram:00052968  mov r29,r6
ram:0005296a  mov r21,r15
ram:0005296c  addi 0x3,r10,r8
ram:00052970  sxh r8
ram:00052972  add r7,r25
ram:00052974  mov r25,r9
ram:00052976  sxh r9
ram:00052978  add r10,r15
ram:0005297a  sxh r15
ram:0005297c  st.w r15,0x0[sp]
ram:00052980  jarl 0x00052852,lp
ram:00052984  jarl 0x000527f0,lp
ram:00052988  mov 0x0,r25
ram:0005298a  LAB_ram_0005298a: mov r27,r15
ram:0005298c  mul r25,r15,r0
ram:00052990  mov r27,r28
ram:00052992  movea 0x12,r0,r16
ram:00052996  divh r16,r15
ram:00052998  movea 0x24,r0,r12
ram:0005299c  divh r12,r28
ram:0005299e  addi 0x1,r23,r10
ram:000529a2  mov 0x10a9004,r20
ram:000529a8  mov 0x1,r7
ram:000529aa  mov r20,r6
ram:000529ac  add r24,r15
ram:000529ae  add r15,r28
ram:000529b0  sub r10,r28
ram:000529b2  jarl 0x0005d476,lp
ram:000529b6  mov r29,r6
ram:000529b8  mov r10,r7
ram:000529ba  jarl 0x0006736e,lp
ram:000529be  ld.h 0x12[r29],r12
ram:000529c2  ld.h 0x10[r29],r7
ram:000529c6  mov r29,r6
ram:000529c8  mov r22,r14
ram:000529ca  addi 0x3,r12,r8
ram:000529ce  sxh r8
ram:000529d0  add r28,r7
ram:000529d2  sxh r7
ram:000529d4  mov r7,r9
ram:000529d6  add r12,r14
ram:000529d8  sxh r14
ram:000529da  st.w r14,0x0[sp]
ram:000529de  jarl 0x000675c8,lp
ram:000529e2  mov r20,r6
ram:000529e4  mov 0x2,r7
ram:000529e6  jarl 0x0005d476,lp
ram:000529ea  mov r29,r6
ram:000529ec  mov r10,r7
ram:000529ee  jarl 0x0006736e,lp
ram:000529f2  ld.h 0x10[r29],r10
ram:000529f6  mov r29,r6
ram:000529f8  addi 0x1,r28,r7
ram:000529fc  ld.h 0x12[r29],r13
ram:00052a00  mov r7,r9
ram:00052a02  add r10,r7
ram:00052a04  sxh r7
ram:00052a06  addi 0x3,r13,r8
ram:00052a0a  sxh r8
ram:00052a0c  add r10,r9
ram:00052a0e  sxh r9
ram:00052a10  mov r22,r14
ram:00052a12  add r13,r14
ram:00052a14  sxh r14
ram:00052a16  st.w r14,0x0[sp]
ram:00052a1a  jarl 0x000675c8,lp
ram:00052a1e  add 0x1,r25
ram:00052a20  addi -0x12,r25,r0
ram:00052a24  blt 0x0005298a
ram:00052a26  ld.hu 0x3a[r29],r16
ram:00052a2a  ld.hu 0x6[sp],r15
ram:00052a2e  ld.hu 0x0[r26],r17
ram:00052a32  mov r29,r6
ram:00052a34  mul r27,r16,r0
ram:00052a38  addi -0x1,r15,r14
ram:00052a3c  mov r26,r7
ram:00052a3e  div r14,r16,r0
ram:00052a42  add r24,r16
ram:00052a44  ld.h 0x10[r29],r8
ram:00052a48  shr 0x1,r17
ram:00052a4a  ld.hu 0x2[r26],r10
ram:00052a4e  ld.h 0x12[r29],r9
ram:00052a52  addi 0x3,r21,r12
ram:00052a56  sub r17,r16
ram:00052a58  sub r23,r16
ram:00052a5a  add r16,r8
ram:00052a5c  sxh r8
ram:00052a5e  sub r10,r12
ram:00052a60  add r12,r9
ram:00052a62  sxh r9
ram:00052a64  jarl 0x00052878,lp
ram:00052a68  LAB_ram_00052a68: mov r29,r6
ram:00052a6a  mov 0xff00ff,r7
ram:00052a70  jarl 0x00067368,lp
ram:00052a74  ld.w 0x34[sp],r22
ram:00052a78  ld.w 0x40[sp],lp
ram:00052a7c  ld.w 0x18[sp],r29
ram:00052a80  ld.w 0x1c[sp],r28
ram:00052a84  ld.w 0x20[sp],r27
ram:00052a88  ld.w 0x24[sp],r26
ram:00052a8c  ld.w 0x28[sp],r25
ram:00052a90  ld.w 0x2c[sp],r24
ram:00052a94  ld.w 0x30[sp],r23
ram:00052a98  ld.w 0x38[sp],r21
ram:00052a9c  ld.w 0x3c[sp],r20
ram:00052aa0  mov 0x1,r10
ram:00052aa2  addi 0x44,sp,sp
ram:00052aa6  jmp [lp]
*/
