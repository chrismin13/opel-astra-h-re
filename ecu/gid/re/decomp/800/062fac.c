// FUN_ram_00062fac @ ram:00062fac  (872 bytes)

undefined4 FUN_ram_00062fac(int param_1,undefined1 *param_2,uint param_3)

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
        puVar17 = (undefined1 *)FUN_ram_000625da(param_1,param_2[uVar23]);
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
        iVar18 = FUN_ram_000625be(param_1,param_2[uVar23]);
        iVar19 = FUN_ram_000625f4(param_1,iVar18);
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
          FUN_ram_00061d3a(iVar18 + 0x14,&sStack_34);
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
      FUN_ram_0002ed1a(0x16,8);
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
        FUN_ram_00062f00(param_1 + 0x7c,uVar9,uVar2,(int)CONCAT11(uVar1,uVar3),
                         (int)CONCAT11(uVar5,uVar8),CONCAT11(uVar6,uVar7),CONCAT11(uVar11,uVar10));
        uVar23 = uVar23 + 10 & 0xffff;
        FUN_ram_0002ed1a(0x16,8);
        log_printf("Gfx obj: [idx=%d, obj=%d, x=%d, y=%d, w=%d, h=%d]",uVar9,uVar2,
                   (int)CONCAT11(uVar1,uVar3),(int)CONCAT11(uVar5,uVar8),CONCAT11(uVar6,uVar7),
                   CONCAT11(uVar11,uVar10));
      }
      if (*(char *)(param_1 + 0x4851) != '\0') {
        FUN_ram_0006269a(param_1);
        *(undefined1 *)(param_1 + 0x4851) = 0;
      }
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00062fac  addi -0x4c,sp,sp
ram:00062fb0  st.w lp,0x48[sp]
ram:00062fb4  st.w r20,0x44[sp]
ram:00062fb8  st.w r21,0x40[sp]
ram:00062fbc  st.w r22,0x3c[sp]
ram:00062fc0  st.w r23,0x38[sp]
ram:00062fc4  st.w r24,0x34[sp]
ram:00062fc8  st.w r25,0x30[sp]
ram:00062fcc  st.w r26,0x2c[sp]
ram:00062fd0  st.w r28,0x24[sp]
ram:00062fd4  st.w r29,0x20[sp]
ram:00062fd8  st.w r27,0x28[sp]
ram:00062fdc  mov r6,r27
ram:00062fde  ld.bu 0x4850[r27],r17
ram:00062fe2  zxh r8
ram:00062fe4  mov r7,r26
ram:00062fe6  cmp r0,r17
ram:00062fe8  bne 0x00062fee
ram:00062fea  jr 0x000632e0
ram:00062fee  LAB_ram_00062fee: ld.bu 0x0[r26],r16
ram:00062ff2  ld.bu 0x3[r26],r24
ram:00062ff6  ld.bu 0x1[r26],r28
ram:00062ffa  ld.bu 0x4[r26],r19
ram:00062ffe  shl 0x8,r16
ram:00063000  ld.bu 0x2[r26],r12
ram:00063004  or r16,r28
ram:00063006  zxh r28
ram:00063008  st.b r19,0xf[sp]
ram:0006300c  shl 0x8,r12
ram:0006300e  or r12,r24
ram:00063010  zxh r24
ram:00063012  mov r24,r14
ram:00063014  add r28,r14
ram:00063016  add r14,r19
ram:00063018  addi 0x5,r19,r10
ram:0006301c  cmp r10,r8
ram:0006301e  bge 0x00063024
ram:00063020  jr 0x000632e0
ram:00063024  LAB_ram_00063024: mov 0x9,r17
ram:00063026  divh r17,r28
ram:00063028  mov 0x0,r25
ram:0006302a  zxh r28
ram:0006302c  mov 0x5,r29
ram:0006302e  br 0x00063096
ram:00063030  LAB_ram_00063030: mov r29,r16
ram:00063032  add r26,r16
ram:00063034  ld.bu 0x0[r16],r7
ram:00063038  mov r27,r6
ram:0006303a  jarl 0x000625da,lp
ram:0006303e  mov r10,r13
ram:00063040  cmp r0,r13
ram:00063042  be 0x0006308e
ram:00063044  mov 0x1,r12
ram:00063046  st.b r12,0x0[r13]
ram:0006304a  mov r29,r11
ram:0006304c  add r26,r11
ram:0006304e  ld.bu 0x1[r11],r10
ram:00063052  ld.bu 0x2[r11],r16
ram:00063056  shl 0x8,r10
ram:00063058  or r10,r16
ram:0006305a  st.h r16,0x2[r13]
ram:0006305e  ld.bu 0x3[r11],r14
ram:00063062  ld.bu 0x4[r11],r12
ram:00063066  shl 0x8,r14
ram:00063068  or r14,r12
ram:0006306a  st.h r12,0x4[r13]
ram:0006306e  ld.bu 0x5[r11],r10
ram:00063072  ld.bu 0x6[r11],r16
ram:00063076  shl 0x8,r10
ram:00063078  or r10,r16
ram:0006307a  st.h r16,0x6[r13]
ram:0006307e  ld.bu 0x7[r11],r14
ram:00063082  ld.bu 0x8[r11],r12
ram:00063086  shl 0x8,r14
ram:00063088  or r14,r12
ram:0006308a  st.h r12,0x8[r13]
ram:0006308e  LAB_ram_0006308e: add 0x9,r29
ram:00063090  zxh r29
ram:00063092  add 0x1,r25
ram:00063094  zxh r25
ram:00063096  LAB_ram_00063096: cmp r28,r25
ram:00063098  bc 0x00063030
ram:0006309a  mov 0x9,r16
ram:0006309c  mov r24,r28
ram:0006309e  divh r16,r28
ram:000630a0  mov 0x0,r24
ram:000630a2  zxh r28
ram:000630a4  jr 0x00063204
ram:000630a8  LAB_ram_000630a8: mov r29,r15
ram:000630aa  add r26,r15
ram:000630ac  ld.bu 0x0[r15],r7
ram:000630b0  mov r27,r6
ram:000630b2  jarl 0x000625be,lp
ram:000630b6  mov r27,r6
ram:000630b8  mov r10,r25
ram:000630ba  mov r25,r7
ram:000630bc  jarl 0x000625f4,lp
ram:000630c0  cmp r0,r10
ram:000630c2  bne 0x000630c8
ram:000630c4  jr 0x000631fc
ram:000630c8  LAB_ram_000630c8: mov r29,r11
ram:000630ca  add r26,r11
ram:000630cc  ld.bu 0x1[r11],r10
ram:000630d0  ld.bu 0x2[r11],r23
ram:000630d4  ld.bu 0x3[r11],r14
ram:000630d8  ld.bu 0x4[r11],r22
ram:000630dc  shl 0x8,r10
ram:000630de  or r10,r23
ram:000630e0  ld.bu 0x5[r11],r10
ram:000630e4  sxh r23
ram:000630e6  ld.bu 0x6[r11],r15
ram:000630ea  shl 0x8,r14
ram:000630ec  or r14,r22
ram:000630ee  sxh r22
ram:000630f0  shl 0x8,r10
ram:000630f2  ld.bu 0x7[r11],r14
ram:000630f6  or r10,r15
ram:000630f8  mov r15,r21
ram:000630fa  ld.bu 0x8[r11],r12
ram:000630fe  ld.w 0x2c[r27],lp
ram:00063102  zxh r21
ram:00063104  mov r14,r13
ram:00063106  shl 0x8,r13
ram:00063108  ld.h 0x40[lp],r17
ram:0006310c  mov r12,r20
ram:0006310e  or r13,r20
ram:00063110  zxh r20
ram:00063112  mov r17,r7
ram:00063114  ld.w 0x44[lp],r16
ram:00063118  mov 0x63126,lp
ram:0006311e  movea 0x10,sp,r6
ram:00063122  add r27,r7
ram:00063124  jmp [r16]
ram:00063126  ld.w 0x10[sp],r10
ram:0006312a  mov r23,r19
ram:0006312c  mov r21,r13
ram:0006312e  add r23,r13
ram:00063130  mov r10,r11
ram:00063132  sxh r11
ram:00063134  add r11,r19
ram:00063136  st.w r19,0x14[sp]
ram:0006313a  sxh r19
ram:0006313c  sar 0x10,r10
ram:0006313e  mov r22,r23
ram:00063140  add r10,r23
ram:00063142  mov r20,r16
ram:00063144  ld.h 0x4858[r27],r17
ram:00063148  add r22,r16
ram:0006314a  add r16,r10
ram:0006314c  st.h r10,0x1e[sp]
ram:00063150  ld.h 0x4856[r27],r12
ram:00063154  mov r23,r10
ram:00063156  sxh r10
ram:00063158  add r13,r11
ram:0006315a  cmp r19,r12
ram:0006315c  st.h r11,0x1c[sp]
ram:00063160  cmovle r19,r12,r11
ram:00063164  cmp r10,r17
ram:00063166  cmovle r10,r17,r16
ram:0006316a  ld.h 0x1c[sp],r15
ram:0006316e  ld.h 0x485a[r27],r14
ram:00063172  st.h r16,0x1a[sp]
ram:00063176  st.h r11,0x18[sp]
ram:0006317a  ld.h 0x485c[r27],r11
ram:0006317e  ld.h 0x1e[sp],r12
ram:00063182  cmp r15,r14
ram:00063184  cmovge r15,r14,r13
ram:00063188  st.h r13,0x1c[sp]
ram:0006318c  cmp r12,r11
ram:0006318e  cmovge r12,r11,r10
ram:00063192  st.h r10,0x1e[sp]
ram:00063196  movea 0x14,r25,r6
ram:0006319a  movea 0x18,sp,r7
ram:0006319e  jarl 0x00061d3a,lp
ram:000631a2  ld.w 0x40[r25],lp
ram:000631a6  ld.w 0x14[sp],r13
ram:000631aa  movea 0x14,r25,r14
ram:000631ae  mov r23,r11
ram:000631b0  ld.h 0x38[lp],r6
ram:000631b4  sxh r13
ram:000631b6  mov r13,r12
ram:000631b8  mov r12,r7
ram:000631ba  add r14,r6
ram:000631bc  mov r20,r16
ram:000631be  mov 0x1,r17
ram:000631c0  st.w r17,0xac[r25]
ram:000631c4  st.w r16,0x0[sp]
ram:000631c8  ld.w 0x3c[lp],r15
ram:000631cc  mov 0x631de,lp
ram:000631d2  mov r21,r17
ram:000631d4  mov r17,r9
ram:000631d6  sxh r11
ram:000631d8  mov r11,r10
ram:000631da  mov r10,r8
ram:000631dc  jmp [r15]
ram:000631de  ld.w 0x40[r25],lp
ram:000631e2  movea 0x14,r25,r6
ram:000631e6  ld.h 0x10[lp],r13
ram:000631ea  ld.w 0x14[lp],r11
ram:000631ee  mov 0x631fc,lp
ram:000631f4  st.b r0,0x7d[r25]
ram:000631f8  add r13,r6
ram:000631fa  jmp [r11]
ram:000631fc  LAB_ram_000631fc: add 0x9,r29
ram:000631fe  zxh r29
ram:00063200  add 0x1,r24
ram:00063202  zxh r24
ram:00063204  LAB_ram_00063204: cmp r28,r24
ram:00063206  bnc 0x0006320c
ram:00063208  jr 0x000630a8
ram:0006320c  LAB_ram_0006320c: movea 0x16,r0,r6
ram:00063210  mov 0x8,r7
ram:00063212  jarl 0x0002ed1a,lp
ram:00063216  ld.bu 0xf[sp],r7
ram:0006321a  mov 0xd0c7c,r6
ram:00063220  jarl 0x0002ed62,lp
ram:00063224  ld.bu 0xf[sp],r28
ram:00063228  mov 0xa,r15
ram:0006322a  mov 0x0,r25
ram:0006322c  divh r15,r28
ram:0006322e  zxh r28
ram:00063230  br 0x000632c6
ram:00063232  LAB_ram_00063232: mov r29,r10
ram:00063234  add r26,r10
ram:00063236  ld.bu 0x2[r10],r11
ram:0006323a  ld.bu 0x1[r10],r8
ram:0006323e  ld.bu 0x3[r10],r24
ram:00063242  ld.bu 0x4[r10],r15
ram:00063246  shl 0x8,r11
ram:00063248  st.b r8,0xf[sp]
ram:0006324c  or r11,r24
ram:0006324e  ld.bu 0x6[r10],r11
ram:00063252  ld.bu 0x7[r10],r22
ram:00063256  ld.bu 0x5[r10],r23
ram:0006325a  shl 0x8,r15
ram:0006325c  shl 0x8,r11
ram:0006325e  or r11,r22
ram:00063260  mov r29,r14
ram:00063262  add r26,r14
ram:00063264  ld.bu 0x0[r14],r20
ram:00063268  movea 0x7c,r27,r6
ram:0006326c  sxh r24
ram:0006326e  mov r24,r9
ram:00063270  mov r20,r7
ram:00063272  or r15,r23
ram:00063274  sxh r23
ram:00063276  ld.bu 0x9[r10],r21
ram:0006327a  ld.bu 0x8[r10],r15
ram:0006327e  st.w r23,0x0[sp]
ram:00063282  zxh r22
ram:00063284  st.w r22,0x4[sp]
ram:00063288  shl 0x8,r15
ram:0006328a  or r15,r21
ram:0006328c  zxh r21
ram:0006328e  st.w r21,0x8[sp]
ram:00063292  jarl 0x00062f00,lp
ram:00063296  add 0xa,r29
ram:00063298  zxh r29
ram:0006329a  movea 0x16,r0,r6
ram:0006329e  mov 0x8,r7
ram:000632a0  jarl 0x0002ed1a,lp
ram:000632a4  mov r20,r7
ram:000632a6  ld.bu 0xf[sp],r8
ram:000632aa  mov r24,r9
ram:000632ac  st.w r23,0x0[sp]
ram:000632b0  st.w r22,0x4[sp]
ram:000632b4  st.w r21,0x8[sp]
ram:000632b8  mov 0xd0c98,r6
ram:000632be  jarl 0x0002ed62,lp
ram:000632c2  add 0x1,r25
ram:000632c4  zxh r25
ram:000632c6  LAB_ram_000632c6: cmp r28,r25
ram:000632c8  bc 0x00063232
ram:000632ca  ld.bu 0x4851[r27],r13
ram:000632ce  cmp r0,r13
ram:000632d0  be 0x000632dc
ram:000632d2  mov r27,r6
ram:000632d4  jarl 0x0006269a,lp
ram:000632d8  st.b r0,0x4851[r27]
ram:000632dc  LAB_ram_000632dc: mov 0x1,r10
ram:000632de  br 0x000632e2
ram:000632e0  LAB_ram_000632e0: mov 0x0,r10
ram:000632e2  LAB_ram_000632e2: ld.w 0x44[sp],r20
ram:000632e6  ld.w 0x40[sp],r21
ram:000632ea  ld.w 0x3c[sp],r22
ram:000632ee  ld.w 0x38[sp],r23
ram:000632f2  ld.w 0x34[sp],r24
ram:000632f6  ld.w 0x30[sp],r25
ram:000632fa  ld.w 0x2c[sp],r26
ram:000632fe  ld.w 0x28[sp],r27
ram:00063302  ld.w 0x24[sp],r28
ram:00063306  ld.w 0x20[sp],r29
ram:0006330a  ld.w 0x48[sp],lp
ram:0006330e  addi 0x4c,sp,sp
ram:00063312  jmp [lp]
*/
