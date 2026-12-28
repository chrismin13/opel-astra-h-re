// CTypewriter_HandleWOD @ ram:000638ac  (590 bytes)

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
      goto LAB_ram_00063ab4;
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
        goto LAB_ram_00063ab4;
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
LAB_ram_00063ab4:
  CTypewriter_ShowParts(param_1);
  CTypewriter_SetupFunctionKeys(param_1);
  if (param_4 == 0x13) {
    CTypewriter_RestoreCursor(param_1,uVar6,uVar6);
  }
  return bVar9;
}


/* ---- disassembly ----
ram:000638ac  addi -0x28,sp,sp
ram:000638b0  st.w lp,0x24[sp]
ram:000638b4  st.w r23,0x20[sp]
ram:000638b8  st.w r24,0x1c[sp]
ram:000638bc  st.w r25,0x18[sp]
ram:000638c0  st.w r26,0x14[sp]
ram:000638c4  st.w r27,0x10[sp]
ram:000638c8  st.w r28,0xc[sp]
ram:000638cc  st.w r29,0x8[sp]
ram:000638d0  mov r6,r29
ram:000638d2  mov r7,r28
ram:000638d4  mov r8,r24
ram:000638d6  zxh r24
ram:000638d8  mov r9,r27
ram:000638da  mov 0x1,r26
ram:000638dc  mov 0x0,r25
ram:000638de  movea 0xff,r0,r23
ram:000638e2  jarl 0x0004e25e,lp
ram:000638e6  mov r10,r6
ram:000638e8  mov 0x8,r7
ram:000638ea  jarl 0x0002e1c2,lp
ram:000638ee  mov r24,r7
ram:000638f0  mov r27,r8
ram:000638f2  mov 0xcaa44,r6
ram:000638f8  jarl 0x0002e21e,lp
ram:000638fc  addi -0x12,r27,r0
ram:00063900  be 0x00063966
ram:00063902  addi -0x13,r27,r0
ram:00063906  be 0x0006390c
ram:00063908  jr 0x00063ab2
ram:0006390c  LAB_ram_0006390c: mov r29,r6
ram:0006390e  jarl 0x00062d72,lp
ram:00063912  cmp r0,r10
ram:00063914  be 0x00063920
ram:00063916  mov r29,r6
ram:00063918  jarl 0x00062d72,lp
ram:0006391c  ld.bu 0x0[r10],r23
ram:00063920  LAB_ram_00063920: ld.b 0x0[r28],r16
ram:00063924  andi 0x8,r16,r25
ram:00063928  bne 0x00063966
ram:0006392a  ld.bu 0x4[r28],r12
ram:0006392e  ld.bu 0x3[r28],r11
ram:00063932  ld.hu 0x7c[r29],r17
ram:00063936  st.b r12,0x6[sp]
ram:0006393a  st.b r11,0x7[sp]
ram:0006393e  ld.hu 0x6[sp],r10
ram:00063942  cmp r17,r10
ram:00063944  be 0x00063966
ram:00063946  jarl 0x0004e25e,lp
ram:0006394a  mov r10,r6
ram:0006394c  mov 0x2,r7
ram:0006394e  jarl 0x0002e1c2,lp
ram:00063952  ld.hu 0x6[sp],r7
ram:00063956  mov 0xcaa7c,r6
ram:0006395c  jarl 0x0002e21e,lp
ram:00063960  mov 0x0,r26
ram:00063962  jr 0x00063ab4
ram:00063966  LAB_ram_00063966: ld.bu 0x1[r28],r10
ram:0006396a  st.b r0,0x182[r29]
ram:0006396e  st.b r0,0x183[r29]
ram:00063972  st.b r0,0x184[r29]
ram:00063976  andi 0x1,r10,r14
ram:0006397a  be 0x00063982
ram:0006397c  mov 0x1,r11
ram:0006397e  st.b r11,0x182[r29]
ram:00063982  LAB_ram_00063982: andi 0x2,r10,r17
ram:00063986  be 0x0006398e
ram:00063988  mov 0x1,r14
ram:0006398a  st.b r14,0x183[r29]
ram:0006398e  LAB_ram_0006398e: andi 0x4,r10,r12
ram:00063992  be 0x0006399a
ram:00063994  mov 0x1,r17
ram:00063996  st.b r17,0x184[r29]
ram:0006399a  LAB_ram_0006399a: andi 0x70,r10,r12
ram:0006399e  sar 0x4,r12
ram:000639a0  st.b r12,0x185[r29]
ram:000639a4  andi 0xff,r12,r11
ram:000639a8  cmp 0x2,r11
ram:000639aa  bnh 0x000639cc
ram:000639ac  jarl 0x0004e25e,lp
ram:000639b0  mov r10,r6
ram:000639b2  mov 0x2,r7
ram:000639b4  jarl 0x0002e1c2,lp
ram:000639b8  ld.bu 0x185[r29],r7
ram:000639bc  mov 0xcaac4,r6
ram:000639c2  jarl 0x0002e21e,lp
ram:000639c6  mov 0x2,r17
ram:000639c8  st.b r17,0x185[r29]
ram:000639cc  LAB_ram_000639cc: cmp r0,r25
ram:000639ce  bne 0x00063ab4
ram:000639d0  ld.bu 0x4[r28],r15
ram:000639d4  ld.bu 0x183[r29],r13
ram:000639d8  st.b r15,0x7c[r29]
ram:000639dc  ld.bu 0x3[r28],r14
ram:000639e0  cmp r0,r13
ram:000639e2  st.b r14,0x7d[r29]
ram:000639e6  be 0x00063a86
ram:000639e8  ld.bu 0x2[r28],r25
ram:000639ec  cmp 0x2,r25
ram:000639ee  bc 0x00063a44
ram:000639f0  ld.bu 0x6[r28],r12
ram:000639f4  addi 0x2,r12,r17
ram:000639f8  cmp r17,r25
ram:000639fa  bne 0x00063a44
ram:000639fc  mov r25,r16
ram:000639fe  shl 0x1,r16
ram:00063a00  addi 0x4,r16,r14
ram:00063a04  cmp r24,r14
ram:00063a06  bne 0x00063a44
ram:00063a08  st.b r12,0x7e[r29]
ram:00063a0c  mov 0x0,r14
ram:00063a0e  br 0x00063a32
ram:00063a10  LAB_ram_00063a10: mov r14,r12
ram:00063a12  shl 0x1,r12
ram:00063a14  mov r28,r13
ram:00063a16  add r12,r13
ram:00063a18  ld.bu 0x8[r13],r17
ram:00063a1c  mov r12,r11
ram:00063a1e  add r29,r11
ram:00063a20  add 0x1,r14
ram:00063a22  st.b r17,0x80[r11]
ram:00063a26  ld.bu 0x7[r13],r13
ram:00063a2a  add r29,r12
ram:00063a2c  zxh r14
ram:00063a2e  st.b r13,0x81[r12]
ram:00063a32  LAB_ram_00063a32: ld.bu 0x7e[r29],r11
ram:00063a36  cmp r11,r14
ram:00063a38  bc 0x00063a10
ram:00063a3a  shl 0x1,r14
ram:00063a3c  add r29,r14
ram:00063a3e  st.h r0,0x80[r14]
ram:00063a42  br 0x00063ab4
ram:00063a44  LAB_ram_00063a44: jarl 0x0004e25e,lp
ram:00063a48  mov r10,r6
ram:00063a4a  mov 0x2,r7
ram:00063a4c  jarl 0x0002e1c2,lp
ram:00063a50  mov r25,r7
ram:00063a52  ld.bu 0x6[r28],r9
ram:00063a56  st.w r24,0x0[sp]
ram:00063a5a  mov 0xcab20,r6
ram:00063a60  mov 0x2,r8
ram:00063a62  jarl 0x0002e21e,lp
ram:00063a66  jarl 0x0004e25e,lp
ram:00063a6a  mov r10,r6
ram:00063a6c  mov 0x2,r7
ram:00063a6e  jarl 0x0002e1c2,lp
ram:00063a72  mov 0xcabb0,r6
ram:00063a78  jarl 0x0002e21e,lp
ram:00063a7c  mov r29,r6
ram:00063a7e  jarl 0x000625b0,lp
ram:00063a82  mov 0x0,r26
ram:00063a84  br 0x00063ab4
ram:00063a86  LAB_ram_00063a86: ld.bu 0x6[r28],r11
ram:00063a8a  cmp r0,r11
ram:00063a8c  be 0x00063aaa
ram:00063a8e  jarl 0x0004e25e,lp
ram:00063a92  mov r10,r6
ram:00063a94  mov 0x2,r7
ram:00063a96  jarl 0x0002e1c2,lp
ram:00063a9a  ld.bu 0x6[r28],r7
ram:00063a9e  mov 0xcabfc,r6
ram:00063aa4  jarl 0x0002e21e,lp
ram:00063aa8  mov 0x0,r26
ram:00063aaa  LAB_ram_00063aaa: mov r29,r6
ram:00063aac  jarl 0x000625b0,lp
ram:00063ab0  br 0x00063ab4
ram:00063ab2  LAB_ram_00063ab2: mov 0x0,r26
ram:00063ab4  LAB_ram_00063ab4: mov r29,r6
ram:00063ab6  jarl 0x00063584,lp
ram:00063aba  mov r29,r6
ram:00063abc  jarl 0x00062e58,lp
ram:00063ac0  addi -0x13,r27,r0
ram:00063ac4  bne 0x00063ad0
ram:00063ac6  mov r29,r6
ram:00063ac8  mov r23,r7
ram:00063aca  mov r23,r8
ram:00063acc  jarl 0x000634e0,lp
ram:00063ad0  LAB_ram_00063ad0: ld.w 0x18[sp],r25
ram:00063ad4  ld.w 0x24[sp],lp
ram:00063ad8  ld.w 0x8[sp],r29
ram:00063adc  ld.w 0xc[sp],r28
ram:00063ae0  ld.w 0x10[sp],r27
ram:00063ae4  mov r26,r10
ram:00063ae6  ld.w 0x14[sp],r26
ram:00063aea  ld.w 0x1c[sp],r24
ram:00063aee  ld.w 0x20[sp],r23
ram:00063af2  zxb r10
ram:00063af4  addi 0x28,sp,sp
ram:00063af8  jmp [lp]
*/
