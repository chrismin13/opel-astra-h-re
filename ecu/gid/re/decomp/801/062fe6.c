// FUN_ram_00062fe6 @ ram:00062fe6  (872 bytes)

undefined4 FUN_ram_00062fe6(int param_1,undefined1 *param_2,uint param_3)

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
        puVar17 = (undefined1 *)FUN_ram_00062614(param_1,param_2[uVar23]);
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
        iVar18 = FUN_ram_000625f8(param_1,param_2[uVar23]);
        iVar19 = FUN_ram_0006262e(param_1,iVar18);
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
          FUN_ram_00061d74(iVar18 + 0x14,&sStack_34);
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
      FUN_ram_0002ea78(0x16,8);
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
        FUN_ram_00062f3a(param_1 + 0x7c,uVar9,uVar2,(int)CONCAT11(uVar1,uVar3),
                         (int)CONCAT11(uVar5,uVar8),CONCAT11(uVar6,uVar7),CONCAT11(uVar11,uVar10));
        uVar23 = uVar23 + 10 & 0xffff;
        FUN_ram_0002ea78(0x16,8);
        log_printf("Gfx obj: [idx=%d, obj=%d, x=%d, y=%d, w=%d, h=%d]",uVar9,uVar2,
                   (int)CONCAT11(uVar1,uVar3),(int)CONCAT11(uVar5,uVar8),CONCAT11(uVar6,uVar7),
                   CONCAT11(uVar11,uVar10));
      }
      if (*(char *)(param_1 + 0x4851) != '\0') {
        FUN_ram_000626d4(param_1);
        *(undefined1 *)(param_1 + 0x4851) = 0;
      }
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00062fe6  addi -0x4c,sp,sp
ram:00062fea  st.w lp,0x48[sp]
ram:00062fee  st.w r20,0x44[sp]
ram:00062ff2  st.w r21,0x40[sp]
ram:00062ff6  st.w r22,0x3c[sp]
ram:00062ffa  st.w r23,0x38[sp]
ram:00062ffe  st.w r24,0x34[sp]
ram:00063002  st.w r25,0x30[sp]
ram:00063006  st.w r26,0x2c[sp]
ram:0006300a  st.w r28,0x24[sp]
ram:0006300e  st.w r29,0x20[sp]
ram:00063012  st.w r27,0x28[sp]
ram:00063016  mov r6,r27
ram:00063018  ld.bu 0x4850[r27],r17
ram:0006301c  zxh r8
ram:0006301e  mov r7,r26
ram:00063020  cmp r0,r17
ram:00063022  bne 0x00063028
ram:00063024  jr 0x0006331a
ram:00063028  LAB_ram_00063028: ld.bu 0x0[r26],r16
ram:0006302c  ld.bu 0x3[r26],r24
ram:00063030  ld.bu 0x1[r26],r28
ram:00063034  ld.bu 0x4[r26],r19
ram:00063038  shl 0x8,r16
ram:0006303a  ld.bu 0x2[r26],r12
ram:0006303e  or r16,r28
ram:00063040  zxh r28
ram:00063042  st.b r19,0xf[sp]
ram:00063046  shl 0x8,r12
ram:00063048  or r12,r24
ram:0006304a  zxh r24
ram:0006304c  mov r24,r14
ram:0006304e  add r28,r14
ram:00063050  add r14,r19
ram:00063052  addi 0x5,r19,r10
ram:00063056  cmp r10,r8
ram:00063058  bge 0x0006305e
ram:0006305a  jr 0x0006331a
ram:0006305e  LAB_ram_0006305e: mov 0x9,r17
ram:00063060  divh r17,r28
ram:00063062  mov 0x0,r25
ram:00063064  zxh r28
ram:00063066  mov 0x5,r29
ram:00063068  br 0x000630d0
ram:0006306a  LAB_ram_0006306a: mov r29,r16
ram:0006306c  add r26,r16
ram:0006306e  ld.bu 0x0[r16],r7
ram:00063072  mov r27,r6
ram:00063074  jarl 0x00062614,lp
ram:00063078  mov r10,r13
ram:0006307a  cmp r0,r13
ram:0006307c  be 0x000630c8
ram:0006307e  mov 0x1,r12
ram:00063080  st.b r12,0x0[r13]
ram:00063084  mov r29,r11
ram:00063086  add r26,r11
ram:00063088  ld.bu 0x1[r11],r10
ram:0006308c  ld.bu 0x2[r11],r16
ram:00063090  shl 0x8,r10
ram:00063092  or r10,r16
ram:00063094  st.h r16,0x2[r13]
ram:00063098  ld.bu 0x3[r11],r14
ram:0006309c  ld.bu 0x4[r11],r12
ram:000630a0  shl 0x8,r14
ram:000630a2  or r14,r12
ram:000630a4  st.h r12,0x4[r13]
ram:000630a8  ld.bu 0x5[r11],r10
ram:000630ac  ld.bu 0x6[r11],r16
ram:000630b0  shl 0x8,r10
ram:000630b2  or r10,r16
ram:000630b4  st.h r16,0x6[r13]
ram:000630b8  ld.bu 0x7[r11],r14
ram:000630bc  ld.bu 0x8[r11],r12
ram:000630c0  shl 0x8,r14
ram:000630c2  or r14,r12
ram:000630c4  st.h r12,0x8[r13]
ram:000630c8  LAB_ram_000630c8: add 0x9,r29
ram:000630ca  zxh r29
ram:000630cc  add 0x1,r25
ram:000630ce  zxh r25
ram:000630d0  LAB_ram_000630d0: cmp r28,r25
ram:000630d2  bc 0x0006306a
ram:000630d4  mov 0x9,r16
ram:000630d6  mov r24,r28
ram:000630d8  divh r16,r28
ram:000630da  mov 0x0,r24
ram:000630dc  zxh r28
ram:000630de  jr 0x0006323e
ram:000630e2  LAB_ram_000630e2: mov r29,r15
ram:000630e4  add r26,r15
ram:000630e6  ld.bu 0x0[r15],r7
ram:000630ea  mov r27,r6
ram:000630ec  jarl 0x000625f8,lp
ram:000630f0  mov r27,r6
ram:000630f2  mov r10,r25
ram:000630f4  mov r25,r7
ram:000630f6  jarl 0x0006262e,lp
ram:000630fa  cmp r0,r10
ram:000630fc  bne 0x00063102
ram:000630fe  jr 0x00063236
ram:00063102  LAB_ram_00063102: mov r29,r11
ram:00063104  add r26,r11
ram:00063106  ld.bu 0x1[r11],r10
ram:0006310a  ld.bu 0x2[r11],r23
ram:0006310e  ld.bu 0x3[r11],r14
ram:00063112  ld.bu 0x4[r11],r22
ram:00063116  shl 0x8,r10
ram:00063118  or r10,r23
ram:0006311a  ld.bu 0x5[r11],r10
ram:0006311e  sxh r23
ram:00063120  ld.bu 0x6[r11],r15
ram:00063124  shl 0x8,r14
ram:00063126  or r14,r22
ram:00063128  sxh r22
ram:0006312a  shl 0x8,r10
ram:0006312c  ld.bu 0x7[r11],r14
ram:00063130  or r10,r15
ram:00063132  mov r15,r21
ram:00063134  ld.bu 0x8[r11],r12
ram:00063138  ld.w 0x2c[r27],lp
ram:0006313c  zxh r21
ram:0006313e  mov r14,r13
ram:00063140  shl 0x8,r13
ram:00063142  ld.h 0x40[lp],r17
ram:00063146  mov r12,r20
ram:00063148  or r13,r20
ram:0006314a  zxh r20
ram:0006314c  mov r17,r7
ram:0006314e  ld.w 0x44[lp],r16
ram:00063152  mov 0x63160,lp
ram:00063158  movea 0x10,sp,r6
ram:0006315c  add r27,r7
ram:0006315e  jmp [r16]
ram:00063160  ld.w 0x10[sp],r10
ram:00063164  mov r23,r19
ram:00063166  mov r21,r13
ram:00063168  add r23,r13
ram:0006316a  mov r10,r11
ram:0006316c  sxh r11
ram:0006316e  add r11,r19
ram:00063170  st.w r19,0x14[sp]
ram:00063174  sxh r19
ram:00063176  sar 0x10,r10
ram:00063178  mov r22,r23
ram:0006317a  add r10,r23
ram:0006317c  mov r20,r16
ram:0006317e  ld.h 0x4858[r27],r17
ram:00063182  add r22,r16
ram:00063184  add r16,r10
ram:00063186  st.h r10,0x1e[sp]
ram:0006318a  ld.h 0x4856[r27],r12
ram:0006318e  mov r23,r10
ram:00063190  sxh r10
ram:00063192  add r13,r11
ram:00063194  cmp r19,r12
ram:00063196  st.h r11,0x1c[sp]
ram:0006319a  cmovle r19,r12,r11
ram:0006319e  cmp r10,r17
ram:000631a0  cmovle r10,r17,r16
ram:000631a4  ld.h 0x1c[sp],r15
ram:000631a8  ld.h 0x485a[r27],r14
ram:000631ac  st.h r16,0x1a[sp]
ram:000631b0  st.h r11,0x18[sp]
ram:000631b4  ld.h 0x485c[r27],r11
ram:000631b8  ld.h 0x1e[sp],r12
ram:000631bc  cmp r15,r14
ram:000631be  cmovge r15,r14,r13
ram:000631c2  st.h r13,0x1c[sp]
ram:000631c6  cmp r12,r11
ram:000631c8  cmovge r12,r11,r10
ram:000631cc  st.h r10,0x1e[sp]
ram:000631d0  movea 0x14,r25,r6
ram:000631d4  movea 0x18,sp,r7
ram:000631d8  jarl 0x00061d74,lp
ram:000631dc  ld.w 0x40[r25],lp
ram:000631e0  ld.w 0x14[sp],r13
ram:000631e4  movea 0x14,r25,r14
ram:000631e8  mov r23,r11
ram:000631ea  ld.h 0x38[lp],r6
ram:000631ee  sxh r13
ram:000631f0  mov r13,r12
ram:000631f2  mov r12,r7
ram:000631f4  add r14,r6
ram:000631f6  mov r20,r16
ram:000631f8  mov 0x1,r17
ram:000631fa  st.w r17,0xac[r25]
ram:000631fe  st.w r16,0x0[sp]
ram:00063202  ld.w 0x3c[lp],r15
ram:00063206  mov 0x63218,lp
ram:0006320c  mov r21,r17
ram:0006320e  mov r17,r9
ram:00063210  sxh r11
ram:00063212  mov r11,r10
ram:00063214  mov r10,r8
ram:00063216  jmp [r15]
ram:00063218  ld.w 0x40[r25],lp
ram:0006321c  movea 0x14,r25,r6
ram:00063220  ld.h 0x10[lp],r13
ram:00063224  ld.w 0x14[lp],r11
ram:00063228  mov 0x63236,lp
ram:0006322e  st.b r0,0x7d[r25]
ram:00063232  add r13,r6
ram:00063234  jmp [r11]
ram:00063236  LAB_ram_00063236: add 0x9,r29
ram:00063238  zxh r29
ram:0006323a  add 0x1,r24
ram:0006323c  zxh r24
ram:0006323e  LAB_ram_0006323e: cmp r28,r24
ram:00063240  bnc 0x00063246
ram:00063242  jr 0x000630e2
ram:00063246  LAB_ram_00063246: movea 0x16,r0,r6
ram:0006324a  mov 0x8,r7
ram:0006324c  jarl 0x0002ea78,lp
ram:00063250  ld.bu 0xf[sp],r7
ram:00063254  mov 0xd1ca0,r6
ram:0006325a  jarl 0x0002eac0,lp
ram:0006325e  ld.bu 0xf[sp],r28
ram:00063262  mov 0xa,r15
ram:00063264  mov 0x0,r25
ram:00063266  divh r15,r28
ram:00063268  zxh r28
ram:0006326a  br 0x00063300
ram:0006326c  LAB_ram_0006326c: mov r29,r10
ram:0006326e  add r26,r10
ram:00063270  ld.bu 0x2[r10],r11
ram:00063274  ld.bu 0x1[r10],r8
ram:00063278  ld.bu 0x3[r10],r24
ram:0006327c  ld.bu 0x4[r10],r15
ram:00063280  shl 0x8,r11
ram:00063282  st.b r8,0xf[sp]
ram:00063286  or r11,r24
ram:00063288  ld.bu 0x6[r10],r11
ram:0006328c  ld.bu 0x7[r10],r22
ram:00063290  ld.bu 0x5[r10],r23
ram:00063294  shl 0x8,r15
ram:00063296  shl 0x8,r11
ram:00063298  or r11,r22
ram:0006329a  mov r29,r14
ram:0006329c  add r26,r14
ram:0006329e  ld.bu 0x0[r14],r20
ram:000632a2  movea 0x7c,r27,r6
ram:000632a6  sxh r24
ram:000632a8  mov r24,r9
ram:000632aa  mov r20,r7
ram:000632ac  or r15,r23
ram:000632ae  sxh r23
ram:000632b0  ld.bu 0x9[r10],r21
ram:000632b4  ld.bu 0x8[r10],r15
ram:000632b8  st.w r23,0x0[sp]
ram:000632bc  zxh r22
ram:000632be  st.w r22,0x4[sp]
ram:000632c2  shl 0x8,r15
ram:000632c4  or r15,r21
ram:000632c6  zxh r21
ram:000632c8  st.w r21,0x8[sp]
ram:000632cc  jarl 0x00062f3a,lp
ram:000632d0  add 0xa,r29
ram:000632d2  zxh r29
ram:000632d4  movea 0x16,r0,r6
ram:000632d8  mov 0x8,r7
ram:000632da  jarl 0x0002ea78,lp
ram:000632de  mov r20,r7
ram:000632e0  ld.bu 0xf[sp],r8
ram:000632e4  mov r24,r9
ram:000632e6  st.w r23,0x0[sp]
ram:000632ea  st.w r22,0x4[sp]
ram:000632ee  st.w r21,0x8[sp]
ram:000632f2  mov 0xd1cbc,r6
ram:000632f8  jarl 0x0002eac0,lp
ram:000632fc  add 0x1,r25
ram:000632fe  zxh r25
ram:00063300  LAB_ram_00063300: cmp r28,r25
ram:00063302  bc 0x0006326c
ram:00063304  ld.bu 0x4851[r27],r13
ram:00063308  cmp r0,r13
ram:0006330a  be 0x00063316
ram:0006330c  mov r27,r6
ram:0006330e  jarl 0x000626d4,lp
ram:00063312  st.b r0,0x4851[r27]
ram:00063316  LAB_ram_00063316: mov 0x1,r10
ram:00063318  br 0x0006331c
ram:0006331a  LAB_ram_0006331a: mov 0x0,r10
ram:0006331c  LAB_ram_0006331c: ld.w 0x44[sp],r20
ram:00063320  ld.w 0x40[sp],r21
ram:00063324  ld.w 0x3c[sp],r22
ram:00063328  ld.w 0x38[sp],r23
ram:0006332c  ld.w 0x34[sp],r24
ram:00063330  ld.w 0x30[sp],r25
ram:00063334  ld.w 0x2c[sp],r26
ram:00063338  ld.w 0x28[sp],r27
ram:0006333c  ld.w 0x24[sp],r28
ram:00063340  ld.w 0x20[sp],r29
ram:00063344  ld.w 0x48[sp],lp
ram:00063348  addi 0x4c,sp,sp
ram:0006334c  jmp [lp]
*/
