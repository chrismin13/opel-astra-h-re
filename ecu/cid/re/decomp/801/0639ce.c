// CTypewriter_HandleWOD @ ram:000639ce  (590 bytes)

/* page item: flags 1 wrap around, 2 own OK text, 4 grey out invalid letters, 70 key set 0..2 */

bool CTypewriter_HandleWOD(int param_1,byte *param_2,short param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  byte bVar7;
  ushort uVar8;
  bool bVar9;
  undefined2 uStack_22;
  
  bVar9 = true;
  bVar7 = 0;
  uVar6 = 0xff;
  uVar2 = CDisplayManager_GetLog();
  log_begin_module(uVar2,8);
  log_printf("CTypewriter::HandleWOD(wodDataSize=0x%x, wodType=0x%x)",param_3,param_4);
  if (param_4 != 0x12) {
    if (param_4 != 0x13) {
      bVar9 = false;
      goto LAB_ram_00063bd6;
    }
    iVar3 = CTypewriter_CurrentPosition(param_1);
    if (iVar3 != 0) {
      puVar4 = (undefined1 *)CTypewriter_CurrentPosition(param_1);
      uVar6 = *puVar4;
    }
    bVar7 = *param_2 & 8;
    if (bVar7 == 0) {
      uStack_22 = CONCAT11(param_2[3],param_2[4]);
      if (uStack_22 != *(short *)(param_1 + 0x7c)) {
        uVar2 = CDisplayManager_GetLog();
        log_begin_module(uVar2,2);
        log_printf("CTypewriter::HandleWOD message WP contained invalid control id (0x%X)",uStack_22
                  );
        bVar9 = false;
        goto LAB_ram_00063bd6;
      }
    }
  }
  bVar1 = param_2[1];
  *(undefined1 *)(param_1 + 0x182) = 0;
  *(undefined1 *)(param_1 + 0x183) = 0;
  *(undefined1 *)(param_1 + 0x184) = 0;
  if ((bVar1 & 1) != 0) {
    *(undefined1 *)(param_1 + 0x182) = 1;
  }
  if ((bVar1 & 2) != 0) {
    *(undefined1 *)(param_1 + 0x183) = 1;
  }
  if ((bVar1 & 4) != 0) {
    *(undefined1 *)(param_1 + 0x184) = 1;
  }
  uVar5 = (int)(bVar1 & 0x70) >> 4;
  *(char *)(param_1 + 0x185) = (char)uVar5;
  if (2 < uVar5) {
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,2);
    log_printf("CTypewriter::HandleWOD message CP contained invalid value (0x%X) for Control Part Selection"
               ,*(undefined1 *)(param_1 + 0x185));
    *(undefined1 *)(param_1 + 0x185) = 2;
  }
  if (bVar7 == 0) {
    *(byte *)(param_1 + 0x7c) = param_2[4];
    *(byte *)(param_1 + 0x7d) = param_2[3];
    if (*(char *)(param_1 + 0x183) == '\0') {
      bVar9 = param_2[6] == 0;
      if (!bVar9) {
        uVar2 = CDisplayManager_GetLog();
        log_begin_module(uVar2,2);
        log_printf("CTypewriter::HandleWOD TIA bit \'Function Control\' indicates default string but string length = %d"
                   ,param_2[6]);
      }
      CTypewriter_DefaultFunctionText(param_1);
    }
    else {
      uVar8 = (ushort)param_2[2];
      if (((uVar8 < 2) || (uVar8 != (ushort)(param_2[6] + 2))) ||
         ((ushort)(uVar8 * 2 + 4) != param_3)) {
        uVar2 = CDisplayManager_GetLog();
        log_begin_module(uVar2,2);
        log_printf("CTypewriter::HandleWOD frame for Typewriter contained invalid data length (%d-minimum %d) or string length %d - %d bytes remaining in WOD frame"
                   ,uVar8,2,param_2[6],param_3);
        uVar2 = CDisplayManager_GetLog();
        log_begin_module(uVar2,2);
        log_printf("CTypewriter::HandleWOD Using default Function Control text for Typewriter");
        CTypewriter_DefaultFunctionText(param_1);
        bVar9 = false;
      }
      else {
        *(byte *)(param_1 + 0x7e) = param_2[6];
        for (uVar5 = 0; uVar5 < *(byte *)(param_1 + 0x7e); uVar5 = uVar5 + 1 & 0xffff) {
          iVar3 = uVar5 * 2;
          *(byte *)(iVar3 + param_1 + 0x80) = param_2[iVar3 + 8];
          *(byte *)(iVar3 + param_1 + 0x81) = param_2[iVar3 + 7];
        }
        *(undefined2 *)(uVar5 * 2 + param_1 + 0x80) = 0;
      }
    }
  }
LAB_ram_00063bd6:
  CTypewriter_ShowParts(param_1);
  CTypewriter_SetupFunctionKeys(param_1);
  if (param_4 == 0x13) {
    CTypewriter_RestoreCursor(param_1,uVar6,uVar6);
  }
  return bVar9;
}


/* ---- disassembly ----
ram:000639ce  addi -0x28,sp,sp
ram:000639d2  st.w lp,0x24[sp]
ram:000639d6  st.w r23,0x20[sp]
ram:000639da  st.w r24,0x1c[sp]
ram:000639de  st.w r25,0x18[sp]
ram:000639e2  st.w r26,0x14[sp]
ram:000639e6  st.w r27,0x10[sp]
ram:000639ea  st.w r28,0xc[sp]
ram:000639ee  st.w r29,0x8[sp]
ram:000639f2  mov r6,r29
ram:000639f4  mov r7,r28
ram:000639f6  mov r8,r24
ram:000639f8  zxh r24
ram:000639fa  mov r9,r27
ram:000639fc  mov 0x1,r26
ram:000639fe  mov 0x0,r25
ram:00063a00  movea 0xff,r0,r23
ram:00063a04  jarl 0x0004e368,lp
ram:00063a08  mov r10,r6
ram:00063a0a  mov 0x8,r7
ram:00063a0c  jarl 0x0002e1d4,lp
ram:00063a10  mov r24,r7
ram:00063a12  mov r27,r8
ram:00063a14  mov 0xcb980,r6
ram:00063a1a  jarl 0x0002e230,lp
ram:00063a1e  addi -0x12,r27,r0
ram:00063a22  be 0x00063a88
ram:00063a24  addi -0x13,r27,r0
ram:00063a28  be 0x00063a2e
ram:00063a2a  jr 0x00063bd4
ram:00063a2e  LAB_ram_00063a2e: mov r29,r6
ram:00063a30  jarl 0x00062e94,lp
ram:00063a34  cmp r0,r10
ram:00063a36  be 0x00063a42
ram:00063a38  mov r29,r6
ram:00063a3a  jarl 0x00062e94,lp
ram:00063a3e  ld.bu 0x0[r10],r23
ram:00063a42  LAB_ram_00063a42: ld.b 0x0[r28],r16
ram:00063a46  andi 0x8,r16,r25
ram:00063a4a  bne 0x00063a88
ram:00063a4c  ld.bu 0x4[r28],r12
ram:00063a50  ld.bu 0x3[r28],r11
ram:00063a54  ld.hu 0x7c[r29],r17
ram:00063a58  st.b r12,0x6[sp]
ram:00063a5c  st.b r11,0x7[sp]
ram:00063a60  ld.hu 0x6[sp],r10
ram:00063a64  cmp r17,r10
ram:00063a66  be 0x00063a88
ram:00063a68  jarl 0x0004e368,lp
ram:00063a6c  mov r10,r6
ram:00063a6e  mov 0x2,r7
ram:00063a70  jarl 0x0002e1d4,lp
ram:00063a74  ld.hu 0x6[sp],r7
ram:00063a78  mov 0xcb9b8,r6
ram:00063a7e  jarl 0x0002e230,lp
ram:00063a82  mov 0x0,r26
ram:00063a84  jr 0x00063bd6
ram:00063a88  LAB_ram_00063a88: ld.bu 0x1[r28],r10
ram:00063a8c  st.b r0,0x182[r29]
ram:00063a90  st.b r0,0x183[r29]
ram:00063a94  st.b r0,0x184[r29]
ram:00063a98  andi 0x1,r10,r14
ram:00063a9c  be 0x00063aa4
ram:00063a9e  mov 0x1,r11
ram:00063aa0  st.b r11,0x182[r29]
ram:00063aa4  LAB_ram_00063aa4: andi 0x2,r10,r17
ram:00063aa8  be 0x00063ab0
ram:00063aaa  mov 0x1,r14
ram:00063aac  st.b r14,0x183[r29]
ram:00063ab0  LAB_ram_00063ab0: andi 0x4,r10,r12
ram:00063ab4  be 0x00063abc
ram:00063ab6  mov 0x1,r17
ram:00063ab8  st.b r17,0x184[r29]
ram:00063abc  LAB_ram_00063abc: andi 0x70,r10,r12
ram:00063ac0  sar 0x4,r12
ram:00063ac2  st.b r12,0x185[r29]
ram:00063ac6  andi 0xff,r12,r11
ram:00063aca  cmp 0x2,r11
ram:00063acc  bnh 0x00063aee
ram:00063ace  jarl 0x0004e368,lp
ram:00063ad2  mov r10,r6
ram:00063ad4  mov 0x2,r7
ram:00063ad6  jarl 0x0002e1d4,lp
ram:00063ada  ld.bu 0x185[r29],r7
ram:00063ade  mov 0xcba00,r6
ram:00063ae4  jarl 0x0002e230,lp
ram:00063ae8  mov 0x2,r17
ram:00063aea  st.b r17,0x185[r29]
ram:00063aee  LAB_ram_00063aee: cmp r0,r25
ram:00063af0  bne 0x00063bd6
ram:00063af2  ld.bu 0x4[r28],r15
ram:00063af6  ld.bu 0x183[r29],r13
ram:00063afa  st.b r15,0x7c[r29]
ram:00063afe  ld.bu 0x3[r28],r14
ram:00063b02  cmp r0,r13
ram:00063b04  st.b r14,0x7d[r29]
ram:00063b08  be 0x00063ba8
ram:00063b0a  ld.bu 0x2[r28],r25
ram:00063b0e  cmp 0x2,r25
ram:00063b10  bc 0x00063b66
ram:00063b12  ld.bu 0x6[r28],r12
ram:00063b16  addi 0x2,r12,r17
ram:00063b1a  cmp r17,r25
ram:00063b1c  bne 0x00063b66
ram:00063b1e  mov r25,r16
ram:00063b20  shl 0x1,r16
ram:00063b22  addi 0x4,r16,r14
ram:00063b26  cmp r24,r14
ram:00063b28  bne 0x00063b66
ram:00063b2a  st.b r12,0x7e[r29]
ram:00063b2e  mov 0x0,r14
ram:00063b30  br 0x00063b54
ram:00063b32  LAB_ram_00063b32: mov r14,r12
ram:00063b34  shl 0x1,r12
ram:00063b36  mov r28,r13
ram:00063b38  add r12,r13
ram:00063b3a  ld.bu 0x8[r13],r17
ram:00063b3e  mov r12,r11
ram:00063b40  add r29,r11
ram:00063b42  add 0x1,r14
ram:00063b44  st.b r17,0x80[r11]
ram:00063b48  ld.bu 0x7[r13],r13
ram:00063b4c  add r29,r12
ram:00063b4e  zxh r14
ram:00063b50  st.b r13,0x81[r12]
ram:00063b54  LAB_ram_00063b54: ld.bu 0x7e[r29],r11
ram:00063b58  cmp r11,r14
ram:00063b5a  bc 0x00063b32
ram:00063b5c  shl 0x1,r14
ram:00063b5e  add r29,r14
ram:00063b60  st.h r0,0x80[r14]
ram:00063b64  br 0x00063bd6
ram:00063b66  LAB_ram_00063b66: jarl 0x0004e368,lp
ram:00063b6a  mov r10,r6
ram:00063b6c  mov 0x2,r7
ram:00063b6e  jarl 0x0002e1d4,lp
ram:00063b72  mov r25,r7
ram:00063b74  ld.bu 0x6[r28],r9
ram:00063b78  st.w r24,0x0[sp]
ram:00063b7c  mov 0xcba5c,r6
ram:00063b82  mov 0x2,r8
ram:00063b84  jarl 0x0002e230,lp
ram:00063b88  jarl 0x0004e368,lp
ram:00063b8c  mov r10,r6
ram:00063b8e  mov 0x2,r7
ram:00063b90  jarl 0x0002e1d4,lp
ram:00063b94  mov 0xcbaec,r6
ram:00063b9a  jarl 0x0002e230,lp
ram:00063b9e  mov r29,r6
ram:00063ba0  jarl 0x000626d2,lp
ram:00063ba4  mov 0x0,r26
ram:00063ba6  br 0x00063bd6
ram:00063ba8  LAB_ram_00063ba8: ld.bu 0x6[r28],r11
ram:00063bac  cmp r0,r11
ram:00063bae  be 0x00063bcc
ram:00063bb0  jarl 0x0004e368,lp
ram:00063bb4  mov r10,r6
ram:00063bb6  mov 0x2,r7
ram:00063bb8  jarl 0x0002e1d4,lp
ram:00063bbc  ld.bu 0x6[r28],r7
ram:00063bc0  mov 0xcbb38,r6
ram:00063bc6  jarl 0x0002e230,lp
ram:00063bca  mov 0x0,r26
ram:00063bcc  LAB_ram_00063bcc: mov r29,r6
ram:00063bce  jarl 0x000626d2,lp
ram:00063bd2  br 0x00063bd6
ram:00063bd4  LAB_ram_00063bd4: mov 0x0,r26
ram:00063bd6  LAB_ram_00063bd6: mov r29,r6
ram:00063bd8  jarl 0x000636a6,lp
ram:00063bdc  mov r29,r6
ram:00063bde  jarl 0x00062f7a,lp
ram:00063be2  addi -0x13,r27,r0
ram:00063be6  bne 0x00063bf2
ram:00063be8  mov r29,r6
ram:00063bea  mov r23,r7
ram:00063bec  mov r23,r8
ram:00063bee  jarl 0x00063602,lp
ram:00063bf2  LAB_ram_00063bf2: ld.w 0x18[sp],r25
ram:00063bf6  ld.w 0x24[sp],lp
ram:00063bfa  ld.w 0x8[sp],r29
ram:00063bfe  ld.w 0xc[sp],r28
ram:00063c02  ld.w 0x10[sp],r27
ram:00063c06  mov r26,r10
ram:00063c08  ld.w 0x14[sp],r26
ram:00063c0c  ld.w 0x1c[sp],r24
ram:00063c10  ld.w 0x20[sp],r23
ram:00063c14  zxb r10
ram:00063c16  addi 0x28,sp,sp
ram:00063c1a  jmp [lp]
*/
