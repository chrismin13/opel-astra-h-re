// CListWindow_HandleWod @ ram:00061a8a  (872 bytes)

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
ram:00061a8a  addi -0x4c,sp,sp
ram:00061a8e  st.w lp,0x48[sp]
ram:00061a92  st.w r20,0x44[sp]
ram:00061a96  st.w r21,0x40[sp]
ram:00061a9a  st.w r22,0x3c[sp]
ram:00061a9e  st.w r23,0x38[sp]
ram:00061aa2  st.w r24,0x34[sp]
ram:00061aa6  st.w r25,0x30[sp]
ram:00061aaa  st.w r26,0x2c[sp]
ram:00061aae  st.w r28,0x24[sp]
ram:00061ab2  st.w r29,0x20[sp]
ram:00061ab6  st.w r27,0x28[sp]
ram:00061aba  mov r6,r27
ram:00061abc  ld.bu 0x4850[r27],r17
ram:00061ac0  zxh r8
ram:00061ac2  mov r7,r26
ram:00061ac4  cmp r0,r17
ram:00061ac6  bne 0x00061acc
ram:00061ac8  jr 0x00061dbe
ram:00061acc  LAB_ram_00061acc: ld.bu 0x0[r26],r16
ram:00061ad0  ld.bu 0x3[r26],r24
ram:00061ad4  ld.bu 0x1[r26],r28
ram:00061ad8  ld.bu 0x4[r26],r19
ram:00061adc  shl 0x8,r16
ram:00061ade  ld.bu 0x2[r26],r12
ram:00061ae2  or r16,r28
ram:00061ae4  zxh r28
ram:00061ae6  st.b r19,0xf[sp]
ram:00061aea  shl 0x8,r12
ram:00061aec  or r12,r24
ram:00061aee  zxh r24
ram:00061af0  mov r24,r14
ram:00061af2  add r28,r14
ram:00061af4  add r14,r19
ram:00061af6  addi 0x5,r19,r10
ram:00061afa  cmp r10,r8
ram:00061afc  bge 0x00061b02
ram:00061afe  jr 0x00061dbe
ram:00061b02  LAB_ram_00061b02: mov 0x9,r17
ram:00061b04  divh r17,r28
ram:00061b06  mov 0x0,r25
ram:00061b08  zxh r28
ram:00061b0a  mov 0x5,r29
ram:00061b0c  br 0x00061b74
ram:00061b0e  LAB_ram_00061b0e: mov r29,r16
ram:00061b10  add r26,r16
ram:00061b12  ld.bu 0x0[r16],r7
ram:00061b16  mov r27,r6
ram:00061b18  jarl 0x000610b8,lp
ram:00061b1c  mov r10,r13
ram:00061b1e  cmp r0,r13
ram:00061b20  be 0x00061b6c
ram:00061b22  mov 0x1,r12
ram:00061b24  st.b r12,0x0[r13]
ram:00061b28  mov r29,r11
ram:00061b2a  add r26,r11
ram:00061b2c  ld.bu 0x1[r11],r10
ram:00061b30  ld.bu 0x2[r11],r16
ram:00061b34  shl 0x8,r10
ram:00061b36  or r10,r16
ram:00061b38  st.h r16,0x2[r13]
ram:00061b3c  ld.bu 0x3[r11],r14
ram:00061b40  ld.bu 0x4[r11],r12
ram:00061b44  shl 0x8,r14
ram:00061b46  or r14,r12
ram:00061b48  st.h r12,0x4[r13]
ram:00061b4c  ld.bu 0x5[r11],r10
ram:00061b50  ld.bu 0x6[r11],r16
ram:00061b54  shl 0x8,r10
ram:00061b56  or r10,r16
ram:00061b58  st.h r16,0x6[r13]
ram:00061b5c  ld.bu 0x7[r11],r14
ram:00061b60  ld.bu 0x8[r11],r12
ram:00061b64  shl 0x8,r14
ram:00061b66  or r14,r12
ram:00061b68  st.h r12,0x8[r13]
ram:00061b6c  LAB_ram_00061b6c: add 0x9,r29
ram:00061b6e  zxh r29
ram:00061b70  add 0x1,r25
ram:00061b72  zxh r25
ram:00061b74  LAB_ram_00061b74: cmp r28,r25
ram:00061b76  bc 0x00061b0e
ram:00061b78  mov 0x9,r16
ram:00061b7a  mov r24,r28
ram:00061b7c  divh r16,r28
ram:00061b7e  mov 0x0,r24
ram:00061b80  zxh r28
ram:00061b82  jr 0x00061ce2
ram:00061b86  LAB_ram_00061b86: mov r29,r15
ram:00061b88  add r26,r15
ram:00061b8a  ld.bu 0x0[r15],r7
ram:00061b8e  mov r27,r6
ram:00061b90  jarl 0x0006109c,lp
ram:00061b94  mov r27,r6
ram:00061b96  mov r10,r25
ram:00061b98  mov r25,r7
ram:00061b9a  jarl 0x000610d2,lp
ram:00061b9e  cmp r0,r10
ram:00061ba0  bne 0x00061ba6
ram:00061ba2  jr 0x00061cda
ram:00061ba6  LAB_ram_00061ba6: mov r29,r11
ram:00061ba8  add r26,r11
ram:00061baa  ld.bu 0x1[r11],r10
ram:00061bae  ld.bu 0x2[r11],r23
ram:00061bb2  ld.bu 0x3[r11],r14
ram:00061bb6  ld.bu 0x4[r11],r22
ram:00061bba  shl 0x8,r10
ram:00061bbc  or r10,r23
ram:00061bbe  ld.bu 0x5[r11],r10
ram:00061bc2  sxh r23
ram:00061bc4  ld.bu 0x6[r11],r15
ram:00061bc8  shl 0x8,r14
ram:00061bca  or r14,r22
ram:00061bcc  sxh r22
ram:00061bce  shl 0x8,r10
ram:00061bd0  ld.bu 0x7[r11],r14
ram:00061bd4  or r10,r15
ram:00061bd6  mov r15,r21
ram:00061bd8  ld.bu 0x8[r11],r12
ram:00061bdc  ld.w 0x2c[r27],lp
ram:00061be0  zxh r21
ram:00061be2  mov r14,r13
ram:00061be4  shl 0x8,r13
ram:00061be6  ld.h 0x40[lp],r17
ram:00061bea  mov r12,r20
ram:00061bec  or r13,r20
ram:00061bee  zxh r20
ram:00061bf0  mov r17,r7
ram:00061bf2  ld.w 0x44[lp],r16
ram:00061bf6  mov 0x61c04,lp
ram:00061bfc  movea 0x10,sp,r6
ram:00061c00  add r27,r7
ram:00061c02  jmp [r16]
ram:00061c04  ld.w 0x10[sp],r10
ram:00061c08  mov r23,r19
ram:00061c0a  mov r21,r13
ram:00061c0c  add r23,r13
ram:00061c0e  mov r10,r11
ram:00061c10  sxh r11
ram:00061c12  add r11,r19
ram:00061c14  st.w r19,0x14[sp]
ram:00061c18  sxh r19
ram:00061c1a  sar 0x10,r10
ram:00061c1c  mov r22,r23
ram:00061c1e  add r10,r23
ram:00061c20  mov r20,r16
ram:00061c22  ld.h 0x4858[r27],r17
ram:00061c26  add r22,r16
ram:00061c28  add r16,r10
ram:00061c2a  st.h r10,0x1e[sp]
ram:00061c2e  ld.h 0x4856[r27],r12
ram:00061c32  mov r23,r10
ram:00061c34  sxh r10
ram:00061c36  add r13,r11
ram:00061c38  cmp r19,r12
ram:00061c3a  st.h r11,0x1c[sp]
ram:00061c3e  cmovle r19,r12,r11
ram:00061c42  cmp r10,r17
ram:00061c44  cmovle r10,r17,r16
ram:00061c48  ld.h 0x1c[sp],r15
ram:00061c4c  ld.h 0x485a[r27],r14
ram:00061c50  st.h r16,0x1a[sp]
ram:00061c54  st.h r11,0x18[sp]
ram:00061c58  ld.h 0x485c[r27],r11
ram:00061c5c  ld.h 0x1e[sp],r12
ram:00061c60  cmp r15,r14
ram:00061c62  cmovge r15,r14,r13
ram:00061c66  st.h r13,0x1c[sp]
ram:00061c6a  cmp r12,r11
ram:00061c6c  cmovge r12,r11,r10
ram:00061c70  st.h r10,0x1e[sp]
ram:00061c74  movea 0x14,r25,r6
ram:00061c78  movea 0x18,sp,r7
ram:00061c7c  jarl 0x00060810,lp
ram:00061c80  ld.w 0x40[r25],lp
ram:00061c84  ld.w 0x14[sp],r13
ram:00061c88  movea 0x14,r25,r14
ram:00061c8c  mov r23,r11
ram:00061c8e  ld.h 0x38[lp],r6
ram:00061c92  sxh r13
ram:00061c94  mov r13,r12
ram:00061c96  mov r12,r7
ram:00061c98  add r14,r6
ram:00061c9a  mov r20,r16
ram:00061c9c  mov 0x1,r17
ram:00061c9e  st.w r17,0xac[r25]
ram:00061ca2  st.w r16,0x0[sp]
ram:00061ca6  ld.w 0x3c[lp],r15
ram:00061caa  mov 0x61cbc,lp
ram:00061cb0  mov r21,r17
ram:00061cb2  mov r17,r9
ram:00061cb4  sxh r11
ram:00061cb6  mov r11,r10
ram:00061cb8  mov r10,r8
ram:00061cba  jmp [r15]
ram:00061cbc  ld.w 0x40[r25],lp
ram:00061cc0  movea 0x14,r25,r6
ram:00061cc4  ld.h 0x10[lp],r13
ram:00061cc8  ld.w 0x14[lp],r11
ram:00061ccc  mov 0x61cda,lp
ram:00061cd2  st.b r0,0x7d[r25]
ram:00061cd6  add r13,r6
ram:00061cd8  jmp [r11]
ram:00061cda  LAB_ram_00061cda: add 0x9,r29
ram:00061cdc  zxh r29
ram:00061cde  add 0x1,r24
ram:00061ce0  zxh r24
ram:00061ce2  LAB_ram_00061ce2: cmp r28,r24
ram:00061ce4  bnc 0x00061cea
ram:00061ce6  jr 0x00061b86
ram:00061cea  LAB_ram_00061cea: movea 0x16,r0,r6
ram:00061cee  mov 0x8,r7
ram:00061cf0  jarl 0x0002e1e8,lp
ram:00061cf4  ld.bu 0xf[sp],r7
ram:00061cf8  mov 0xcb5fc,r6
ram:00061cfe  jarl 0x0002e230,lp
ram:00061d02  ld.bu 0xf[sp],r28
ram:00061d06  mov 0xa,r15
ram:00061d08  mov 0x0,r25
ram:00061d0a  divh r15,r28
ram:00061d0c  zxh r28
ram:00061d0e  br 0x00061da4
ram:00061d10  LAB_ram_00061d10: mov r29,r10
ram:00061d12  add r26,r10
ram:00061d14  ld.bu 0x2[r10],r11
ram:00061d18  ld.bu 0x1[r10],r8
ram:00061d1c  ld.bu 0x3[r10],r24
ram:00061d20  ld.bu 0x4[r10],r15
ram:00061d24  shl 0x8,r11
ram:00061d26  st.b r8,0xf[sp]
ram:00061d2a  or r11,r24
ram:00061d2c  ld.bu 0x6[r10],r11
ram:00061d30  ld.bu 0x7[r10],r22
ram:00061d34  ld.bu 0x5[r10],r23
ram:00061d38  shl 0x8,r15
ram:00061d3a  shl 0x8,r11
ram:00061d3c  or r11,r22
ram:00061d3e  mov r29,r14
ram:00061d40  add r26,r14
ram:00061d42  ld.bu 0x0[r14],r20
ram:00061d46  movea 0x7c,r27,r6
ram:00061d4a  sxh r24
ram:00061d4c  mov r24,r9
ram:00061d4e  mov r20,r7
ram:00061d50  or r15,r23
ram:00061d52  sxh r23
ram:00061d54  ld.bu 0x9[r10],r21
ram:00061d58  ld.bu 0x8[r10],r15
ram:00061d5c  st.w r23,0x0[sp]
ram:00061d60  zxh r22
ram:00061d62  st.w r22,0x4[sp]
ram:00061d66  shl 0x8,r15
ram:00061d68  or r15,r21
ram:00061d6a  zxh r21
ram:00061d6c  st.w r21,0x8[sp]
ram:00061d70  jarl 0x000619de,lp
ram:00061d74  add 0xa,r29
ram:00061d76  zxh r29
ram:00061d78  movea 0x16,r0,r6
ram:00061d7c  mov 0x8,r7
ram:00061d7e  jarl 0x0002e1e8,lp
ram:00061d82  mov r20,r7
ram:00061d84  ld.bu 0xf[sp],r8
ram:00061d88  mov r24,r9
ram:00061d8a  st.w r23,0x0[sp]
ram:00061d8e  st.w r22,0x4[sp]
ram:00061d92  st.w r21,0x8[sp]
ram:00061d96  mov 0xcb618,r6
ram:00061d9c  jarl 0x0002e230,lp
ram:00061da0  add 0x1,r25
ram:00061da2  zxh r25
ram:00061da4  LAB_ram_00061da4: cmp r28,r25
ram:00061da6  bc 0x00061d10
ram:00061da8  ld.bu 0x4851[r27],r13
ram:00061dac  cmp r0,r13
ram:00061dae  be 0x00061dba
ram:00061db0  mov r27,r6
ram:00061db2  jarl 0x00061178,lp
ram:00061db6  st.b r0,0x4851[r27]
ram:00061dba  LAB_ram_00061dba: mov 0x1,r10
ram:00061dbc  br 0x00061dc0
ram:00061dbe  LAB_ram_00061dbe: mov 0x0,r10
ram:00061dc0  LAB_ram_00061dc0: ld.w 0x44[sp],r20
ram:00061dc4  ld.w 0x40[sp],r21
ram:00061dc8  ld.w 0x3c[sp],r22
ram:00061dcc  ld.w 0x38[sp],r23
ram:00061dd0  ld.w 0x34[sp],r24
ram:00061dd4  ld.w 0x30[sp],r25
ram:00061dd8  ld.w 0x2c[sp],r26
ram:00061ddc  ld.w 0x28[sp],r27
ram:00061de0  ld.w 0x24[sp],r28
ram:00061de4  ld.w 0x20[sp],r29
ram:00061de8  ld.w 0x48[sp],lp
ram:00061dec  addi 0x4c,sp,sp
ram:00061df0  jmp [lp]
*/
