// FUN_ram_00056a0e @ ram:00056a0e  (980 bytes)

ushort FUN_ram_00056a0e(int param_1,int param_2,ushort param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  byte bVar11;
  byte *pbVar12;
  uint auStack_3c [2];
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (param_4 < 0x30) {
    return 0;
  }
  if (param_4 != 0x30) {
    if (param_4 < 0x32) {
      bVar9 = *(byte *)(param_2 + 2);
      bVar11 = *(byte *)(param_1 + 0x1d9);
      bVar9 = bVar9 * (bVar9 <= bVar11) + bVar11 * (bVar9 > bVar11);
      FUN_ram_00054356(param_1 + 0x80c,0,bVar9);
      FUN_ram_00054398(param_1 + 0x80c,bVar9,1);
      FUN_ram_0002ed06(DAT_ram_0100042c,8);
      log_printf("DAH_WODTYPE_LIST_PREVIEW_DATASET\r\n");
      pbVar12 = (byte *)(param_2 + 3);
      for (bVar11 = 0; bVar11 < bVar9; bVar11 = bVar11 + 1) {
        *pbVar12 = *pbVar12 & 0x77;
        pbVar12[1] = pbVar12[1] & 0xfe;
        uVar8 = (uint)pbVar12[2] * 2 + 3 & 0xff;
        FUN_ram_0005430e(param_1 + 0x80c,pbVar12,uVar8,bVar11);
        pbVar12 = pbVar12 + uVar8;
      }
      *(undefined1 *)(param_1 + 0x914) = 1;
      FUN_ram_00055ddc(param_1);
      return param_3;
    }
    if (param_4 != 0x32) {
      if (param_4 == 0x33) {
        FUN_ram_0002ed06(DAT_ram_0100042c,8);
        log_printf("DAH_WODTYPE_LIST_FULL_UPDATE\r\n");
        *(undefined1 *)(param_1 + 0x918) = 0;
        *(undefined1 *)(param_1 + 0x919) = 1;
        FUN_ram_0005434c(param_1 + 0x704);
        FUN_ram_000558ba(param_1,0x92);
        return param_3;
      }
      return 0;
    }
  }
  FUN_ram_0002ed06(DAT_ram_0100042c,8);
  log_printf("DATASET/DELTA_UPDATE");
  if (7 < param_3) {
    uVar8 = (uint)*(ushort *)(param_1 + 0x808);
    uVar6 = 0xffff;
    if (param_4 == 0x30) {
      uVar8 = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3)) + 1 & 0xffff;
      uVar6 = CONCAT11(*(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5));
    }
    if (uVar8 != 0) {
      uVar7 = (uint)*(byte *)(param_2 + 6);
      uVar10 = (uint)CONCAT11(*(undefined1 *)(param_2 + 7),*(undefined1 *)(param_2 + 8));
      FUN_ram_0002ed06(DAT_ram_0100042c,8);
      pcVar4 = "LIST_DELTA_UPDATE";
      if (param_4 == 0x30) {
        pcVar4 = "LIST_DATASET";
      }
      log_printf("%s: startpos=%d, nrItems=%d\r\n",pcVar4,uVar10,uVar7);
      iVar5 = FUN_ram_00055c10(param_1,param_2,uVar7,param_3);
      if ((iVar5 != 0) && (uVar7 + uVar10 <= uVar8)) {
        FUN_ram_000550a8(param_1 + 0x7c,uVar8);
        FUN_ram_00054876(param_1 + 0x6ec,uVar8);
        FUN_ram_0005429e(param_1 + 0x704,uVar8);
        bVar2 = false;
        if (param_4 == 0x30) {
          if ((*(char *)(param_1 + 0x918) == '\0') || (uVar10 == *(ushort *)(param_1 + 0x932))) {
            if ((*(short *)(param_1 + 0x706) == *(short *)(param_1 + 0x704)) ||
               ((*(char *)(param_1 + 0x918) == '\0' ||
                (iVar5 = FUN_ram_000544b6(param_1 + 0x704,uVar10,uVar7), iVar5 == 0)))) {
              bVar2 = true;
              *(undefined1 *)(param_1 + 0x919) = 1;
              FUN_ram_00054356(param_1 + 0x704,uVar10,*(undefined2 *)(param_1 + 0x6f4));
              FUN_ram_00054398(param_1 + 0x704,uVar7,1);
              *(undefined1 *)(param_1 + 0x914) = 1;
              *(undefined1 *)(param_1 + 0x918) = 1;
              FUN_ram_00054bd0(param_1 + 0x6ec,uVar10);
              *(undefined2 *)(param_1 + 0x932) = 0xffff;
              uVar3 = DAT_ram_0100042c;
              *(undefined1 *)(param_1 + 0x934) = 0xff;
              FUN_ram_0002ed06(uVar3,8);
              log_printf("InitCache()\r\n");
            }
          }
          else {
            FUN_ram_0002ed06(DAT_ram_0100042c,2);
            log_printf("Skipping erroneus list data (wrong start index %d)",uVar10);
            *(undefined2 *)(param_1 + 0x932) = 0xffff;
          }
        }
        else if (((param_4 != 0x32) || (*(short *)(param_1 + 0x706) == *(short *)(param_1 + 0x704)))
                || (*(char *)(param_1 + 0x918) == '\0')) {
          FUN_ram_0002ed06(DAT_ram_0100042c,8);
          log_printf("Drop frame\r\n");
          return param_3;
        }
        FUN_ram_00055af8(param_1,param_2,param_4,uVar10,uVar7);
        FUN_ram_00039014(&uStack_34);
        FUN_ram_0003908e(auStack_3c,DAT_ram_01000494,DAT_ram_01000498,uStack_34,uStack_30);
        if (4 < auStack_3c[0]) {
          FUN_ram_00008a18();
          DAT_ram_01000494 = uStack_34;
          DAT_ram_01000498 = uStack_30;
        }
        bVar1 = false;
        if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
          bVar1 = true;
        }
        if ((!bVar1) && ((iVar5 = FUN_ram_00054ab2(param_1 + 0x6ec,uVar6), iVar5 != 0 || (bVar2))))
        {
          FUN_ram_00055a8c(param_1);
        }
        FUN_ram_00055ad8(param_1,uVar10,uVar7);
        FUN_ram_00055ddc(param_1);
        if (param_4 == 0x30) {
          FUN_ram_00038fe2(&DAT_ram_01028918);
          FUN_ram_00055c92(param_1);
          return param_3;
        }
        return param_3;
      }
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00056a0e  addi -0x40,sp,sp
ram:00056a12  st.w lp,0x3c[sp]
ram:00056a16  st.w r20,0x38[sp]
ram:00056a1a  st.w r21,0x34[sp]
ram:00056a1e  st.w r22,0x30[sp]
ram:00056a22  st.w r23,0x2c[sp]
ram:00056a26  st.w r24,0x28[sp]
ram:00056a2a  st.w r25,0x24[sp]
ram:00056a2e  st.w r26,0x20[sp]
ram:00056a32  st.w r27,0x1c[sp]
ram:00056a36  st.w r28,0x18[sp]
ram:00056a3a  st.w r29,0x14[sp]
ram:00056a3e  mov r6,r29
ram:00056a40  mov r7,r27
ram:00056a42  mov r8,r24
ram:00056a44  zxh r24
ram:00056a46  mov r9,r28
ram:00056a48  ori 0xffff,r0,r20
ram:00056a4c  mov 0x100042c,r22
ram:00056a52  mov 0x0,r26
ram:00056a54  addi -0x30,r28,r0
ram:00056a58  bc 0x00056a5e
ram:00056a5a  jr 0x00056dac
ram:00056a5e  LAB_ram_00056a5e: be 0x00056a7a
ram:00056a60  addi -0x32,r28,r0
ram:00056a64  bc 0x00056a6a
ram:00056a66  jr 0x00056cea
ram:00056a6a  LAB_ram_00056a6a: be 0x00056a7a
ram:00056a6c  addi -0x33,r28,r0
ram:00056a70  bne 0x00056a76
ram:00056a72  jr 0x00056d7a
ram:00056a76  LAB_ram_00056a76: jr 0x00056dac
ram:00056a7a  LAB_ram_00056a7a: ld.w 0x0[r22],r6
ram:00056a7e  mov 0x8,r7
ram:00056a80  jarl 0x0002ed06,lp
ram:00056a84  mov 0xce828,r6
ram:00056a8a  jarl 0x0002ed62,lp
ram:00056a8e  cmp 0x8,r24
ram:00056a90  bnc 0x00056a96
ram:00056a92  jr 0x00056dac
ram:00056a96  LAB_ram_00056a96: ld.hu 0x808[r29],r25
ram:00056a9a  ori 0xffff,r0,r21
ram:00056a9e  addi -0x30,r28,r0
ram:00056aa2  bne 0x00056ac6
ram:00056aa4  ld.bu 0x2[r27],r16
ram:00056aa8  ld.bu 0x3[r27],r14
ram:00056aac  ld.bu 0x4[r27],r12
ram:00056ab0  ld.bu 0x5[r27],r10
ram:00056ab4  shl 0x8,r16
ram:00056ab6  or r16,r14
ram:00056ab8  addi 0x1,r14,r25
ram:00056abc  zxh r25
ram:00056abe  shl 0x8,r12
ram:00056ac0  or r12,r10
ram:00056ac2  mov r10,r21
ram:00056ac4  zxh r21
ram:00056ac6  LAB_ram_00056ac6: cmp r0,r25
ram:00056ac8  be 0x00056b1e
ram:00056aca  ld.bu 0x7[r27],r15
ram:00056ace  ld.bu 0x6[r27],r23
ram:00056ad2  ld.bu 0x8[r27],r26
ram:00056ad6  ld.w 0x0[r22],r6
ram:00056ada  shl 0x8,r15
ram:00056adc  mov 0x8,r7
ram:00056ade  or r15,r26
ram:00056ae0  zxh r26
ram:00056ae2  jarl 0x0002ed06,lp
ram:00056ae6  mov 0xce804,r7
ram:00056aec  addi -0x30,r28,r0
ram:00056af0  bne 0x00056af8
ram:00056af2  mov 0xce840,r7
ram:00056af8  LAB_ram_00056af8: mov r26,r8
ram:00056afa  mov r23,r9
ram:00056afc  mov 0xce7e4,r6
ram:00056b02  jarl 0x0002ed62,lp
ram:00056b06  mov r29,r6
ram:00056b08  mov r27,r7
ram:00056b0a  mov r23,r8
ram:00056b0c  mov r24,r9
ram:00056b0e  jarl 0x00055c10,lp
ram:00056b12  cmp r0,r10
ram:00056b14  be 0x00056b1e
ram:00056b16  mov r23,r13
ram:00056b18  add r26,r13
ram:00056b1a  cmp r25,r13
ram:00056b1c  ble 0x00056b24
ram:00056b1e  LAB_ram_00056b1e: mov 0x0,r10
ram:00056b20  jr 0x00056db0
ram:00056b24  LAB_ram_00056b24: movea 0x7c,r29,r6
ram:00056b28  mov r25,r7
ram:00056b2a  jarl 0x000550a8,lp
ram:00056b2e  movea 0x6ec,r29,r6
ram:00056b32  mov r25,r7
ram:00056b34  jarl 0x00054876,lp
ram:00056b38  movea 0x704,r29,r6
ram:00056b3c  mov r25,r7
ram:00056b3e  jarl 0x0005429e,lp
ram:00056b42  mov 0x0,r25
ram:00056b44  addi -0x30,r28,r0
ram:00056b48  bne 0x00056bf4
ram:00056b4a  ld.bu 0x918[r29],r12
ram:00056b4e  cmp r0,r12
ram:00056b50  be 0x00056b76
ram:00056b52  ld.hu 0x932[r29],r13
ram:00056b56  cmp r13,r26
ram:00056b58  be 0x00056b76
ram:00056b5a  ld.w 0x0[r22],r6
ram:00056b5e  mov 0x2,r7
ram:00056b60  jarl 0x0002ed06,lp
ram:00056b64  mov r26,r7
ram:00056b66  mov 0xce850,r6
ram:00056b6c  jarl 0x0002ed62,lp
ram:00056b70  st.h r20,0x932[r29]
ram:00056b74  br 0x00056c2e
ram:00056b76  LAB_ram_00056b76: ld.hu 0x704[r29],r10
ram:00056b7a  ld.hu 0x706[r29],r11
ram:00056b7e  sub r10,r11
ram:00056b80  zxh r11
ram:00056b82  cmp r0,r11
ram:00056b84  be 0x00056b9a
ram:00056b86  cmp r0,r12
ram:00056b88  be 0x00056b9a
ram:00056b8a  movea 0x704,r29,r6
ram:00056b8e  mov r26,r7
ram:00056b90  mov r23,r8
ram:00056b92  jarl 0x000544b6,lp
ram:00056b96  cmp r0,r10
ram:00056b98  bne 0x00056c2e
ram:00056b9a  LAB_ram_00056b9a: addi -0x30,r28,r0
ram:00056b9e  bne 0x00056bf4
ram:00056ba0  mov 0x1,r25
ram:00056ba2  ld.hu 0x6f4[r29],r8
ram:00056ba6  st.b r25,0x919[r29]
ram:00056baa  movea 0x704,r29,r6
ram:00056bae  mov r26,r7
ram:00056bb0  jarl 0x00054356,lp
ram:00056bb4  movea 0x704,r29,r6
ram:00056bb8  mov r23,r7
ram:00056bba  mov 0x1,r8
ram:00056bbc  jarl 0x00054398,lp
ram:00056bc0  st.b r25,0x914[r29]
ram:00056bc4  st.b r25,0x918[r29]
ram:00056bc8  movea 0x6ec,r29,r6
ram:00056bcc  mov r26,r7
ram:00056bce  jarl 0x00054bd0,lp
ram:00056bd2  st.h r20,0x932[r29]
ram:00056bd6  ld.w 0x0[r22],r6
ram:00056bda  movea 0xff,r0,r10
ram:00056bde  st.b r10,0x934[r29]
ram:00056be2  mov 0x8,r7
ram:00056be4  jarl 0x0002ed06,lp
ram:00056be8  mov 0xce818,r6
ram:00056bee  jarl 0x0002ed62,lp
ram:00056bf2  br 0x00056c2e
ram:00056bf4  LAB_ram_00056bf4: addi -0x32,r28,r0
ram:00056bf8  bne 0x00056c12
ram:00056bfa  ld.hu 0x704[r29],r16
ram:00056bfe  ld.hu 0x706[r29],r17
ram:00056c02  sub r16,r17
ram:00056c04  zxh r17
ram:00056c06  cmp r0,r17
ram:00056c08  be 0x00056c12
ram:00056c0a  ld.bu 0x918[r29],r12
ram:00056c0e  cmp r0,r12
ram:00056c10  bne 0x00056c2e
ram:00056c12  LAB_ram_00056c12: ld.w 0x0[r22],r6
ram:00056c16  mov 0x8,r7
ram:00056c18  jarl 0x0002ed06,lp
ram:00056c1c  mov 0xce884,r6
ram:00056c22  jarl 0x0002ed62,lp
ram:00056c26  mov r24,r10
ram:00056c28  zxh r10
ram:00056c2a  jr 0x00056db0
ram:00056c2e  LAB_ram_00056c2e: mov r29,r6
ram:00056c30  mov r27,r7
ram:00056c32  mov r28,r8
ram:00056c34  mov r26,r9
ram:00056c36  st.w r23,0x0[sp]
ram:00056c3a  jarl 0x00055af8,lp
ram:00056c3e  movea 0xc,sp,r6
ram:00056c42  jarl 0x00039014,lp
ram:00056c46  movhi 0x100,r0,r10
ram:00056c4a  ld.w 0x494[r10],r7
ram:00056c4e  ld.w 0x10[sp],r15
ram:00056c52  movea 0x494,r10,r10
ram:00056c56  ld.w 0x4[r10],r8
ram:00056c5a  ld.w 0xc[sp],r9
ram:00056c5e  movea 0x4,sp,r6
ram:00056c62  st.w r15,0x0[sp]
ram:00056c66  jarl 0x0003908e,lp
ram:00056c6a  ld.w 0x4[sp],r14
ram:00056c6e  cmp 0x5,r14
ram:00056c70  bc 0x00056c8e
ram:00056c72  jarl 0x00008a18,lp
ram:00056c76  ld.w 0xc[sp],r11
ram:00056c7a  movhi 0x100,r0,r12
ram:00056c7e  st.w r11,0x494[r12]
ram:00056c82  ld.w 0x10[sp],r10
ram:00056c86  movea 0x494,r12,r12
ram:00056c8a  st.w r10,0x4[r12]
ram:00056c8e  LAB_ram_00056c8e: ld.bu 0xd7[r29],r17
ram:00056c92  mov 0x0,r10
ram:00056c94  cmp r0,r17
ram:00056c96  bne 0x00056ca2
ram:00056c98  ld.bu 0x6fe[r29],r16
ram:00056c9c  cmp r0,r16
ram:00056c9e  be 0x00056ca2
ram:00056ca0  mov 0x1,r10
ram:00056ca2  LAB_ram_00056ca2: zxb r10
ram:00056ca4  cmp r0,r10
ram:00056ca6  bne 0x00056cc0
ram:00056ca8  movea 0x6ec,r29,r6
ram:00056cac  mov r21,r7
ram:00056cae  jarl 0x00054ab2,lp
ram:00056cb2  cmp r0,r10
ram:00056cb4  bne 0x00056cba
ram:00056cb6  cmp r0,r25
ram:00056cb8  be 0x00056cc0
ram:00056cba  LAB_ram_00056cba: mov r29,r6
ram:00056cbc  jarl 0x00055a8c,lp
ram:00056cc0  LAB_ram_00056cc0: mov r29,r6
ram:00056cc2  mov r26,r7
ram:00056cc4  mov r23,r8
ram:00056cc6  jarl 0x00055ad8,lp
ram:00056cca  mov r29,r6
ram:00056ccc  jarl 0x00055ddc,lp
ram:00056cd0  addi -0x30,r28,r0
ram:00056cd4  bne 0x00056ce6
ram:00056cd6  mov 0x1028918,r6
ram:00056cdc  jarl 0x00038fe2,lp
ram:00056ce0  mov r29,r6
ram:00056ce2  jarl 0x00055c92,lp
ram:00056ce6  LAB_ram_00056ce6: mov r24,r26
ram:00056ce8  br 0x00056dac
ram:00056cea  LAB_ram_00056cea: ld.bu 0x2[r27],r16
ram:00056cee  ld.bu 0x1d9[r29],r15
ram:00056cf2  movea 0x80c,r29,r6
ram:00056cf6  mov 0x0,r7
ram:00056cf8  cmp r16,r15
ram:00056cfa  cmovge r16,r15,r26
ram:00056cfe  zxb r26
ram:00056d00  mov r26,r8
ram:00056d02  jarl 0x00054356,lp
ram:00056d06  movea 0x80c,r29,r6
ram:00056d0a  mov r26,r7
ram:00056d0c  mov 0x1,r8
ram:00056d0e  jarl 0x00054398,lp
ram:00056d12  ld.w 0x0[r22],r6
ram:00056d16  mov 0x8,r7
ram:00056d18  jarl 0x0002ed06,lp
ram:00056d1c  mov 0xce894,r6
ram:00056d22  jarl 0x0002ed62,lp
ram:00056d26  addi 0x3,r27,r28
ram:00056d2a  mov 0x0,r27
ram:00056d2c  br 0x00056d66
ram:00056d2e  LAB_ram_00056d2e: ld.bu 0x0[r28],r11
ram:00056d32  ld.bu 0x1[r28],r10
ram:00056d36  ld.bu 0x2[r28],r15
ram:00056d3a  movea 0x80c,r29,r6
ram:00056d3e  andi 0x77,r11,r11
ram:00056d42  st.b r11,0x0[r28]
ram:00056d46  andi 0xfe,r10,r10
ram:00056d4a  st.b r10,0x1[r28]
ram:00056d4e  mov r28,r7
ram:00056d50  shl 0x1,r15
ram:00056d52  addi 0x3,r15,r25
ram:00056d56  zxb r25
ram:00056d58  mov r25,r8
ram:00056d5a  mov r27,r9
ram:00056d5c  jarl 0x0005430e,lp
ram:00056d60  add r25,r28
ram:00056d62  add 0x1,r27
ram:00056d64  zxb r27
ram:00056d66  LAB_ram_00056d66: cmp r26,r27
ram:00056d68  bc 0x00056d2e
ram:00056d6a  mov r24,r26
ram:00056d6c  mov 0x1,r16
ram:00056d6e  st.b r16,0x914[r29]
ram:00056d72  mov r29,r6
ram:00056d74  jarl 0x00055ddc,lp
ram:00056d78  br 0x00056dac
ram:00056d7a  LAB_ram_00056d7a: ld.w 0x0[r22],r6
ram:00056d7e  mov 0x8,r7
ram:00056d80  jarl 0x0002ed06,lp
ram:00056d84  mov 0xce8b8,r6
ram:00056d8a  jarl 0x0002ed62,lp
ram:00056d8e  st.b r0,0x918[r29]
ram:00056d92  mov 0x1,r15
ram:00056d94  st.b r15,0x919[r29]
ram:00056d98  movea 0x704,r29,r6
ram:00056d9c  jarl 0x0005434c,lp
ram:00056da0  mov r29,r6
ram:00056da2  movea 0x92,r0,r7
ram:00056da6  jarl 0x000558ba,lp
ram:00056daa  mov r24,r26
ram:00056dac  LAB_ram_00056dac: mov r26,r10
ram:00056dae  zxh r10
ram:00056db0  LAB_ram_00056db0: ld.w 0x38[sp],r20
ram:00056db4  ld.w 0x34[sp],r21
ram:00056db8  ld.w 0x30[sp],r22
ram:00056dbc  ld.w 0x2c[sp],r23
ram:00056dc0  ld.w 0x28[sp],r24
ram:00056dc4  ld.w 0x24[sp],r25
ram:00056dc8  ld.w 0x20[sp],r26
ram:00056dcc  ld.w 0x1c[sp],r27
ram:00056dd0  ld.w 0x18[sp],r28
ram:00056dd4  ld.w 0x14[sp],r29
ram:00056dd8  ld.w 0x3c[sp],lp
ram:00056ddc  addi 0x40,sp,sp
ram:00056de0  jmp [lp]
*/
