// CTypewriter_HandleSetToken @ ram:00063c08  (992 bytes)

/* WOD 60: [id16][n1][n2][n3 (FF = keep)][cursor][nvalid][count16 (max 999)][shift/symbol
   icon][letters 16 bit][validity bits][function key bits] */

undefined4 CTypewriter_HandleSetToken(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  ushort uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined2 uStack_32;
  
  param_3 = param_3 & 0xffff;
  if (param_3 < 10) {
    uVar3 = CDisplayManager_GetLog();
    log_begin_module(uVar3,2);
    log_printf("CTypewriter::HandleSetTypewriterTokenWODLocal message SetTypewriterToken had invalid data size (%d)"
               ,param_3);
    uVar3 = 0;
  }
  else {
    uVar11 = (uint)*(byte *)(param_2 + 2);
    uVar10 = (uint)*(byte *)(param_2 + 3);
    uVar9 = (uint)*(byte *)(param_2 + 4);
    uVar1 = *(undefined1 *)(param_2 + 5);
    uVar12 = (uint)*(byte *)(param_2 + 6);
    uVar3 = CDisplayManager_GetLog();
    log_begin_module(uVar3,8);
    log_printf("CTypewriter::HandleSetTypewriterTokenWODLocal(wodDataSize=0x%x, wodType=0x%x)",
               param_3,param_4);
    uVar8 = 0xff;
    iVar4 = CTypewriter_CurrentPosition(param_1);
    if (iVar4 != 0) {
      puVar5 = (undefined1 *)CTypewriter_CurrentPosition(param_1);
      uVar8 = *puVar5;
    }
    iVar4 = 10;
    if (uVar11 != 0xff) {
      uVar6 = 0x28;
      if (uVar11 < 0x28) {
        uVar6 = uVar11;
      }
      *(char *)(param_1 + 0x48c) = (char)uVar6;
      iVar4 = uVar6 * 2 + 10;
    }
    if (uVar10 != 0xff) {
      uVar6 = 0x28;
      if (uVar10 < 0x28) {
        uVar6 = uVar10;
      }
      *(char *)(param_1 + 0x48d) = (char)uVar6;
      iVar4 = iVar4 + uVar6 * 2;
    }
    if (uVar9 != 0xff) {
      uVar6 = 0xf;
      if (uVar9 < 0xf) {
        uVar6 = uVar9;
      }
      *(char *)(param_1 + 0x48e) = (char)uVar6;
      iVar4 = iVar4 + uVar6 * 2;
    }
    if (uVar12 != 0xff) {
      iVar4 = iVar4 + uVar12;
    }
    if (param_3 == iVar4 + 1U) {
      if ((uVar12 < (uint)((int)((uint)*(byte *)(param_1 + 0x48e) +
                                (uint)*(byte *)(param_1 + 0x48d) + (uint)*(byte *)(param_1 + 0x48c))
                          >> 3)) && (0xc < uVar12)) {
        uVar3 = CDisplayManager_GetLog();
        log_begin_module(uVar3,2);
        log_printf("CTypewriter::HandleSetTypewriterTokenWODLocal message SetTypewriterToken had incorrect validity length (%d)"
                   ,uVar12);
        uVar3 = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0xc9c) = *(undefined1 *)(param_2 + 8);
        *(undefined1 *)(param_1 + 0xc9d) = *(undefined1 *)(param_2 + 7);
        uVar7 = 999;
        if (*(ushort *)(param_1 + 0xc9c) < 999) {
          uVar7 = *(ushort *)(param_1 + 0xc9c);
        }
        *(ushort *)(param_1 + 0xc9c) = uVar7;
        puVar5 = (undefined1 *)(param_2 + 10);
        *(undefined1 *)(param_1 + 0xc9f) = *(undefined1 *)(param_2 + 9);
        if (uVar11 != 0xff) {
          for (uVar11 = 0; uVar11 < *(byte *)(param_1 + 0x48c); uVar11 = uVar11 + 1 & 0xff) {
            uStack_32 = CONCAT11(*puVar5,puVar5[1]);
            CCursorPosition_SetToken
                      (param_1 + 0x490 + uVar11 * 0x14,uVar11,9,*(undefined4 *)(param_1 + 0x428),
                       uStack_32);
            puVar5 = puVar5 + 2;
          }
          CTokenLine_SetTokens(*(undefined4 *)(param_1 + 0x404),param_1 + 0x490);
        }
        if (uVar10 != 0xff) {
          for (uVar10 = 0; uVar10 < *(byte *)(param_1 + 0x48d); uVar10 = uVar10 + 1 & 0xff) {
            uStack_32 = CONCAT11(*puVar5,puVar5[1]);
            CCursorPosition_SetToken
                      (param_1 + 0x7b0 + uVar10 * 0x14,*(byte *)(param_1 + 0x48c) + uVar10 & 0xff,10
                       ,*(undefined4 *)(param_1 + 0x42c),uStack_32);
            puVar5 = puVar5 + 2;
          }
          CTokenLine_SetTokens(*(undefined4 *)(param_1 + 0x408),param_1 + 0x7b0);
        }
        if (uVar9 != 0xff) {
          iVar4 = Tpl_TypewriterItem(&g_template_db,*(undefined4 *)(param_1 + 0x488),2);
          uVar9 = (uint)*(ushort *)(iVar4 + 4);
          for (uVar10 = 0; uVar10 < *(byte *)(param_1 + 0x48e); uVar10 = uVar10 + 1 & 0xff) {
            uStack_32 = CONCAT11(*puVar5,puVar5[1]);
            iVar4 = GUI_GetCharDistX(uStack_32);
            if ((int)uVar9 < iVar4) {
              bVar2 = *(byte *)(param_1 + 0x48e);
              *(char *)(param_1 + 0x48e) = (char)uVar10;
              puVar5 = puVar5 + (bVar2 - uVar10) * 2;
              break;
            }
            iVar4 = GUI_GetCharDistX(uStack_32);
            uVar9 = uVar9 - iVar4 & 0xffff;
            CCursorPosition_SetToken
                      (param_1 + 0xad0 + uVar10 * 0x14,
                       (uint)*(byte *)(param_1 + 0x48d) + *(byte *)(param_1 + 0x48c) + uVar10 & 0xff
                       ,0xb,*(undefined4 *)(param_1 + 0x430),uStack_32);
            puVar5 = puVar5 + 2;
          }
          CTokenLine_SetTokens
                    (*(undefined4 *)(param_1 + 0x40c),param_1 + 0xad0,
                     *(undefined1 *)(param_1 + 0x48e));
        }
        if (uVar12 != 0xff) {
          if (uVar12 < (uint)((int)((uint)*(byte *)(param_1 + 0x48e) +
                                   (uint)*(byte *)(param_1 + 0x48d) +
                                   (uint)*(byte *)(param_1 + 0x48c)) >> 3)) {
            uVar3 = CDisplayManager_GetLog();
            log_begin_module(uVar3,2);
            log_printf("CTypewriter::HandleSetTypewriterTokenWODLocal message SetTypewriterToken had invalid length of validity bit field (%d)"
                       ,uVar12);
          }
          else {
            for (uVar9 = 0;
                uVar9 < (byte)(*(char *)(param_1 + 0x48e) +
                              *(char *)(param_1 + 0x48d) + *(char *)(param_1 + 0x48c));
                uVar9 = uVar9 + 1 & 0xff) {
              uVar3 = CTypewriter_Position(param_1,uVar9 + 1 & 0xff);
              CCursorPosition_SetValid
                        (uVar3,(1 << (7 - (uVar9 & 7) & 0x1f) & (uint)(byte)puVar5[uVar9 >> 3]) != 0
                        );
            }
            puVar5 = puVar5 + uVar12;
          }
        }
        *(undefined1 *)(param_1 + 0xc9e) = *puVar5;
        CTypewriter_SetupFunctionKeys(param_1);
        CTypewriter_RestoreCursor(param_1,uVar1,uVar8);
        CWnd_Invalidate(param_1);
        uVar3 = 1;
      }
    }
    else {
      uVar3 = CDisplayManager_GetLog();
      log_begin_module(uVar3,2);
      log_printf("CTypewriter::HandleSetTypewriterTokenWODLocal message SetTypewriterToken had incorrect data size (%d)"
                 ,param_3);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00063c08  addi -0x38,sp,sp
ram:00063c0c  st.w lp,0x34[sp]
ram:00063c10  st.w r21,0x30[sp]
ram:00063c14  st.w r22,0x2c[sp]
ram:00063c18  st.w r23,0x28[sp]
ram:00063c1c  st.w r24,0x24[sp]
ram:00063c20  st.w r25,0x20[sp]
ram:00063c24  st.w r26,0x1c[sp]
ram:00063c28  st.w r27,0x18[sp]
ram:00063c2c  st.w r28,0x14[sp]
ram:00063c30  st.w r29,0x10[sp]
ram:00063c34  mov r6,r29
ram:00063c36  mov r7,r28
ram:00063c38  mov r8,r27
ram:00063c3a  zxh r27
ram:00063c3c  mov r9,r22
ram:00063c3e  cmp 0xa,r27
ram:00063c40  bnc 0x00063c60
ram:00063c42  jarl 0x0004e25e,lp
ram:00063c46  mov r10,r6
ram:00063c48  mov 0x2,r7
ram:00063c4a  jarl 0x0002e1c2,lp
ram:00063c4e  mov r27,r7
ram:00063c50  mov 0xcace0,r6
ram:00063c56  jarl 0x0002e21e,lp
ram:00063c5a  mov 0x0,r10
ram:00063c5c  jr 0x00063fba
ram:00063c60  LAB_ram_00063c60: ld.bu 0x2[r28],r25
ram:00063c64  ld.bu 0x3[r28],r24
ram:00063c68  ld.bu 0x4[r28],r23
ram:00063c6c  ld.bu 0x5[r28],r21
ram:00063c70  ld.bu 0x6[r28],r26
ram:00063c74  jarl 0x0004e25e,lp
ram:00063c78  mov r10,r6
ram:00063c7a  mov 0x8,r7
ram:00063c7c  jarl 0x0002e1c2,lp
ram:00063c80  mov r27,r7
ram:00063c82  mov r22,r8
ram:00063c84  mov 0xcad44,r6
ram:00063c8a  jarl 0x0002e21e,lp
ram:00063c8e  movea 0xff,r0,r22
ram:00063c92  mov r29,r6
ram:00063c94  jarl 0x00062d72,lp
ram:00063c98  cmp r0,r10
ram:00063c9a  be 0x00063ca6
ram:00063c9c  mov r29,r6
ram:00063c9e  jarl 0x00062d72,lp
ram:00063ca2  ld.bu 0x0[r10],r22
ram:00063ca6  LAB_ram_00063ca6: mov 0xa,r9
ram:00063ca8  addi -0xff,r25,r0
ram:00063cac  be 0x00063cca
ram:00063cae  movea 0x28,r0,r12
ram:00063cb2  addi -0x28,r25,r0
ram:00063cb6  bc 0x00063cbc
ram:00063cb8  mov r25,r12
ram:00063cba  zxb r12
ram:00063cbc  LAB_ram_00063cbc: st.b r12,0x48c[r29]
ram:00063cc0  andi 0xff,r12,r17
ram:00063cc4  shl 0x1,r17
ram:00063cc6  add r17,r9
ram:00063cc8  zxh r9
ram:00063cca  LAB_ram_00063cca: addi -0xff,r24,r0
ram:00063cce  be 0x00063cec
ram:00063cd0  movea 0x28,r0,r14
ram:00063cd4  addi -0x28,r24,r0
ram:00063cd8  bc 0x00063cde
ram:00063cda  mov r24,r14
ram:00063cdc  zxb r14
ram:00063cde  LAB_ram_00063cde: st.b r14,0x48d[r29]
ram:00063ce2  andi 0xff,r14,r11
ram:00063ce6  shl 0x1,r11
ram:00063ce8  add r11,r9
ram:00063cea  zxh r9
ram:00063cec  LAB_ram_00063cec: addi -0xff,r23,r0
ram:00063cf0  be 0x00063d0a
ram:00063cf2  mov 0xf,r16
ram:00063cf4  cmp 0xf,r23
ram:00063cf6  bnc 0x00063cfc
ram:00063cf8  mov r23,r16
ram:00063cfa  zxb r16
ram:00063cfc  LAB_ram_00063cfc: st.b r16,0x48e[r29]
ram:00063d00  andi 0xff,r16,r13
ram:00063d04  shl 0x1,r13
ram:00063d06  add r13,r9
ram:00063d08  zxh r9
ram:00063d0a  LAB_ram_00063d0a: addi -0xff,r26,r0
ram:00063d0e  be 0x00063d14
ram:00063d10  add r26,r9
ram:00063d12  zxh r9
ram:00063d14  LAB_ram_00063d14: add 0x1,r9
ram:00063d16  zxh r9
ram:00063d18  cmp r9,r27
ram:00063d1a  be 0x00063d3a
ram:00063d1c  jarl 0x0004e25e,lp
ram:00063d20  mov r10,r6
ram:00063d22  mov 0x2,r7
ram:00063d24  jarl 0x0002e1c2,lp
ram:00063d28  mov r27,r7
ram:00063d2a  mov 0xcad94,r6
ram:00063d30  jarl 0x0002e21e,lp
ram:00063d34  mov 0x0,r10
ram:00063d36  jr 0x00063fba
ram:00063d3a  LAB_ram_00063d3a: ld.bu 0x48c[r29],r14
ram:00063d3e  ld.bu 0x48d[r29],r13
ram:00063d42  ld.bu 0x48e[r29],r11
ram:00063d46  add r14,r13
ram:00063d48  add r13,r11
ram:00063d4a  mov r11,r16
ram:00063d4c  sar 0x1f,r16
ram:00063d4e  shr 0x1d,r16
ram:00063d50  add r16,r11
ram:00063d52  sar 0x3,r11
ram:00063d54  cmp r11,r26
ram:00063d56  bge 0x00063d7a
ram:00063d58  cmp 0xc,r26
ram:00063d5a  bnh 0x00063d7a
ram:00063d5c  jarl 0x0004e25e,lp
ram:00063d60  mov r10,r6
ram:00063d62  mov 0x2,r7
ram:00063d64  jarl 0x0002e1c2,lp
ram:00063d68  mov r26,r7
ram:00063d6a  mov 0xcadfc,r6
ram:00063d70  jarl 0x0002e21e,lp
ram:00063d74  mov 0x0,r10
ram:00063d76  jr 0x00063fba
ram:00063d7a  LAB_ram_00063d7a: ld.bu 0x8[r28],r11
ram:00063d7e  st.b r11,0xc9c[r29]
ram:00063d82  ld.bu 0x7[r28],r10
ram:00063d86  st.b r10,0xc9d[r29]
ram:00063d8a  ld.hu 0xc9c[r29],r10
ram:00063d8e  movea 0x3e7,r0,r16
ram:00063d92  addi -0x3e7,r10,r0
ram:00063d96  bc 0x00063d9c
ram:00063d98  mov r10,r16
ram:00063d9a  zxh r16
ram:00063d9c  LAB_ram_00063d9c: st.h r16,0xc9c[r29]
ram:00063da0  ld.bu 0x9[r28],r15
ram:00063da4  addi 0xa,r28,r27
ram:00063da8  addi -0xff,r25,r0
ram:00063dac  st.b r15,0xc9f[r29]
ram:00063db0  be 0x00063dfe
ram:00063db2  mov 0x0,r28
ram:00063db4  br 0x00063dea
ram:00063db6  LAB_ram_00063db6: ld.bu 0x1[r27],r13
ram:00063dba  st.b r13,0x6[sp]
ram:00063dbe  ld.bu 0x0[r27],r12
ram:00063dc2  mulhi 0x14,r28,r11
ram:00063dc6  movea 0x490,r29,r6
ram:00063dca  ld.w 0x428[r29],r9
ram:00063dce  st.b r12,0x7[sp]
ram:00063dd2  ld.hu 0x6[sp],r15
ram:00063dd6  mov r28,r7
ram:00063dd8  add r11,r6
ram:00063dda  mov 0x9,r8
ram:00063ddc  st.w r15,0x0[sp]
ram:00063de0  jarl 0x00062c9a,lp
ram:00063de4  add 0x2,r27
ram:00063de6  add 0x1,r28
ram:00063de8  zxb r28
ram:00063dea  LAB_ram_00063dea: ld.bu 0x48c[r29],r8
ram:00063dee  cmp r8,r28
ram:00063df0  bc 0x00063db6
ram:00063df2  ld.w 0x404[r29],r6
ram:00063df6  movea 0x490,r29,r7
ram:00063dfa  jarl 0x00062a12,lp
ram:00063dfe  LAB_ram_00063dfe: addi -0xff,r24,r0
ram:00063e02  be 0x00063e56
ram:00063e04  mov 0x0,r28
ram:00063e06  br 0x00063e42
ram:00063e08  LAB_ram_00063e08: ld.bu 0x1[r27],r10
ram:00063e0c  ld.bu 0x48c[r29],r7
ram:00063e10  mulhi 0x14,r28,r16
ram:00063e14  movea 0x7b0,r29,r6
ram:00063e18  st.b r10,0x6[sp]
ram:00063e1c  ld.bu 0x0[r27],r17
ram:00063e20  add r28,r7
ram:00063e22  add r16,r6
ram:00063e24  ld.w 0x42c[r29],r9
ram:00063e28  st.b r17,0x7[sp]
ram:00063e2c  ld.hu 0x6[sp],r16
ram:00063e30  zxb r7
ram:00063e32  mov 0xa,r8
ram:00063e34  st.w r16,0x0[sp]
ram:00063e38  jarl 0x00062c9a,lp
ram:00063e3c  add 0x2,r27
ram:00063e3e  add 0x1,r28
ram:00063e40  zxb r28
ram:00063e42  LAB_ram_00063e42: ld.bu 0x48d[r29],r8
ram:00063e46  cmp r8,r28
ram:00063e48  bc 0x00063e08
ram:00063e4a  ld.w 0x408[r29],r6
ram:00063e4e  movea 0x7b0,r29,r7
ram:00063e52  jarl 0x00062a12,lp
ram:00063e56  LAB_ram_00063e56: addi -0xff,r23,r0
ram:00063e5a  be 0x00063f08
ram:00063e5c  st.w r0,0x8[sp]
ram:00063e60  ld.w 0x488[r29],r7
ram:00063e64  st.w r0,0xc[sp]
ram:00063e68  mov 0x10a9004,r6
ram:00063e6e  mov 0x2,r8
ram:00063e70  jarl 0x0005d72c,lp
ram:00063e74  mov 0x1,r11
ram:00063e76  st.w r11,0x8[sp]
ram:00063e7a  st.w r10,0xc[sp]
ram:00063e7e  ld.hu 0x4[r10],r25
ram:00063e82  mov 0x0,r28
ram:00063e84  br 0x00063ef0
ram:00063e86  LAB_ram_00063e86: ld.bu 0x1[r27],r17
ram:00063e8a  st.b r17,0x6[sp]
ram:00063e8e  ld.bu 0x0[r27],r16
ram:00063e92  st.b r16,0x7[sp]
ram:00063e96  ld.hu 0x6[sp],r6
ram:00063e9a  jarl 0x000b0fb6,lp
ram:00063e9e  cmp r10,r25
ram:00063ea0  blt 0x00063ee0
ram:00063ea2  ld.hu 0x6[sp],r6
ram:00063ea6  jarl 0x000b0fb6,lp
ram:00063eaa  sub r10,r25
ram:00063eac  mulhi 0x14,r28,r13
ram:00063eb0  ld.bu 0x48c[r29],r17
ram:00063eb4  zxh r25
ram:00063eb6  ld.bu 0x48d[r29],r7
ram:00063eba  movea 0xad0,r29,r6
ram:00063ebe  add r13,r6
ram:00063ec0  add r28,r17
ram:00063ec2  ld.hu 0x6[sp],r11
ram:00063ec6  add r17,r7
ram:00063ec8  ld.w 0x430[r29],r9
ram:00063ecc  mov 0xb,r8
ram:00063ece  st.w r11,0x0[sp]
ram:00063ed2  zxb r7
ram:00063ed4  jarl 0x00062c9a,lp
ram:00063ed8  add 0x2,r27
ram:00063eda  add 0x1,r28
ram:00063edc  zxb r28
ram:00063ede  br 0x00063ef0
ram:00063ee0  LAB_ram_00063ee0: ld.bu 0x48e[r29],r10
ram:00063ee4  st.b r28,0x48e[r29]
ram:00063ee8  sub r28,r10
ram:00063eea  shl 0x1,r10
ram:00063eec  add r10,r27
ram:00063eee  br 0x00063ef8
ram:00063ef0  LAB_ram_00063ef0: ld.bu 0x48e[r29],r11
ram:00063ef4  cmp r11,r28
ram:00063ef6  bc 0x00063e86
ram:00063ef8  LAB_ram_00063ef8: ld.w 0x40c[r29],r6
ram:00063efc  ld.bu 0x48e[r29],r8
ram:00063f00  movea 0xad0,r29,r7
ram:00063f04  jarl 0x00062a12,lp
ram:00063f08  LAB_ram_00063f08: addi -0xff,r26,r0
ram:00063f0c  be 0x00063f9a
ram:00063f0e  ld.bu 0x48c[r29],r16
ram:00063f12  ld.bu 0x48d[r29],r15
ram:00063f16  ld.bu 0x48e[r29],r13
ram:00063f1a  add r16,r15
ram:00063f1c  add r15,r13
ram:00063f1e  mov r13,r10
ram:00063f20  sar 0x1f,r10
ram:00063f22  shr 0x1d,r10
ram:00063f24  add r10,r13
ram:00063f26  sar 0x3,r13
ram:00063f28  cmp r13,r26
ram:00063f2a  blt 0x00063f82
ram:00063f2c  mov 0x0,r28
ram:00063f2e  br 0x00063f68
ram:00063f30  LAB_ram_00063f30: mov r29,r6
ram:00063f32  addi 0x1,r28,r7
ram:00063f36  zxb r7
ram:00063f38  jarl 0x00062cfa,lp
ram:00063f3c  mov r10,r6
ram:00063f3e  mov r28,r10
ram:00063f40  shr 0x3,r10
ram:00063f42  add r27,r10
ram:00063f44  ld.bu 0x0[r10],r10
ram:00063f48  andi 0x7,r28,r17
ram:00063f4c  mov 0x7,r15
ram:00063f4e  subr r15,r17
ram:00063f50  mov 0x1,r15
ram:00063f52  shl r17,r15
ram:00063f56  and r10,r15
ram:00063f58  zxb r15
ram:00063f5a  cmp r0,r15
ram:00063f5c  setfne r7
ram:00063f60  jarl 0x0006260a,lp
ram:00063f64  add 0x1,r28
ram:00063f66  zxb r28
ram:00063f68  LAB_ram_00063f68: ld.bu 0x48c[r29],r15
ram:00063f6c  ld.bu 0x48d[r29],r14
ram:00063f70  ld.bu 0x48e[r29],r12
ram:00063f74  add r15,r14
ram:00063f76  add r14,r12
ram:00063f78  zxb r12
ram:00063f7a  cmp r12,r28
ram:00063f7c  bc 0x00063f30
ram:00063f7e  add r26,r27
ram:00063f80  br 0x00063f9a
ram:00063f82  LAB_ram_00063f82: jarl 0x0004e25e,lp
ram:00063f86  mov r10,r6
ram:00063f88  mov 0x2,r7
ram:00063f8a  jarl 0x0002e1c2,lp
ram:00063f8e  mov r26,r7
ram:00063f90  mov 0xcae68,r6
ram:00063f96  jarl 0x0002e21e,lp
ram:00063f9a  LAB_ram_00063f9a: ld.bu 0x0[r27],r14
ram:00063f9e  mov r29,r6
ram:00063fa0  st.b r14,0xc9e[r29]
ram:00063fa4  jarl 0x00062e58,lp
ram:00063fa8  mov r29,r6
ram:00063faa  mov r21,r7
ram:00063fac  mov r22,r8
ram:00063fae  jarl 0x000634e0,lp
ram:00063fb2  mov r29,r6
ram:00063fb4  jarl 0x00066e68,lp
ram:00063fb8  mov 0x1,r10
ram:00063fba  LAB_ram_00063fba: ld.w 0x30[sp],r21
ram:00063fbe  ld.w 0x2c[sp],r22
ram:00063fc2  ld.w 0x28[sp],r23
ram:00063fc6  ld.w 0x24[sp],r24
ram:00063fca  ld.w 0x20[sp],r25
ram:00063fce  ld.w 0x1c[sp],r26
ram:00063fd2  ld.w 0x18[sp],r27
ram:00063fd6  ld.w 0x14[sp],r28
ram:00063fda  ld.w 0x10[sp],r29
ram:00063fde  ld.w 0x34[sp],lp
ram:00063fe2  addi 0x38,sp,sp
ram:00063fe6  jmp [lp]
*/
