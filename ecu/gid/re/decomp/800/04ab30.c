// FUN_ram_0004ab30 @ ram:0004ab30  (838 bytes)

undefined4 FUN_ram_0004ab30(int param_1,int param_2)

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
  uVar7 = FUN_ram_0004bd34(param_2);
  uVar10 = FUN_ram_0005eea0(&DAT_ram_010289b4,uVar7);
  FUN_ram_000b652e(uVar10);
  uVar7 = FUN_ram_0004bd52(param_2);
  uVar11 = FUN_ram_0004bd52(param_2);
  uVar14 = 0;
  uVar9 = thunk_FUN_ram_000ba408();
  FUN_ram_0004bbf4(uVar11 & 0xff,uVar9);
  bVar6 = false;
  do {
    iVar16 = *(int *)(param_1 + 4);
    psVar13 = (short *)(uVar17 * 2 + iVar16);
    if (*psVar13 == 0) {
LAB_ram_0004ae26:
      if (uVar17 < 0x100) {
        *(bool *)(param_1 + 0xe) = !bVar6;
        return 1;
      }
      break;
    }
    iVar12 = FUN_ram_0004a55c(psVar13);
    if (iVar12 == 0) {
      iVar12 = FUN_ram_0004a57c(psVar13);
      if (((iVar12 == 0) || (bVar5)) || (bVar4)) {
        bVar2 = true;
        iVar16 = 1;
      }
      else {
        if (*(short *)(iVar16 + uVar17 * 2 + 2) != 0) {
          bVar3 = true;
          bVar6 = true;
          if (8 < uVar14) goto LAB_ram_0004ae26;
          uVar14 = uVar14 + 1;
          uVar9 = thunk_FUN_ram_000ba408();
          FUN_ram_0004bb68(uVar14,uVar11 & 0xff,uVar9);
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
        uVar8 = FUN_ram_0004b832(uVar11,cVar18);
        uVar10 = FUN_ram_0005eea0(&DAT_ram_010289b4,uVar8);
        FUN_ram_000b652e(uVar10);
        if ((bVar2) || (bVar3)) {
          uVar9 = thunk_FUN_ram_000ba408();
          FUN_ram_0004bb68(uVar14,uVar11 & 0xff,uVar9);
        }
        else {
          uVar9 = thunk_FUN_ram_000ba408();
          FUN_ram_0004bbf4(uVar11 & 0xff,uVar9);
        }
      }
      else if (sVar1 == 0x66) {
        if (!bVar4) {
          uVar17 = uVar17 + 1 & 0xffff;
          sVar1 = *(short *)(uVar17 * 2 + iVar16);
          if ((sVar1 == 0x53) && (*(short *)(iVar16 + uVar17 * 2 + 2) == 0x5f)) {
            uVar17 = uVar17 + 2 & 0xffff;
            uVar15 = (uint)*(ushort *)(uVar17 * 2 + iVar16);
            if ((uVar15 != 0) && (iVar16 = FUN_ram_0004bcae(uVar15), iVar16 != 0)) {
              uVar8 = FUN_ram_0004b832(uVar15,cVar18);
              uVar10 = FUN_ram_0005eea0(&DAT_ram_010289b4,uVar8);
              FUN_ram_000b652e(uVar10);
              uVar17 = uVar17 + 1 & 0xffff;
              uVar11 = uVar15;
            }
          }
          else if ((sVar1 == 0x44) &&
                  ((iVar16 = iVar16 + uVar17 * 2, *(short *)(iVar16 + 2) == 0x45 &&
                   (*(short *)(iVar16 + 4) == 0x46)))) {
            uVar17 = uVar17 + 3 & 0xffff;
            uVar11 = FUN_ram_0004bd52(param_1 + 0x50);
            uVar8 = FUN_ram_0004b832(uVar11,cVar18);
            uVar10 = FUN_ram_0005eea0(&DAT_ram_010289b4,uVar8);
            FUN_ram_000b652e(uVar10);
          }
          if ((bVar2) || (bVar3)) {
            uVar9 = thunk_FUN_ram_000ba408();
            FUN_ram_0004bb68(uVar14,uVar11 & 0xff,uVar9);
          }
          else {
            uVar9 = thunk_FUN_ram_000ba408();
            FUN_ram_0004bbf4(uVar11 & 0xff,uVar9);
          }
        }
      }
      else if (sVar1 == 0x6b) {
        if (!bVar2) {
          bVar5 = true;
          FUN_ram_0004a546(param_1,uVar17,param_2);
          if (!bVar4) {
            FUN_ram_0004bb02();
          }
        }
      }
      else if ((sVar1 == 0x6e) && (!bVar2)) {
        bVar4 = true;
        FUN_ram_0004a6a2(param_1,uVar17,param_2);
        uVar8 = FUN_ram_0004bd34(param_2);
        uVar10 = FUN_ram_0005eea0(&DAT_ram_010289b4,uVar8);
        FUN_ram_000b652e(uVar10);
        uVar9 = thunk_FUN_ram_000ba408();
        FUN_ram_0004bbf4(uVar7,uVar9);
      }
      iVar16 = FUN_ram_0004a2b4(*(int *)(param_1 + 4) + uVar17 * 2,0x6d);
    }
    uVar17 = uVar17 + iVar16 & 0xffff;
  } while (uVar17 < 0x100);
  *(undefined1 *)(param_1 + 0xe) = 0;
  return 0;
}


/* ---- disassembly ----
ram:0004ab30  addi -0x34,sp,sp
ram:0004ab34  st.w lp,0x30[sp]
ram:0004ab38  st.w r20,0x2c[sp]
ram:0004ab3c  mov 0x10289b4,r20
ram:0004ab42  st.w r29,0x8[sp]
ram:0004ab46  mov 0x0,r29
ram:0004ab48  st.w r21,0x28[sp]
ram:0004ab4c  mov 0x0,r21
ram:0004ab4e  st.b r0,0x3[sp]
ram:0004ab52  st.b r0,0x5[sp]
ram:0004ab56  st.b r0,0x2[sp]
ram:0004ab5a  st.w r22,0x24[sp]
ram:0004ab5e  st.w r25,0x18[sp]
ram:0004ab62  st.w r26,0x14[sp]
ram:0004ab66  st.w r27,0x10[sp]
ram:0004ab6a  st.w r28,0xc[sp]
ram:0004ab6e  st.w r23,0x20[sp]
ram:0004ab72  mov r7,r23
ram:0004ab74  st.w r24,0x1c[sp]
ram:0004ab78  ld.bu 0x3[r23],r22
ram:0004ab7c  mov r6,r24
ram:0004ab7e  mov r23,r6
ram:0004ab80  jarl 0x0004bd34,lp
ram:0004ab84  mov r10,r7
ram:0004ab86  zxb r7
ram:0004ab88  mov r20,r6
ram:0004ab8a  jarl 0x0005eea0,lp
ram:0004ab8e  mov r10,r6
ram:0004ab90  jarl 0x000b652e,lp
ram:0004ab94  mov r23,r6
ram:0004ab96  jarl 0x0004bd52,lp
ram:0004ab9a  st.h r10,0x6[sp]
ram:0004ab9e  mov r23,r6
ram:0004aba0  jarl 0x0004bd52,lp
ram:0004aba4  mov r10,r28
ram:0004aba6  mov 0x0,r26
ram:0004aba8  jarl 0x000b6468,lp
ram:0004abac  mov r10,r7
ram:0004abae  zxh r7
ram:0004abb0  mov r28,r6
ram:0004abb2  zxb r6
ram:0004abb4  jarl 0x0004bbf4,lp
ram:0004abb8  st.b r0,0x4[sp]
ram:0004abbc  jr 0x0004ae10
ram:0004abc0  LAB_ram_0004abc0: mov r25,r6
ram:0004abc2  jarl 0x0004a55c,lp
ram:0004abc6  cmp r0,r10
ram:0004abc8  bne 0x0004abce
ram:0004abca  jr 0x0004adb2
ram:0004abce  LAB_ram_0004abce: add 0x2,r29
ram:0004abd0  zxh r29
ram:0004abd2  mov r29,r15
ram:0004abd4  shl 0x1,r15
ram:0004abd6  add r27,r15
ram:0004abd8  ld.hu 0x0[r15],r10
ram:0004abdc  mov 0x1,r19
ram:0004abde  st.b r19,0x4[sp]
ram:0004abe2  addi -0x31,r10,r0
ram:0004abe6  be 0x0004ac06
ram:0004abe8  addi -0x66,r10,r0
ram:0004abec  be 0x0004ac5a
ram:0004abee  addi -0x6b,r10,r0
ram:0004abf2  bne 0x0004abf8
ram:0004abf4  jr 0x0004ad40
ram:0004abf8  LAB_ram_0004abf8: addi -0x6e,r10,r0
ram:0004abfc  bne 0x0004ac02
ram:0004abfe  jr 0x0004ad62
ram:0004ac02  LAB_ram_0004ac02: jr 0x0004ad9e
ram:0004ac06  LAB_ram_0004ac06: cmp r0,r22
ram:0004ac08  setfe r22
ram:0004ac0c  mov r28,r6
ram:0004ac0e  mov r22,r7
ram:0004ac10  jarl 0x0004b832,lp
ram:0004ac14  mov r10,r7
ram:0004ac16  zxb r7
ram:0004ac18  mov r20,r6
ram:0004ac1a  jarl 0x0005eea0,lp
ram:0004ac1e  mov r10,r6
ram:0004ac20  jarl 0x000b652e,lp
ram:0004ac24  cmp r0,r21
ram:0004ac26  bne 0x0004ac44
ram:0004ac28  ld.bu 0x3[sp],r16
ram:0004ac2c  cmp r0,r16
ram:0004ac2e  bne 0x0004ac44
ram:0004ac30  jarl 0x000b6468,lp
ram:0004ac34  mov r10,r7
ram:0004ac36  zxh r7
ram:0004ac38  mov r28,r6
ram:0004ac3a  zxb r6
ram:0004ac3c  jarl 0x0004bbf4,lp
ram:0004ac40  jr 0x0004ad9e
ram:0004ac44  LAB_ram_0004ac44: jarl 0x000b6468,lp
ram:0004ac48  mov r10,r8
ram:0004ac4a  zxh r8
ram:0004ac4c  mov r26,r6
ram:0004ac4e  mov r28,r7
ram:0004ac50  zxb r7
ram:0004ac52  jarl 0x0004bb68,lp
ram:0004ac56  jr 0x0004ad9e
ram:0004ac5a  LAB_ram_0004ac5a: ld.bu 0x2[sp],r10
ram:0004ac5e  cmp r0,r10
ram:0004ac60  be 0x0004ac66
ram:0004ac62  jr 0x0004ad9e
ram:0004ac66  LAB_ram_0004ac66: add 0x1,r29
ram:0004ac68  zxh r29
ram:0004ac6a  mov r29,r17
ram:0004ac6c  shl 0x1,r17
ram:0004ac6e  add r27,r17
ram:0004ac70  ld.hu 0x0[r17],r11
ram:0004ac74  addi -0x53,r11,r0
ram:0004ac78  bne 0x0004acc8
ram:0004ac7a  mov r29,r13
ram:0004ac7c  shl 0x1,r13
ram:0004ac7e  mov r27,r10
ram:0004ac80  add r13,r10
ram:0004ac82  ld.hu 0x2[r10],r16
ram:0004ac86  addi -0x5f,r16,r0
ram:0004ac8a  bne 0x0004acc8
ram:0004ac8c  add 0x2,r29
ram:0004ac8e  zxh r29
ram:0004ac90  mov r29,r15
ram:0004ac92  shl 0x1,r15
ram:0004ac94  add r27,r15
ram:0004ac96  ld.hu 0x0[r15],r27
ram:0004ac9a  cmp r0,r27
ram:0004ac9c  be 0x0004ad0e
ram:0004ac9e  mov r27,r6
ram:0004aca0  jarl 0x0004bcae,lp
ram:0004aca4  cmp r0,r10
ram:0004aca6  be 0x0004ad0e
ram:0004aca8  mov r27,r28
ram:0004acaa  mov r27,r6
ram:0004acac  mov r22,r7
ram:0004acae  jarl 0x0004b832,lp
ram:0004acb2  mov r10,r7
ram:0004acb4  zxb r7
ram:0004acb6  mov r20,r6
ram:0004acb8  jarl 0x0005eea0,lp
ram:0004acbc  mov r10,r6
ram:0004acbe  jarl 0x000b652e,lp
ram:0004acc2  add 0x1,r29
ram:0004acc4  zxh r29
ram:0004acc6  br 0x0004ad0e
ram:0004acc8  LAB_ram_0004acc8: addi -0x44,r11,r0
ram:0004accc  bne 0x0004ad0e
ram:0004acce  mov r29,r15
ram:0004acd0  shl 0x1,r15
ram:0004acd2  add r15,r27
ram:0004acd4  ld.hu 0x2[r27],r12
ram:0004acd8  addi -0x45,r12,r0
ram:0004acdc  bne 0x0004ad0e
ram:0004acde  ld.hu 0x4[r27],r11
ram:0004ace2  addi -0x46,r11,r0
ram:0004ace6  bne 0x0004ad0e
ram:0004ace8  add 0x3,r29
ram:0004acea  zxh r29
ram:0004acec  movea 0x50,r24,r6
ram:0004acf0  jarl 0x0004bd52,lp
ram:0004acf4  mov r10,r28
ram:0004acf6  mov r10,r6
ram:0004acf8  mov r22,r7
ram:0004acfa  jarl 0x0004b832,lp
ram:0004acfe  mov r10,r7
ram:0004ad00  zxb r7
ram:0004ad02  mov r20,r6
ram:0004ad04  jarl 0x0005eea0,lp
ram:0004ad08  mov r10,r6
ram:0004ad0a  jarl 0x000b652e,lp
ram:0004ad0e  LAB_ram_0004ad0e: cmp r0,r21
ram:0004ad10  bne 0x0004ad2c
ram:0004ad12  ld.bu 0x3[sp],r15
ram:0004ad16  cmp r0,r15
ram:0004ad18  bne 0x0004ad2c
ram:0004ad1a  jarl 0x000b6468,lp
ram:0004ad1e  mov r10,r7
ram:0004ad20  zxh r7
ram:0004ad22  mov r28,r6
ram:0004ad24  zxb r6
ram:0004ad26  jarl 0x0004bbf4,lp
ram:0004ad2a  br 0x0004ad9e
ram:0004ad2c  LAB_ram_0004ad2c: jarl 0x000b6468,lp
ram:0004ad30  mov r10,r8
ram:0004ad32  zxh r8
ram:0004ad34  mov r26,r6
ram:0004ad36  mov r28,r7
ram:0004ad38  zxb r7
ram:0004ad3a  jarl 0x0004bb68,lp
ram:0004ad3e  br 0x0004ad9e
ram:0004ad40  LAB_ram_0004ad40: cmp r0,r21
ram:0004ad42  bne 0x0004ad9e
ram:0004ad44  mov 0x1,r19
ram:0004ad46  st.b r19,0x5[sp]
ram:0004ad4a  mov r24,r6
ram:0004ad4c  mov r29,r7
ram:0004ad4e  mov r23,r8
ram:0004ad50  jarl 0x0004a546,lp
ram:0004ad54  ld.bu 0x2[sp],r15
ram:0004ad58  cmp r0,r15
ram:0004ad5a  bne 0x0004ad9e
ram:0004ad5c  jarl 0x0004bb02,lp
ram:0004ad60  br 0x0004ad9e
ram:0004ad62  LAB_ram_0004ad62: cmp r0,r21
ram:0004ad64  bne 0x0004ad9e
ram:0004ad66  mov 0x1,r19
ram:0004ad68  st.b r19,0x2[sp]
ram:0004ad6c  mov r24,r6
ram:0004ad6e  mov r29,r7
ram:0004ad70  mov r23,r8
ram:0004ad72  jarl 0x0004a6a2,lp
ram:0004ad76  mov r23,r6
ram:0004ad78  jarl 0x0004bd34,lp
ram:0004ad7c  mov r10,r7
ram:0004ad7e  zxb r7
ram:0004ad80  mov r20,r6
ram:0004ad82  jarl 0x0005eea0,lp
ram:0004ad86  mov r10,r6
ram:0004ad88  jarl 0x000b652e,lp
ram:0004ad8c  jarl 0x000b6468,lp
ram:0004ad90  ld.hu 0x6[sp],r6
ram:0004ad94  mov r10,r7
ram:0004ad96  zxh r7
ram:0004ad98  zxb r6
ram:0004ad9a  jarl 0x0004bbf4,lp
ram:0004ad9e  LAB_ram_0004ad9e: ld.w 0x4[r24],r6
ram:0004ada2  mov r29,r15
ram:0004ada4  shl 0x1,r15
ram:0004ada6  movea 0x6d,r0,r7
ram:0004adaa  add r15,r6
ram:0004adac  jarl 0x0004a2b4,lp
ram:0004adb0  br 0x0004ae06
ram:0004adb2  LAB_ram_0004adb2: mov r25,r6
ram:0004adb4  jarl 0x0004a57c,lp
ram:0004adb8  cmp r0,r10
ram:0004adba  be 0x0004ae02
ram:0004adbc  ld.bu 0x5[sp],r14
ram:0004adc0  cmp r0,r14
ram:0004adc2  bne 0x0004ae02
ram:0004adc4  ld.bu 0x2[sp],r13
ram:0004adc8  cmp r0,r13
ram:0004adca  bne 0x0004ae02
ram:0004adcc  mov r29,r12
ram:0004adce  shl 0x1,r12
ram:0004add0  add r12,r27
ram:0004add2  ld.hu 0x2[r27],r15
ram:0004add6  cmp r0,r15
ram:0004add8  be 0x0004adfe
ram:0004adda  mov 0x1,r19
ram:0004addc  st.b r19,0x3[sp]
ram:0004ade0  st.b r19,0x4[sp]
ram:0004ade4  cmp 0x9,r26
ram:0004ade6  bnc 0x0004ae26
ram:0004ade8  add 0x1,r26
ram:0004adea  zxh r26
ram:0004adec  jarl 0x000b6468,lp
ram:0004adf0  mov r10,r8
ram:0004adf2  zxh r8
ram:0004adf4  mov r26,r6
ram:0004adf6  mov r28,r7
ram:0004adf8  zxb r7
ram:0004adfa  jarl 0x0004bb68,lp
ram:0004adfe  LAB_ram_0004adfe: mov 0x1,r10
ram:0004ae00  br 0x0004ae06
ram:0004ae02  LAB_ram_0004ae02: mov 0x1,r21
ram:0004ae04  mov 0x1,r10
ram:0004ae06  LAB_ram_0004ae06: add r10,r29
ram:0004ae08  zxh r29
ram:0004ae0a  addi -0x100,r29,r0
ram:0004ae0e  bc 0x0004ae2c
ram:0004ae10  LAB_ram_0004ae10: ld.w 0x4[r24],r27
ram:0004ae14  mov r29,r25
ram:0004ae16  shl 0x1,r25
ram:0004ae18  add r27,r25
ram:0004ae1a  ld.hu 0x0[r25],r15
ram:0004ae1e  cmp r0,r15
ram:0004ae20  be 0x0004ae26
ram:0004ae22  jr 0x0004abc0
ram:0004ae26  LAB_ram_0004ae26: addi -0x100,r29,r0
ram:0004ae2a  bnc 0x0004ae34
ram:0004ae2c  LAB_ram_0004ae2c: st.b r0,0xe[r24]
ram:0004ae30  mov 0x0,r10
ram:0004ae32  br 0x0004ae44
ram:0004ae34  LAB_ram_0004ae34: ld.bu 0x4[sp],r12
ram:0004ae38  mov 0x1,r10
ram:0004ae3a  cmp r0,r12
ram:0004ae3c  setfe r13
ram:0004ae40  st.b r13,0xe[r24]
ram:0004ae44  LAB_ram_0004ae44: ld.w 0x2c[sp],r20
ram:0004ae48  ld.w 0x28[sp],r21
ram:0004ae4c  ld.w 0x24[sp],r22
ram:0004ae50  ld.w 0x20[sp],r23
ram:0004ae54  ld.w 0x1c[sp],r24
ram:0004ae58  ld.w 0x18[sp],r25
ram:0004ae5c  ld.w 0x14[sp],r26
ram:0004ae60  ld.w 0x10[sp],r27
ram:0004ae64  ld.w 0xc[sp],r28
ram:0004ae68  ld.w 0x8[sp],r29
ram:0004ae6c  ld.w 0x30[sp],lp
ram:0004ae70  addi 0x34,sp,sp
ram:0004ae74  jmp [lp]
*/
