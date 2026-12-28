// CTypewriter_HandleSetToken @ ram:00063d2a  (992 bytes)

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
ram:00063d2a  addi -0x38,sp,sp
ram:00063d2e  st.w lp,0x34[sp]
ram:00063d32  st.w r21,0x30[sp]
ram:00063d36  st.w r22,0x2c[sp]
ram:00063d3a  st.w r23,0x28[sp]
ram:00063d3e  st.w r24,0x24[sp]
ram:00063d42  st.w r25,0x20[sp]
ram:00063d46  st.w r26,0x1c[sp]
ram:00063d4a  st.w r27,0x18[sp]
ram:00063d4e  st.w r28,0x14[sp]
ram:00063d52  st.w r29,0x10[sp]
ram:00063d56  mov r6,r29
ram:00063d58  mov r7,r28
ram:00063d5a  mov r8,r27
ram:00063d5c  zxh r27
ram:00063d5e  mov r9,r22
ram:00063d60  cmp 0xa,r27
ram:00063d62  bnc 0x00063d82
ram:00063d64  jarl 0x0004e368,lp
ram:00063d68  mov r10,r6
ram:00063d6a  mov 0x2,r7
ram:00063d6c  jarl 0x0002e1d4,lp
ram:00063d70  mov r27,r7
ram:00063d72  mov 0xcbc1c,r6
ram:00063d78  jarl 0x0002e230,lp
ram:00063d7c  mov 0x0,r10
ram:00063d7e  jr 0x000640dc
ram:00063d82  LAB_ram_00063d82: ld.bu 0x2[r28],r25
ram:00063d86  ld.bu 0x3[r28],r24
ram:00063d8a  ld.bu 0x4[r28],r23
ram:00063d8e  ld.bu 0x5[r28],r21
ram:00063d92  ld.bu 0x6[r28],r26
ram:00063d96  jarl 0x0004e368,lp
ram:00063d9a  mov r10,r6
ram:00063d9c  mov 0x8,r7
ram:00063d9e  jarl 0x0002e1d4,lp
ram:00063da2  mov r27,r7
ram:00063da4  mov r22,r8
ram:00063da6  mov 0xcbc80,r6
ram:00063dac  jarl 0x0002e230,lp
ram:00063db0  movea 0xff,r0,r22
ram:00063db4  mov r29,r6
ram:00063db6  jarl 0x00062e94,lp
ram:00063dba  cmp r0,r10
ram:00063dbc  be 0x00063dc8
ram:00063dbe  mov r29,r6
ram:00063dc0  jarl 0x00062e94,lp
ram:00063dc4  ld.bu 0x0[r10],r22
ram:00063dc8  LAB_ram_00063dc8: mov 0xa,r9
ram:00063dca  addi -0xff,r25,r0
ram:00063dce  be 0x00063dec
ram:00063dd0  movea 0x28,r0,r12
ram:00063dd4  addi -0x28,r25,r0
ram:00063dd8  bc 0x00063dde
ram:00063dda  mov r25,r12
ram:00063ddc  zxb r12
ram:00063dde  LAB_ram_00063dde: st.b r12,0x48c[r29]
ram:00063de2  andi 0xff,r12,r17
ram:00063de6  shl 0x1,r17
ram:00063de8  add r17,r9
ram:00063dea  zxh r9
ram:00063dec  LAB_ram_00063dec: addi -0xff,r24,r0
ram:00063df0  be 0x00063e0e
ram:00063df2  movea 0x28,r0,r14
ram:00063df6  addi -0x28,r24,r0
ram:00063dfa  bc 0x00063e00
ram:00063dfc  mov r24,r14
ram:00063dfe  zxb r14
ram:00063e00  LAB_ram_00063e00: st.b r14,0x48d[r29]
ram:00063e04  andi 0xff,r14,r11
ram:00063e08  shl 0x1,r11
ram:00063e0a  add r11,r9
ram:00063e0c  zxh r9
ram:00063e0e  LAB_ram_00063e0e: addi -0xff,r23,r0
ram:00063e12  be 0x00063e2c
ram:00063e14  mov 0xf,r16
ram:00063e16  cmp 0xf,r23
ram:00063e18  bnc 0x00063e1e
ram:00063e1a  mov r23,r16
ram:00063e1c  zxb r16
ram:00063e1e  LAB_ram_00063e1e: st.b r16,0x48e[r29]
ram:00063e22  andi 0xff,r16,r13
ram:00063e26  shl 0x1,r13
ram:00063e28  add r13,r9
ram:00063e2a  zxh r9
ram:00063e2c  LAB_ram_00063e2c: addi -0xff,r26,r0
ram:00063e30  be 0x00063e36
ram:00063e32  add r26,r9
ram:00063e34  zxh r9
ram:00063e36  LAB_ram_00063e36: add 0x1,r9
ram:00063e38  zxh r9
ram:00063e3a  cmp r9,r27
ram:00063e3c  be 0x00063e5c
ram:00063e3e  jarl 0x0004e368,lp
ram:00063e42  mov r10,r6
ram:00063e44  mov 0x2,r7
ram:00063e46  jarl 0x0002e1d4,lp
ram:00063e4a  mov r27,r7
ram:00063e4c  mov 0xcbcd0,r6
ram:00063e52  jarl 0x0002e230,lp
ram:00063e56  mov 0x0,r10
ram:00063e58  jr 0x000640dc
ram:00063e5c  LAB_ram_00063e5c: ld.bu 0x48c[r29],r14
ram:00063e60  ld.bu 0x48d[r29],r13
ram:00063e64  ld.bu 0x48e[r29],r11
ram:00063e68  add r14,r13
ram:00063e6a  add r13,r11
ram:00063e6c  mov r11,r16
ram:00063e6e  sar 0x1f,r16
ram:00063e70  shr 0x1d,r16
ram:00063e72  add r16,r11
ram:00063e74  sar 0x3,r11
ram:00063e76  cmp r11,r26
ram:00063e78  bge 0x00063e9c
ram:00063e7a  cmp 0xc,r26
ram:00063e7c  bnh 0x00063e9c
ram:00063e7e  jarl 0x0004e368,lp
ram:00063e82  mov r10,r6
ram:00063e84  mov 0x2,r7
ram:00063e86  jarl 0x0002e1d4,lp
ram:00063e8a  mov r26,r7
ram:00063e8c  mov 0xcbd38,r6
ram:00063e92  jarl 0x0002e230,lp
ram:00063e96  mov 0x0,r10
ram:00063e98  jr 0x000640dc
ram:00063e9c  LAB_ram_00063e9c: ld.bu 0x8[r28],r11
ram:00063ea0  st.b r11,0xc9c[r29]
ram:00063ea4  ld.bu 0x7[r28],r10
ram:00063ea8  st.b r10,0xc9d[r29]
ram:00063eac  ld.hu 0xc9c[r29],r10
ram:00063eb0  movea 0x3e7,r0,r16
ram:00063eb4  addi -0x3e7,r10,r0
ram:00063eb8  bc 0x00063ebe
ram:00063eba  mov r10,r16
ram:00063ebc  zxh r16
ram:00063ebe  LAB_ram_00063ebe: st.h r16,0xc9c[r29]
ram:00063ec2  ld.bu 0x9[r28],r15
ram:00063ec6  addi 0xa,r28,r27
ram:00063eca  addi -0xff,r25,r0
ram:00063ece  st.b r15,0xc9f[r29]
ram:00063ed2  be 0x00063f20
ram:00063ed4  mov 0x0,r28
ram:00063ed6  br 0x00063f0c
ram:00063ed8  LAB_ram_00063ed8: ld.bu 0x1[r27],r13
ram:00063edc  st.b r13,0x6[sp]
ram:00063ee0  ld.bu 0x0[r27],r12
ram:00063ee4  mulhi 0x14,r28,r11
ram:00063ee8  movea 0x490,r29,r6
ram:00063eec  ld.w 0x428[r29],r9
ram:00063ef0  st.b r12,0x7[sp]
ram:00063ef4  ld.hu 0x6[sp],r15
ram:00063ef8  mov r28,r7
ram:00063efa  add r11,r6
ram:00063efc  mov 0x9,r8
ram:00063efe  st.w r15,0x0[sp]
ram:00063f02  jarl 0x00062dbc,lp
ram:00063f06  add 0x2,r27
ram:00063f08  add 0x1,r28
ram:00063f0a  zxb r28
ram:00063f0c  LAB_ram_00063f0c: ld.bu 0x48c[r29],r8
ram:00063f10  cmp r8,r28
ram:00063f12  bc 0x00063ed8
ram:00063f14  ld.w 0x404[r29],r6
ram:00063f18  movea 0x490,r29,r7
ram:00063f1c  jarl 0x00062b34,lp
ram:00063f20  LAB_ram_00063f20: addi -0xff,r24,r0
ram:00063f24  be 0x00063f78
ram:00063f26  mov 0x0,r28
ram:00063f28  br 0x00063f64
ram:00063f2a  LAB_ram_00063f2a: ld.bu 0x1[r27],r10
ram:00063f2e  ld.bu 0x48c[r29],r7
ram:00063f32  mulhi 0x14,r28,r16
ram:00063f36  movea 0x7b0,r29,r6
ram:00063f3a  st.b r10,0x6[sp]
ram:00063f3e  ld.bu 0x0[r27],r17
ram:00063f42  add r28,r7
ram:00063f44  add r16,r6
ram:00063f46  ld.w 0x42c[r29],r9
ram:00063f4a  st.b r17,0x7[sp]
ram:00063f4e  ld.hu 0x6[sp],r16
ram:00063f52  zxb r7
ram:00063f54  mov 0xa,r8
ram:00063f56  st.w r16,0x0[sp]
ram:00063f5a  jarl 0x00062dbc,lp
ram:00063f5e  add 0x2,r27
ram:00063f60  add 0x1,r28
ram:00063f62  zxb r28
ram:00063f64  LAB_ram_00063f64: ld.bu 0x48d[r29],r8
ram:00063f68  cmp r8,r28
ram:00063f6a  bc 0x00063f2a
ram:00063f6c  ld.w 0x408[r29],r6
ram:00063f70  movea 0x7b0,r29,r7
ram:00063f74  jarl 0x00062b34,lp
ram:00063f78  LAB_ram_00063f78: addi -0xff,r23,r0
ram:00063f7c  be 0x0006402a
ram:00063f7e  st.w r0,0x8[sp]
ram:00063f82  ld.w 0x488[r29],r7
ram:00063f86  st.w r0,0xc[sp]
ram:00063f8a  mov 0x10a9130,r6
ram:00063f90  mov 0x2,r8
ram:00063f92  jarl 0x0005d84e,lp
ram:00063f96  mov 0x1,r11
ram:00063f98  st.w r11,0x8[sp]
ram:00063f9c  st.w r10,0xc[sp]
ram:00063fa0  ld.hu 0x4[r10],r25
ram:00063fa4  mov 0x0,r28
ram:00063fa6  br 0x00064012
ram:00063fa8  LAB_ram_00063fa8: ld.bu 0x1[r27],r17
ram:00063fac  st.b r17,0x6[sp]
ram:00063fb0  ld.bu 0x0[r27],r16
ram:00063fb4  st.b r16,0x7[sp]
ram:00063fb8  ld.hu 0x6[sp],r6
ram:00063fbc  jarl 0x000b1e66,lp
ram:00063fc0  cmp r10,r25
ram:00063fc2  blt 0x00064002
ram:00063fc4  ld.hu 0x6[sp],r6
ram:00063fc8  jarl 0x000b1e66,lp
ram:00063fcc  sub r10,r25
ram:00063fce  mulhi 0x14,r28,r13
ram:00063fd2  ld.bu 0x48c[r29],r17
ram:00063fd6  zxh r25
ram:00063fd8  ld.bu 0x48d[r29],r7
ram:00063fdc  movea 0xad0,r29,r6
ram:00063fe0  add r13,r6
ram:00063fe2  add r28,r17
ram:00063fe4  ld.hu 0x6[sp],r11
ram:00063fe8  add r17,r7
ram:00063fea  ld.w 0x430[r29],r9
ram:00063fee  mov 0xb,r8
ram:00063ff0  st.w r11,0x0[sp]
ram:00063ff4  zxb r7
ram:00063ff6  jarl 0x00062dbc,lp
ram:00063ffa  add 0x2,r27
ram:00063ffc  add 0x1,r28
ram:00063ffe  zxb r28
ram:00064000  br 0x00064012
ram:00064002  LAB_ram_00064002: ld.bu 0x48e[r29],r10
ram:00064006  st.b r28,0x48e[r29]
ram:0006400a  sub r28,r10
ram:0006400c  shl 0x1,r10
ram:0006400e  add r10,r27
ram:00064010  br 0x0006401a
ram:00064012  LAB_ram_00064012: ld.bu 0x48e[r29],r11
ram:00064016  cmp r11,r28
ram:00064018  bc 0x00063fa8
ram:0006401a  LAB_ram_0006401a: ld.w 0x40c[r29],r6
ram:0006401e  ld.bu 0x48e[r29],r8
ram:00064022  movea 0xad0,r29,r7
ram:00064026  jarl 0x00062b34,lp
ram:0006402a  LAB_ram_0006402a: addi -0xff,r26,r0
ram:0006402e  be 0x000640bc
ram:00064030  ld.bu 0x48c[r29],r16
ram:00064034  ld.bu 0x48d[r29],r15
ram:00064038  ld.bu 0x48e[r29],r13
ram:0006403c  add r16,r15
ram:0006403e  add r15,r13
ram:00064040  mov r13,r10
ram:00064042  sar 0x1f,r10
ram:00064044  shr 0x1d,r10
ram:00064046  add r10,r13
ram:00064048  sar 0x3,r13
ram:0006404a  cmp r13,r26
ram:0006404c  blt 0x000640a4
ram:0006404e  mov 0x0,r28
ram:00064050  br 0x0006408a
ram:00064052  LAB_ram_00064052: mov r29,r6
ram:00064054  addi 0x1,r28,r7
ram:00064058  zxb r7
ram:0006405a  jarl 0x00062e1c,lp
ram:0006405e  mov r10,r6
ram:00064060  mov r28,r10
ram:00064062  shr 0x3,r10
ram:00064064  add r27,r10
ram:00064066  ld.bu 0x0[r10],r10
ram:0006406a  andi 0x7,r28,r17
ram:0006406e  mov 0x7,r15
ram:00064070  subr r15,r17
ram:00064072  mov 0x1,r15
ram:00064074  shl r17,r15
ram:00064078  and r10,r15
ram:0006407a  zxb r15
ram:0006407c  cmp r0,r15
ram:0006407e  setfne r7
ram:00064082  jarl 0x0006272c,lp
ram:00064086  add 0x1,r28
ram:00064088  zxb r28
ram:0006408a  LAB_ram_0006408a: ld.bu 0x48c[r29],r15
ram:0006408e  ld.bu 0x48d[r29],r14
ram:00064092  ld.bu 0x48e[r29],r12
ram:00064096  add r15,r14
ram:00064098  add r14,r12
ram:0006409a  zxb r12
ram:0006409c  cmp r12,r28
ram:0006409e  bc 0x00064052
ram:000640a0  add r26,r27
ram:000640a2  br 0x000640bc
ram:000640a4  LAB_ram_000640a4: jarl 0x0004e368,lp
ram:000640a8  mov r10,r6
ram:000640aa  mov 0x2,r7
ram:000640ac  jarl 0x0002e1d4,lp
ram:000640b0  mov r26,r7
ram:000640b2  mov 0xcbda4,r6
ram:000640b8  jarl 0x0002e230,lp
ram:000640bc  LAB_ram_000640bc: ld.bu 0x0[r27],r14
ram:000640c0  mov r29,r6
ram:000640c2  st.b r14,0xc9e[r29]
ram:000640c6  jarl 0x00062f7a,lp
ram:000640ca  mov r29,r6
ram:000640cc  mov r21,r7
ram:000640ce  mov r22,r8
ram:000640d0  jarl 0x00063602,lp
ram:000640d4  mov r29,r6
ram:000640d6  jarl 0x00066f8a,lp
ram:000640da  mov 0x1,r10
ram:000640dc  LAB_ram_000640dc: ld.w 0x30[sp],r21
ram:000640e0  ld.w 0x2c[sp],r22
ram:000640e4  ld.w 0x28[sp],r23
ram:000640e8  ld.w 0x24[sp],r24
ram:000640ec  ld.w 0x20[sp],r25
ram:000640f0  ld.w 0x1c[sp],r26
ram:000640f4  ld.w 0x18[sp],r27
ram:000640f8  ld.w 0x14[sp],r28
ram:000640fc  ld.w 0x10[sp],r29
ram:00064100  ld.w 0x34[sp],lp
ram:00064104  addi 0x38,sp,sp
ram:00064108  jmp [lp]
*/
