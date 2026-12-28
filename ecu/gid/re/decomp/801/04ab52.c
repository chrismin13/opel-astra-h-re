// FUN_ram_0004ab52 @ ram:0004ab52  (838 bytes)

undefined4 FUN_ram_0004ab52(int param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  short *psVar13;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  char cVar18;
  
  uVar17 = 0;
  bVar2 = false;
  bVar3 = false;
  bVar5 = false;
  bVar4 = false;
  cVar18 = *(char *)(param_2 + 3);
  uVar7 = FUN_ram_0004bd56(param_2);
  uVar10 = FUN_ram_0005eeda(&DAT_ram_01028ae4,uVar7);
  FUN_ram_000b73ee(uVar10);
  uVar7 = FUN_ram_0004bd74(param_2);
  uVar11 = FUN_ram_0004bd74(param_2);
  uVar14 = 0;
  uVar9 = thunk_FUN_ram_000bb2c8();
  FUN_ram_0004bc16(uVar11 & 0xff,uVar9);
  bVar6 = false;
  do {
    iVar16 = *(int *)(param_1 + 4);
    psVar13 = (short *)(uVar17 * 2 + iVar16);
    if (*psVar13 == 0) {
LAB_ram_0004ae48:
      if (uVar17 < 0x100) {
        *(bool *)(param_1 + 0xe) = !bVar6;
        return 1;
      }
      break;
    }
    iVar12 = FUN_ram_0004a57e(psVar13);
    if (iVar12 == 0) {
      iVar12 = FUN_ram_0004a59e(psVar13);
      if (((iVar12 == 0) || (bVar5)) || (bVar4)) {
        bVar2 = true;
        iVar16 = 1;
      }
      else {
        if (*(short *)(iVar16 + uVar17 * 2 + 2) != 0) {
          bVar3 = true;
          bVar6 = true;
          if (8 < uVar14) goto LAB_ram_0004ae48;
          uVar14 = uVar14 + 1;
          uVar9 = thunk_FUN_ram_000bb2c8();
          FUN_ram_0004bb8a(uVar14,uVar11 & 0xff,uVar9);
        }
        iVar16 = 1;
      }
    }
    else {
      uVar17 = uVar17 + 2 & 0xffff;
      sVar1 = *(short *)(uVar17 * 2 + iVar16);
      bVar6 = true;
      if (sVar1 == 0x31) {
        cVar18 = cVar18 == '\0';
        uVar8 = FUN_ram_0004b854(uVar11,cVar18);
        uVar10 = FUN_ram_0005eeda(&DAT_ram_01028ae4,uVar8);
        FUN_ram_000b73ee(uVar10);
        if ((bVar2) || (bVar3)) {
          uVar9 = thunk_FUN_ram_000bb2c8();
          FUN_ram_0004bb8a(uVar14,uVar11 & 0xff,uVar9);
        }
        else {
          uVar9 = thunk_FUN_ram_000bb2c8();
          FUN_ram_0004bc16(uVar11 & 0xff,uVar9);
        }
      }
      else if (sVar1 == 0x66) {
        if (!bVar4) {
          uVar17 = uVar17 + 1 & 0xffff;
          sVar1 = *(short *)(uVar17 * 2 + iVar16);
          if ((sVar1 == 0x53) && (*(short *)(iVar16 + uVar17 * 2 + 2) == 0x5f)) {
            uVar17 = uVar17 + 2 & 0xffff;
            uVar15 = (uint)*(ushort *)(uVar17 * 2 + iVar16);
            if ((uVar15 != 0) && (iVar16 = FUN_ram_0004bcd0(uVar15), iVar16 != 0)) {
              uVar8 = FUN_ram_0004b854(uVar15,cVar18);
              uVar10 = FUN_ram_0005eeda(&DAT_ram_01028ae4,uVar8);
              FUN_ram_000b73ee(uVar10);
              uVar17 = uVar17 + 1 & 0xffff;
              uVar11 = uVar15;
            }
          }
          else if ((sVar1 == 0x44) &&
                  ((iVar16 = iVar16 + uVar17 * 2, *(short *)(iVar16 + 2) == 0x45 &&
                   (*(short *)(iVar16 + 4) == 0x46)))) {
            uVar17 = uVar17 + 3 & 0xffff;
            uVar11 = FUN_ram_0004bd74(param_1 + 0x50);
            uVar8 = FUN_ram_0004b854(uVar11,cVar18);
            uVar10 = FUN_ram_0005eeda(&DAT_ram_01028ae4,uVar8);
            FUN_ram_000b73ee(uVar10);
          }
          if ((bVar2) || (bVar3)) {
            uVar9 = thunk_FUN_ram_000bb2c8();
            FUN_ram_0004bb8a(uVar14,uVar11 & 0xff,uVar9);
          }
          else {
            uVar9 = thunk_FUN_ram_000bb2c8();
            FUN_ram_0004bc16(uVar11 & 0xff,uVar9);
          }
        }
      }
      else if (sVar1 == 0x6b) {
        if (!bVar2) {
          bVar5 = true;
          FUN_ram_0004a568(param_1,uVar17,param_2);
          if (!bVar4) {
            FUN_ram_0004bb24();
          }
        }
      }
      else if ((sVar1 == 0x6e) && (!bVar2)) {
        bVar4 = true;
        FUN_ram_0004a6c4(param_1,uVar17,param_2);
        uVar8 = FUN_ram_0004bd56(param_2);
        uVar10 = FUN_ram_0005eeda(&DAT_ram_01028ae4,uVar8);
        FUN_ram_000b73ee(uVar10);
        uVar9 = thunk_FUN_ram_000bb2c8();
        FUN_ram_0004bc16(uVar7,uVar9);
      }
      iVar16 = FUN_ram_0004a2d6(*(int *)(param_1 + 4) + uVar17 * 2,0x6d);
    }
    uVar17 = uVar17 + iVar16 & 0xffff;
  } while (uVar17 < 0x100);
  *(undefined1 *)(param_1 + 0xe) = 0;
  return 0;
}


/* ---- disassembly ----
ram:0004ab52  addi -0x34,sp,sp
ram:0004ab56  st.w lp,0x30[sp]
ram:0004ab5a  st.w r20,0x2c[sp]
ram:0004ab5e  mov 0x1028ae4,r20
ram:0004ab64  st.w r29,0x8[sp]
ram:0004ab68  mov 0x0,r29
ram:0004ab6a  st.w r21,0x28[sp]
ram:0004ab6e  mov 0x0,r21
ram:0004ab70  st.b r0,0x3[sp]
ram:0004ab74  st.b r0,0x5[sp]
ram:0004ab78  st.b r0,0x2[sp]
ram:0004ab7c  st.w r22,0x24[sp]
ram:0004ab80  st.w r25,0x18[sp]
ram:0004ab84  st.w r26,0x14[sp]
ram:0004ab88  st.w r27,0x10[sp]
ram:0004ab8c  st.w r28,0xc[sp]
ram:0004ab90  st.w r23,0x20[sp]
ram:0004ab94  mov r7,r23
ram:0004ab96  st.w r24,0x1c[sp]
ram:0004ab9a  ld.bu 0x3[r23],r22
ram:0004ab9e  mov r6,r24
ram:0004aba0  mov r23,r6
ram:0004aba2  jarl 0x0004bd56,lp
ram:0004aba6  mov r10,r7
ram:0004aba8  zxb r7
ram:0004abaa  mov r20,r6
ram:0004abac  jarl 0x0005eeda,lp
ram:0004abb0  mov r10,r6
ram:0004abb2  jarl 0x000b73ee,lp
ram:0004abb6  mov r23,r6
ram:0004abb8  jarl 0x0004bd74,lp
ram:0004abbc  st.h r10,0x6[sp]
ram:0004abc0  mov r23,r6
ram:0004abc2  jarl 0x0004bd74,lp
ram:0004abc6  mov r10,r28
ram:0004abc8  mov 0x0,r26
ram:0004abca  jarl 0x000b7328,lp
ram:0004abce  mov r10,r7
ram:0004abd0  zxh r7
ram:0004abd2  mov r28,r6
ram:0004abd4  zxb r6
ram:0004abd6  jarl 0x0004bc16,lp
ram:0004abda  st.b r0,0x4[sp]
ram:0004abde  jr 0x0004ae32
ram:0004abe2  LAB_ram_0004abe2: mov r25,r6
ram:0004abe4  jarl 0x0004a57e,lp
ram:0004abe8  cmp r0,r10
ram:0004abea  bne 0x0004abf0
ram:0004abec  jr 0x0004add4
ram:0004abf0  LAB_ram_0004abf0: add 0x2,r29
ram:0004abf2  zxh r29
ram:0004abf4  mov r29,r15
ram:0004abf6  shl 0x1,r15
ram:0004abf8  add r27,r15
ram:0004abfa  ld.hu 0x0[r15],r10
ram:0004abfe  mov 0x1,r19
ram:0004ac00  st.b r19,0x4[sp]
ram:0004ac04  addi -0x31,r10,r0
ram:0004ac08  be 0x0004ac28
ram:0004ac0a  addi -0x66,r10,r0
ram:0004ac0e  be 0x0004ac7c
ram:0004ac10  addi -0x6b,r10,r0
ram:0004ac14  bne 0x0004ac1a
ram:0004ac16  jr 0x0004ad62
ram:0004ac1a  LAB_ram_0004ac1a: addi -0x6e,r10,r0
ram:0004ac1e  bne 0x0004ac24
ram:0004ac20  jr 0x0004ad84
ram:0004ac24  LAB_ram_0004ac24: jr 0x0004adc0
ram:0004ac28  LAB_ram_0004ac28: cmp r0,r22
ram:0004ac2a  setfe r22
ram:0004ac2e  mov r28,r6
ram:0004ac30  mov r22,r7
ram:0004ac32  jarl 0x0004b854,lp
ram:0004ac36  mov r10,r7
ram:0004ac38  zxb r7
ram:0004ac3a  mov r20,r6
ram:0004ac3c  jarl 0x0005eeda,lp
ram:0004ac40  mov r10,r6
ram:0004ac42  jarl 0x000b73ee,lp
ram:0004ac46  cmp r0,r21
ram:0004ac48  bne 0x0004ac66
ram:0004ac4a  ld.bu 0x3[sp],r16
ram:0004ac4e  cmp r0,r16
ram:0004ac50  bne 0x0004ac66
ram:0004ac52  jarl 0x000b7328,lp
ram:0004ac56  mov r10,r7
ram:0004ac58  zxh r7
ram:0004ac5a  mov r28,r6
ram:0004ac5c  zxb r6
ram:0004ac5e  jarl 0x0004bc16,lp
ram:0004ac62  jr 0x0004adc0
ram:0004ac66  LAB_ram_0004ac66: jarl 0x000b7328,lp
ram:0004ac6a  mov r10,r8
ram:0004ac6c  zxh r8
ram:0004ac6e  mov r26,r6
ram:0004ac70  mov r28,r7
ram:0004ac72  zxb r7
ram:0004ac74  jarl 0x0004bb8a,lp
ram:0004ac78  jr 0x0004adc0
ram:0004ac7c  LAB_ram_0004ac7c: ld.bu 0x2[sp],r10
ram:0004ac80  cmp r0,r10
ram:0004ac82  be 0x0004ac88
ram:0004ac84  jr 0x0004adc0
ram:0004ac88  LAB_ram_0004ac88: add 0x1,r29
ram:0004ac8a  zxh r29
ram:0004ac8c  mov r29,r17
ram:0004ac8e  shl 0x1,r17
ram:0004ac90  add r27,r17
ram:0004ac92  ld.hu 0x0[r17],r11
ram:0004ac96  addi -0x53,r11,r0
ram:0004ac9a  bne 0x0004acea
ram:0004ac9c  mov r29,r13
ram:0004ac9e  shl 0x1,r13
ram:0004aca0  mov r27,r10
ram:0004aca2  add r13,r10
ram:0004aca4  ld.hu 0x2[r10],r16
ram:0004aca8  addi -0x5f,r16,r0
ram:0004acac  bne 0x0004acea
ram:0004acae  add 0x2,r29
ram:0004acb0  zxh r29
ram:0004acb2  mov r29,r15
ram:0004acb4  shl 0x1,r15
ram:0004acb6  add r27,r15
ram:0004acb8  ld.hu 0x0[r15],r27
ram:0004acbc  cmp r0,r27
ram:0004acbe  be 0x0004ad30
ram:0004acc0  mov r27,r6
ram:0004acc2  jarl 0x0004bcd0,lp
ram:0004acc6  cmp r0,r10
ram:0004acc8  be 0x0004ad30
ram:0004acca  mov r27,r28
ram:0004accc  mov r27,r6
ram:0004acce  mov r22,r7
ram:0004acd0  jarl 0x0004b854,lp
ram:0004acd4  mov r10,r7
ram:0004acd6  zxb r7
ram:0004acd8  mov r20,r6
ram:0004acda  jarl 0x0005eeda,lp
ram:0004acde  mov r10,r6
ram:0004ace0  jarl 0x000b73ee,lp
ram:0004ace4  add 0x1,r29
ram:0004ace6  zxh r29
ram:0004ace8  br 0x0004ad30
ram:0004acea  LAB_ram_0004acea: addi -0x44,r11,r0
ram:0004acee  bne 0x0004ad30
ram:0004acf0  mov r29,r15
ram:0004acf2  shl 0x1,r15
ram:0004acf4  add r15,r27
ram:0004acf6  ld.hu 0x2[r27],r12
ram:0004acfa  addi -0x45,r12,r0
ram:0004acfe  bne 0x0004ad30
ram:0004ad00  ld.hu 0x4[r27],r11
ram:0004ad04  addi -0x46,r11,r0
ram:0004ad08  bne 0x0004ad30
ram:0004ad0a  add 0x3,r29
ram:0004ad0c  zxh r29
ram:0004ad0e  movea 0x50,r24,r6
ram:0004ad12  jarl 0x0004bd74,lp
ram:0004ad16  mov r10,r28
ram:0004ad18  mov r10,r6
ram:0004ad1a  mov r22,r7
ram:0004ad1c  jarl 0x0004b854,lp
ram:0004ad20  mov r10,r7
ram:0004ad22  zxb r7
ram:0004ad24  mov r20,r6
ram:0004ad26  jarl 0x0005eeda,lp
ram:0004ad2a  mov r10,r6
ram:0004ad2c  jarl 0x000b73ee,lp
ram:0004ad30  LAB_ram_0004ad30: cmp r0,r21
ram:0004ad32  bne 0x0004ad4e
ram:0004ad34  ld.bu 0x3[sp],r15
ram:0004ad38  cmp r0,r15
ram:0004ad3a  bne 0x0004ad4e
ram:0004ad3c  jarl 0x000b7328,lp
ram:0004ad40  mov r10,r7
ram:0004ad42  zxh r7
ram:0004ad44  mov r28,r6
ram:0004ad46  zxb r6
ram:0004ad48  jarl 0x0004bc16,lp
ram:0004ad4c  br 0x0004adc0
ram:0004ad4e  LAB_ram_0004ad4e: jarl 0x000b7328,lp
ram:0004ad52  mov r10,r8
ram:0004ad54  zxh r8
ram:0004ad56  mov r26,r6
ram:0004ad58  mov r28,r7
ram:0004ad5a  zxb r7
ram:0004ad5c  jarl 0x0004bb8a,lp
ram:0004ad60  br 0x0004adc0
ram:0004ad62  LAB_ram_0004ad62: cmp r0,r21
ram:0004ad64  bne 0x0004adc0
ram:0004ad66  mov 0x1,r19
ram:0004ad68  st.b r19,0x5[sp]
ram:0004ad6c  mov r24,r6
ram:0004ad6e  mov r29,r7
ram:0004ad70  mov r23,r8
ram:0004ad72  jarl 0x0004a568,lp
ram:0004ad76  ld.bu 0x2[sp],r15
ram:0004ad7a  cmp r0,r15
ram:0004ad7c  bne 0x0004adc0
ram:0004ad7e  jarl 0x0004bb24,lp
ram:0004ad82  br 0x0004adc0
ram:0004ad84  LAB_ram_0004ad84: cmp r0,r21
ram:0004ad86  bne 0x0004adc0
ram:0004ad88  mov 0x1,r19
ram:0004ad8a  st.b r19,0x2[sp]
ram:0004ad8e  mov r24,r6
ram:0004ad90  mov r29,r7
ram:0004ad92  mov r23,r8
ram:0004ad94  jarl 0x0004a6c4,lp
ram:0004ad98  mov r23,r6
ram:0004ad9a  jarl 0x0004bd56,lp
ram:0004ad9e  mov r10,r7
ram:0004ada0  zxb r7
ram:0004ada2  mov r20,r6
ram:0004ada4  jarl 0x0005eeda,lp
ram:0004ada8  mov r10,r6
ram:0004adaa  jarl 0x000b73ee,lp
ram:0004adae  jarl 0x000b7328,lp
ram:0004adb2  ld.hu 0x6[sp],r6
ram:0004adb6  mov r10,r7
ram:0004adb8  zxh r7
ram:0004adba  zxb r6
ram:0004adbc  jarl 0x0004bc16,lp
ram:0004adc0  LAB_ram_0004adc0: ld.w 0x4[r24],r6
ram:0004adc4  mov r29,r15
ram:0004adc6  shl 0x1,r15
ram:0004adc8  movea 0x6d,r0,r7
ram:0004adcc  add r15,r6
ram:0004adce  jarl 0x0004a2d6,lp
ram:0004add2  br 0x0004ae28
ram:0004add4  LAB_ram_0004add4: mov r25,r6
ram:0004add6  jarl 0x0004a59e,lp
ram:0004adda  cmp r0,r10
ram:0004addc  be 0x0004ae24
ram:0004adde  ld.bu 0x5[sp],r14
ram:0004ade2  cmp r0,r14
ram:0004ade4  bne 0x0004ae24
ram:0004ade6  ld.bu 0x2[sp],r13
ram:0004adea  cmp r0,r13
ram:0004adec  bne 0x0004ae24
ram:0004adee  mov r29,r12
ram:0004adf0  shl 0x1,r12
ram:0004adf2  add r12,r27
ram:0004adf4  ld.hu 0x2[r27],r15
ram:0004adf8  cmp r0,r15
ram:0004adfa  be 0x0004ae20
ram:0004adfc  mov 0x1,r19
ram:0004adfe  st.b r19,0x3[sp]
ram:0004ae02  st.b r19,0x4[sp]
ram:0004ae06  cmp 0x9,r26
ram:0004ae08  bnc 0x0004ae48
ram:0004ae0a  add 0x1,r26
ram:0004ae0c  zxh r26
ram:0004ae0e  jarl 0x000b7328,lp
ram:0004ae12  mov r10,r8
ram:0004ae14  zxh r8
ram:0004ae16  mov r26,r6
ram:0004ae18  mov r28,r7
ram:0004ae1a  zxb r7
ram:0004ae1c  jarl 0x0004bb8a,lp
ram:0004ae20  LAB_ram_0004ae20: mov 0x1,r10
ram:0004ae22  br 0x0004ae28
ram:0004ae24  LAB_ram_0004ae24: mov 0x1,r21
ram:0004ae26  mov 0x1,r10
ram:0004ae28  LAB_ram_0004ae28: add r10,r29
ram:0004ae2a  zxh r29
ram:0004ae2c  addi -0x100,r29,r0
ram:0004ae30  bc 0x0004ae4e
ram:0004ae32  LAB_ram_0004ae32: ld.w 0x4[r24],r27
ram:0004ae36  mov r29,r25
ram:0004ae38  shl 0x1,r25
ram:0004ae3a  add r27,r25
ram:0004ae3c  ld.hu 0x0[r25],r15
ram:0004ae40  cmp r0,r15
ram:0004ae42  be 0x0004ae48
ram:0004ae44  jr 0x0004abe2
ram:0004ae48  LAB_ram_0004ae48: addi -0x100,r29,r0
ram:0004ae4c  bnc 0x0004ae56
ram:0004ae4e  LAB_ram_0004ae4e: st.b r0,0xe[r24]
ram:0004ae52  mov 0x0,r10
ram:0004ae54  br 0x0004ae66
ram:0004ae56  LAB_ram_0004ae56: ld.bu 0x4[sp],r12
ram:0004ae5a  mov 0x1,r10
ram:0004ae5c  cmp r0,r12
ram:0004ae5e  setfe r13
ram:0004ae62  st.b r13,0xe[r24]
ram:0004ae66  LAB_ram_0004ae66: ld.w 0x2c[sp],r20
ram:0004ae6a  ld.w 0x28[sp],r21
ram:0004ae6e  ld.w 0x24[sp],r22
ram:0004ae72  ld.w 0x20[sp],r23
ram:0004ae76  ld.w 0x1c[sp],r24
ram:0004ae7a  ld.w 0x18[sp],r25
ram:0004ae7e  ld.w 0x14[sp],r26
ram:0004ae82  ld.w 0x10[sp],r27
ram:0004ae86  ld.w 0xc[sp],r28
ram:0004ae8a  ld.w 0x8[sp],r29
ram:0004ae8e  ld.w 0x30[sp],lp
ram:0004ae92  addi 0x34,sp,sp
ram:0004ae96  jmp [lp]
*/
