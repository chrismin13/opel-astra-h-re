// CListWindow_HandleWod @ ram:00061968  (872 bytes)

/* [n frames x9 16][n texts x9 16][n pictures x10 8] then frames [no,x,y,w,h], text places
   [no,x,y,w,h], pictures [no,picture,x,y,w,h] */

undefined4 CListWindow_HandleWod(int param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  code *pcVar20;
  short sVar21;
  uint uVar22;
  uint uVar23;
  undefined1 auStack_3c [4];
  int iStack_38;
  short sStack_34;
  short sStack_32;
  short sStack_30;
  short sStack_2e;
  
  if (*(char *)(param_1 + 0x4850) != '\0') {
    uVar1 = *param_2;
    uVar2 = param_2[3];
    uVar3 = param_2[1];
    bVar4 = param_2[4];
    uVar5 = param_2[2];
    if ((uint)bVar4 + (uint)CONCAT11(uVar5,uVar2) + (uint)CONCAT11(uVar1,uVar3) + 5 <=
        (param_3 & 0xffff)) {
      uVar23 = 5;
      for (uVar22 = 0; uVar22 < CONCAT11(uVar1,uVar3) / 9; uVar22 = uVar22 + 1 & 0xffff) {
        puVar17 = (undefined1 *)CListWindow_Frame(param_1,param_2[uVar23]);
        if (puVar17 != (undefined1 *)0x0) {
          *puVar17 = 1;
          *(ushort *)(puVar17 + 2) = CONCAT11(param_2[uVar23 + 1],param_2[uVar23 + 2]);
          *(ushort *)(puVar17 + 4) = CONCAT11(param_2[uVar23 + 3],param_2[uVar23 + 4]);
          *(ushort *)(puVar17 + 6) = CONCAT11(param_2[uVar23 + 5],param_2[uVar23 + 6]);
          *(ushort *)(puVar17 + 8) = CONCAT11(param_2[uVar23 + 7],param_2[uVar23 + 8]);
        }
        uVar23 = uVar23 + 9 & 0xffff;
      }
      for (uVar22 = 0; uVar22 < CONCAT11(uVar5,uVar2) / 9; uVar22 = uVar22 + 1 & 0xffff) {
        iVar18 = CListWindow_Text(param_1,param_2[uVar23]);
        iVar19 = CListWindow_CreateText(param_1,iVar18);
        if (iVar19 != 0) {
          uVar1 = param_2[uVar23 + 1];
          uVar3 = param_2[uVar23 + 2];
          uVar6 = param_2[uVar23 + 3];
          uVar7 = param_2[uVar23 + 4];
          uVar8 = param_2[uVar23 + 5];
          uVar9 = param_2[uVar23 + 6];
          uVar10 = param_2[uVar23 + 7];
          uVar11 = param_2[uVar23 + 8];
          (**(code **)(*(int *)(param_1 + 0x2c) + 0x44))
                    (auStack_3c,*(short *)(*(int *)(param_1 + 0x2c) + 0x40) + param_1);
          iStack_38 = (int)CONCAT11(uVar1,uVar3) + (int)auStack_3c._0_2_;
          sVar21 = (short)iStack_38;
          sVar16 = CONCAT11(uVar6,uVar7) + auStack_3c._2_2_;
          sVar12 = *(short *)(param_1 + 0x4858);
          sVar14 = auStack_3c._2_2_ + CONCAT11(uVar10,uVar11) + CONCAT11(uVar6,uVar7);
          sVar13 = *(short *)(param_1 + 0x4856);
          sVar15 = auStack_3c._0_2_ + CONCAT11(uVar8,uVar9) + CONCAT11(uVar1,uVar3);
          sStack_34 = sVar21 * (ushort)(sVar13 <= sVar21) + sVar13 * (ushort)(sVar13 > sVar21);
          sStack_32 = sVar16 * (ushort)(sVar12 <= sVar16) + sVar12 * (ushort)(sVar12 > sVar16);
          sVar12 = *(short *)(param_1 + 0x485a);
          sVar13 = *(short *)(param_1 + 0x485c);
          sStack_30 = sVar15 * (ushort)(sVar15 <= sVar12) + sVar12 * (ushort)(sVar15 > sVar12);
          sStack_2e = sVar14 * (ushort)(sVar14 <= sVar13) + sVar13 * (ushort)(sVar14 > sVar13);
          CTextBase_SetClipRect(iVar18 + 0x14,&sStack_34);
          sVar12 = *(short *)(*(int *)(iVar18 + 0x40) + 0x38);
          *(undefined4 *)(iVar18 + 0xac) = 1;
          (**(code **)(*(int *)(iVar18 + 0x40) + 0x3c))
                    ((int)sVar12 + iVar18 + 0x14,(int)(short)iStack_38,(int)sVar16,
                     CONCAT11(uVar8,uVar9),CONCAT11(uVar10,uVar11));
          sVar12 = *(short *)(*(int *)(iVar18 + 0x40) + 0x10);
          pcVar20 = *(code **)(*(int *)(iVar18 + 0x40) + 0x14);
          *(undefined1 *)(iVar18 + 0x7d) = 0;
          (*pcVar20)(iVar18 + 0x14 + (int)sVar12);
        }
        uVar23 = uVar23 + 9 & 0xffff;
      }
      log_begin(0x16,8);
      log_printf("Size of graphic objects: %d",bVar4);
      for (uVar22 = 0; uVar22 < bVar4 / 10; uVar22 = uVar22 + 1 & 0xffff) {
        uVar1 = param_2[uVar23 + 2];
        uVar2 = param_2[uVar23 + 1];
        uVar3 = param_2[uVar23 + 3];
        uVar5 = param_2[uVar23 + 4];
        uVar6 = param_2[uVar23 + 6];
        uVar7 = param_2[uVar23 + 7];
        uVar8 = param_2[uVar23 + 5];
        uVar9 = param_2[uVar23];
        uVar10 = param_2[uVar23 + 9];
        uVar11 = param_2[uVar23 + 8];
        CCGIStore_SetPosition
                  (param_1 + 0x7c,uVar9,uVar2,(int)CONCAT11(uVar1,uVar3),(int)CONCAT11(uVar5,uVar8),
                   CONCAT11(uVar6,uVar7),CONCAT11(uVar11,uVar10));
        uVar23 = uVar23 + 10 & 0xffff;
        log_begin(0x16,8);
        log_printf("Gfx obj: [idx=%d, obj=%d, x=%d, y=%d, w=%d, h=%d]",uVar9,uVar2,
                   (int)CONCAT11(uVar1,uVar3),(int)CONCAT11(uVar5,uVar8),CONCAT11(uVar6,uVar7),
                   CONCAT11(uVar11,uVar10));
      }
      if (*(char *)(param_1 + 0x4851) != '\0') {
        CListWindow_ReportReady(param_1);
        *(undefined1 *)(param_1 + 0x4851) = 0;
      }
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00061968  addi -0x4c,sp,sp
ram:0006196c  st.w lp,0x48[sp]
ram:00061970  st.w r20,0x44[sp]
ram:00061974  st.w r21,0x40[sp]
ram:00061978  st.w r22,0x3c[sp]
ram:0006197c  st.w r23,0x38[sp]
ram:00061980  st.w r24,0x34[sp]
ram:00061984  st.w r25,0x30[sp]
ram:00061988  st.w r26,0x2c[sp]
ram:0006198c  st.w r28,0x24[sp]
ram:00061990  st.w r29,0x20[sp]
ram:00061994  st.w r27,0x28[sp]
ram:00061998  mov r6,r27
ram:0006199a  ld.bu 0x4850[r27],r17
ram:0006199e  zxh r8
ram:000619a0  mov r7,r26
ram:000619a2  cmp r0,r17
ram:000619a4  bne 0x000619aa
ram:000619a6  jr 0x00061c9c
ram:000619aa  LAB_ram_000619aa: ld.bu 0x0[r26],r16
ram:000619ae  ld.bu 0x3[r26],r24
ram:000619b2  ld.bu 0x1[r26],r28
ram:000619b6  ld.bu 0x4[r26],r19
ram:000619ba  shl 0x8,r16
ram:000619bc  ld.bu 0x2[r26],r12
ram:000619c0  or r16,r28
ram:000619c2  zxh r28
ram:000619c4  st.b r19,0xf[sp]
ram:000619c8  shl 0x8,r12
ram:000619ca  or r12,r24
ram:000619cc  zxh r24
ram:000619ce  mov r24,r14
ram:000619d0  add r28,r14
ram:000619d2  add r14,r19
ram:000619d4  addi 0x5,r19,r10
ram:000619d8  cmp r10,r8
ram:000619da  bge 0x000619e0
ram:000619dc  jr 0x00061c9c
ram:000619e0  LAB_ram_000619e0: mov 0x9,r17
ram:000619e2  divh r17,r28
ram:000619e4  mov 0x0,r25
ram:000619e6  zxh r28
ram:000619e8  mov 0x5,r29
ram:000619ea  br 0x00061a52
ram:000619ec  LAB_ram_000619ec: mov r29,r16
ram:000619ee  add r26,r16
ram:000619f0  ld.bu 0x0[r16],r7
ram:000619f4  mov r27,r6
ram:000619f6  jarl 0x00060f96,lp
ram:000619fa  mov r10,r13
ram:000619fc  cmp r0,r13
ram:000619fe  be 0x00061a4a
ram:00061a00  mov 0x1,r12
ram:00061a02  st.b r12,0x0[r13]
ram:00061a06  mov r29,r11
ram:00061a08  add r26,r11
ram:00061a0a  ld.bu 0x1[r11],r10
ram:00061a0e  ld.bu 0x2[r11],r16
ram:00061a12  shl 0x8,r10
ram:00061a14  or r10,r16
ram:00061a16  st.h r16,0x2[r13]
ram:00061a1a  ld.bu 0x3[r11],r14
ram:00061a1e  ld.bu 0x4[r11],r12
ram:00061a22  shl 0x8,r14
ram:00061a24  or r14,r12
ram:00061a26  st.h r12,0x4[r13]
ram:00061a2a  ld.bu 0x5[r11],r10
ram:00061a2e  ld.bu 0x6[r11],r16
ram:00061a32  shl 0x8,r10
ram:00061a34  or r10,r16
ram:00061a36  st.h r16,0x6[r13]
ram:00061a3a  ld.bu 0x7[r11],r14
ram:00061a3e  ld.bu 0x8[r11],r12
ram:00061a42  shl 0x8,r14
ram:00061a44  or r14,r12
ram:00061a46  st.h r12,0x8[r13]
ram:00061a4a  LAB_ram_00061a4a: add 0x9,r29
ram:00061a4c  zxh r29
ram:00061a4e  add 0x1,r25
ram:00061a50  zxh r25
ram:00061a52  LAB_ram_00061a52: cmp r28,r25
ram:00061a54  bc 0x000619ec
ram:00061a56  mov 0x9,r16
ram:00061a58  mov r24,r28
ram:00061a5a  divh r16,r28
ram:00061a5c  mov 0x0,r24
ram:00061a5e  zxh r28
ram:00061a60  jr 0x00061bc0
ram:00061a64  LAB_ram_00061a64: mov r29,r15
ram:00061a66  add r26,r15
ram:00061a68  ld.bu 0x0[r15],r7
ram:00061a6c  mov r27,r6
ram:00061a6e  jarl 0x00060f7a,lp
ram:00061a72  mov r27,r6
ram:00061a74  mov r10,r25
ram:00061a76  mov r25,r7
ram:00061a78  jarl 0x00060fb0,lp
ram:00061a7c  cmp r0,r10
ram:00061a7e  bne 0x00061a84
ram:00061a80  jr 0x00061bb8
ram:00061a84  LAB_ram_00061a84: mov r29,r11
ram:00061a86  add r26,r11
ram:00061a88  ld.bu 0x1[r11],r10
ram:00061a8c  ld.bu 0x2[r11],r23
ram:00061a90  ld.bu 0x3[r11],r14
ram:00061a94  ld.bu 0x4[r11],r22
ram:00061a98  shl 0x8,r10
ram:00061a9a  or r10,r23
ram:00061a9c  ld.bu 0x5[r11],r10
ram:00061aa0  sxh r23
ram:00061aa2  ld.bu 0x6[r11],r15
ram:00061aa6  shl 0x8,r14
ram:00061aa8  or r14,r22
ram:00061aaa  sxh r22
ram:00061aac  shl 0x8,r10
ram:00061aae  ld.bu 0x7[r11],r14
ram:00061ab2  or r10,r15
ram:00061ab4  mov r15,r21
ram:00061ab6  ld.bu 0x8[r11],r12
ram:00061aba  ld.w 0x2c[r27],lp
ram:00061abe  zxh r21
ram:00061ac0  mov r14,r13
ram:00061ac2  shl 0x8,r13
ram:00061ac4  ld.h 0x40[lp],r17
ram:00061ac8  mov r12,r20
ram:00061aca  or r13,r20
ram:00061acc  zxh r20
ram:00061ace  mov r17,r7
ram:00061ad0  ld.w 0x44[lp],r16
ram:00061ad4  mov 0x61ae2,lp
ram:00061ada  movea 0x10,sp,r6
ram:00061ade  add r27,r7
ram:00061ae0  jmp [r16]
ram:00061ae2  ld.w 0x10[sp],r10
ram:00061ae6  mov r23,r19
ram:00061ae8  mov r21,r13
ram:00061aea  add r23,r13
ram:00061aec  mov r10,r11
ram:00061aee  sxh r11
ram:00061af0  add r11,r19
ram:00061af2  st.w r19,0x14[sp]
ram:00061af6  sxh r19
ram:00061af8  sar 0x10,r10
ram:00061afa  mov r22,r23
ram:00061afc  add r10,r23
ram:00061afe  mov r20,r16
ram:00061b00  ld.h 0x4858[r27],r17
ram:00061b04  add r22,r16
ram:00061b06  add r16,r10
ram:00061b08  st.h r10,0x1e[sp]
ram:00061b0c  ld.h 0x4856[r27],r12
ram:00061b10  mov r23,r10
ram:00061b12  sxh r10
ram:00061b14  add r13,r11
ram:00061b16  cmp r19,r12
ram:00061b18  st.h r11,0x1c[sp]
ram:00061b1c  cmovle r19,r12,r11
ram:00061b20  cmp r10,r17
ram:00061b22  cmovle r10,r17,r16
ram:00061b26  ld.h 0x1c[sp],r15
ram:00061b2a  ld.h 0x485a[r27],r14
ram:00061b2e  st.h r16,0x1a[sp]
ram:00061b32  st.h r11,0x18[sp]
ram:00061b36  ld.h 0x485c[r27],r11
ram:00061b3a  ld.h 0x1e[sp],r12
ram:00061b3e  cmp r15,r14
ram:00061b40  cmovge r15,r14,r13
ram:00061b44  st.h r13,0x1c[sp]
ram:00061b48  cmp r12,r11
ram:00061b4a  cmovge r12,r11,r10
ram:00061b4e  st.h r10,0x1e[sp]
ram:00061b52  movea 0x14,r25,r6
ram:00061b56  movea 0x18,sp,r7
ram:00061b5a  jarl 0x000606ee,lp
ram:00061b5e  ld.w 0x40[r25],lp
ram:00061b62  ld.w 0x14[sp],r13
ram:00061b66  movea 0x14,r25,r14
ram:00061b6a  mov r23,r11
ram:00061b6c  ld.h 0x38[lp],r6
ram:00061b70  sxh r13
ram:00061b72  mov r13,r12
ram:00061b74  mov r12,r7
ram:00061b76  add r14,r6
ram:00061b78  mov r20,r16
ram:00061b7a  mov 0x1,r17
ram:00061b7c  st.w r17,0xac[r25]
ram:00061b80  st.w r16,0x0[sp]
ram:00061b84  ld.w 0x3c[lp],r15
ram:00061b88  mov 0x61b9a,lp
ram:00061b8e  mov r21,r17
ram:00061b90  mov r17,r9
ram:00061b92  sxh r11
ram:00061b94  mov r11,r10
ram:00061b96  mov r10,r8
ram:00061b98  jmp [r15]
ram:00061b9a  ld.w 0x40[r25],lp
ram:00061b9e  movea 0x14,r25,r6
ram:00061ba2  ld.h 0x10[lp],r13
ram:00061ba6  ld.w 0x14[lp],r11
ram:00061baa  mov 0x61bb8,lp
ram:00061bb0  st.b r0,0x7d[r25]
ram:00061bb4  add r13,r6
ram:00061bb6  jmp [r11]
ram:00061bb8  LAB_ram_00061bb8: add 0x9,r29
ram:00061bba  zxh r29
ram:00061bbc  add 0x1,r24
ram:00061bbe  zxh r24
ram:00061bc0  LAB_ram_00061bc0: cmp r28,r24
ram:00061bc2  bnc 0x00061bc8
ram:00061bc4  jr 0x00061a64
ram:00061bc8  LAB_ram_00061bc8: movea 0x16,r0,r6
ram:00061bcc  mov 0x8,r7
ram:00061bce  jarl 0x0002e1d6,lp
ram:00061bd2  ld.bu 0xf[sp],r7
ram:00061bd6  mov 0xca6c0,r6
ram:00061bdc  jarl 0x0002e21e,lp
ram:00061be0  ld.bu 0xf[sp],r28
ram:00061be4  mov 0xa,r15
ram:00061be6  mov 0x0,r25
ram:00061be8  divh r15,r28
ram:00061bea  zxh r28
ram:00061bec  br 0x00061c82
ram:00061bee  LAB_ram_00061bee: mov r29,r10
ram:00061bf0  add r26,r10
ram:00061bf2  ld.bu 0x2[r10],r11
ram:00061bf6  ld.bu 0x1[r10],r8
ram:00061bfa  ld.bu 0x3[r10],r24
ram:00061bfe  ld.bu 0x4[r10],r15
ram:00061c02  shl 0x8,r11
ram:00061c04  st.b r8,0xf[sp]
ram:00061c08  or r11,r24
ram:00061c0a  ld.bu 0x6[r10],r11
ram:00061c0e  ld.bu 0x7[r10],r22
ram:00061c12  ld.bu 0x5[r10],r23
ram:00061c16  shl 0x8,r15
ram:00061c18  shl 0x8,r11
ram:00061c1a  or r11,r22
ram:00061c1c  mov r29,r14
ram:00061c1e  add r26,r14
ram:00061c20  ld.bu 0x0[r14],r20
ram:00061c24  movea 0x7c,r27,r6
ram:00061c28  sxh r24
ram:00061c2a  mov r24,r9
ram:00061c2c  mov r20,r7
ram:00061c2e  or r15,r23
ram:00061c30  sxh r23
ram:00061c32  ld.bu 0x9[r10],r21
ram:00061c36  ld.bu 0x8[r10],r15
ram:00061c3a  st.w r23,0x0[sp]
ram:00061c3e  zxh r22
ram:00061c40  st.w r22,0x4[sp]
ram:00061c44  shl 0x8,r15
ram:00061c46  or r15,r21
ram:00061c48  zxh r21
ram:00061c4a  st.w r21,0x8[sp]
ram:00061c4e  jarl 0x000618bc,lp
ram:00061c52  add 0xa,r29
ram:00061c54  zxh r29
ram:00061c56  movea 0x16,r0,r6
ram:00061c5a  mov 0x8,r7
ram:00061c5c  jarl 0x0002e1d6,lp
ram:00061c60  mov r20,r7
ram:00061c62  ld.bu 0xf[sp],r8
ram:00061c66  mov r24,r9
ram:00061c68  st.w r23,0x0[sp]
ram:00061c6c  st.w r22,0x4[sp]
ram:00061c70  st.w r21,0x8[sp]
ram:00061c74  mov 0xca6dc,r6
ram:00061c7a  jarl 0x0002e21e,lp
ram:00061c7e  add 0x1,r25
ram:00061c80  zxh r25
ram:00061c82  LAB_ram_00061c82: cmp r28,r25
ram:00061c84  bc 0x00061bee
ram:00061c86  ld.bu 0x4851[r27],r13
ram:00061c8a  cmp r0,r13
ram:00061c8c  be 0x00061c98
ram:00061c8e  mov r27,r6
ram:00061c90  jarl 0x00061056,lp
ram:00061c94  st.b r0,0x4851[r27]
ram:00061c98  LAB_ram_00061c98: mov 0x1,r10
ram:00061c9a  br 0x00061c9e
ram:00061c9c  LAB_ram_00061c9c: mov 0x0,r10
ram:00061c9e  LAB_ram_00061c9e: ld.w 0x44[sp],r20
ram:00061ca2  ld.w 0x40[sp],r21
ram:00061ca6  ld.w 0x3c[sp],r22
ram:00061caa  ld.w 0x38[sp],r23
ram:00061cae  ld.w 0x34[sp],r24
ram:00061cb2  ld.w 0x30[sp],r25
ram:00061cb6  ld.w 0x2c[sp],r26
ram:00061cba  ld.w 0x28[sp],r27
ram:00061cbe  ld.w 0x24[sp],r28
ram:00061cc2  ld.w 0x20[sp],r29
ram:00061cc6  ld.w 0x48[sp],lp
ram:00061cca  addi 0x4c,sp,sp
ram:00061cce  jmp [lp]
*/
