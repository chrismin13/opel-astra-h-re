// FUN_ram_00056a48 @ ram:00056a48  (980 bytes)

ushort FUN_ram_00056a48(int param_1,int param_2,ushort param_3,uint param_4)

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
      FUN_ram_00054390(param_1 + 0x80c,0,bVar9);
      FUN_ram_000543d2(param_1 + 0x80c,bVar9,1);
      FUN_ram_0002ea64(DAT_ram_01000430,8);
      log_printf("DAH_WODTYPE_LIST_PREVIEW_DATASET\r\n");
      pbVar12 = (byte *)(param_2 + 3);
      for (bVar11 = 0; bVar11 < bVar9; bVar11 = bVar11 + 1) {
        *pbVar12 = *pbVar12 & 0x77;
        pbVar12[1] = pbVar12[1] & 0xfe;
        uVar8 = (uint)pbVar12[2] * 2 + 3 & 0xff;
        FUN_ram_00054348(param_1 + 0x80c,pbVar12,uVar8,bVar11);
        pbVar12 = pbVar12 + uVar8;
      }
      *(undefined1 *)(param_1 + 0x914) = 1;
      FUN_ram_00055e16(param_1);
      return param_3;
    }
    if (param_4 != 0x32) {
      if (param_4 == 0x33) {
        FUN_ram_0002ea64(DAT_ram_01000430,8);
        log_printf("DAH_WODTYPE_LIST_FULL_UPDATE\r\n");
        *(undefined1 *)(param_1 + 0x918) = 0;
        *(undefined1 *)(param_1 + 0x919) = 1;
        FUN_ram_00054386(param_1 + 0x704);
        FUN_ram_000558f4(param_1,0x92);
        return param_3;
      }
      return 0;
    }
  }
  FUN_ram_0002ea64(DAT_ram_01000430,8);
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
      FUN_ram_0002ea64(DAT_ram_01000430,8);
      pcVar4 = "LIST_DELTA_UPDATE";
      if (param_4 == 0x30) {
        pcVar4 = "LIST_DATASET";
      }
      log_printf("%s: startpos=%d, nrItems=%d\r\n",pcVar4,uVar10,uVar7);
      iVar5 = FUN_ram_00055c4a(param_1,param_2,uVar7,param_3);
      if ((iVar5 != 0) && (uVar7 + uVar10 <= uVar8)) {
        FUN_ram_000550e2(param_1 + 0x7c,uVar8);
        FUN_ram_000548b0(param_1 + 0x6ec,uVar8);
        FUN_ram_000542d8(param_1 + 0x704,uVar8);
        bVar2 = false;
        if (param_4 == 0x30) {
          if ((*(char *)(param_1 + 0x918) == '\0') || (uVar10 == *(ushort *)(param_1 + 0x932))) {
            if ((*(short *)(param_1 + 0x706) == *(short *)(param_1 + 0x704)) ||
               ((*(char *)(param_1 + 0x918) == '\0' ||
                (iVar5 = FUN_ram_000544f0(param_1 + 0x704,uVar10,uVar7), iVar5 == 0)))) {
              bVar2 = true;
              *(undefined1 *)(param_1 + 0x919) = 1;
              FUN_ram_00054390(param_1 + 0x704,uVar10,*(undefined2 *)(param_1 + 0x6f4));
              FUN_ram_000543d2(param_1 + 0x704,uVar7,1);
              *(undefined1 *)(param_1 + 0x914) = 1;
              *(undefined1 *)(param_1 + 0x918) = 1;
              FUN_ram_00054c0a(param_1 + 0x6ec,uVar10);
              *(undefined2 *)(param_1 + 0x932) = 0xffff;
              uVar3 = DAT_ram_01000430;
              *(undefined1 *)(param_1 + 0x934) = 0xff;
              FUN_ram_0002ea64(uVar3,8);
              log_printf("InitCache()\r\n");
            }
          }
          else {
            FUN_ram_0002ea64(DAT_ram_01000430,2);
            log_printf("Skipping erroneus list data (wrong start index %d)",uVar10);
            *(undefined2 *)(param_1 + 0x932) = 0xffff;
          }
        }
        else if (((param_4 != 0x32) || (*(short *)(param_1 + 0x706) == *(short *)(param_1 + 0x704)))
                || (*(char *)(param_1 + 0x918) == '\0')) {
          FUN_ram_0002ea64(DAT_ram_01000430,8);
          log_printf("Drop frame\r\n");
          return param_3;
        }
        FUN_ram_00055b32(param_1,param_2,param_4,uVar10,uVar7);
        FUN_ram_00038d72(&uStack_34);
        FUN_ram_00038dec(auStack_3c,DAT_ram_01000498,DAT_ram_0100049c,uStack_34,uStack_30);
        if (4 < auStack_3c[0]) {
          FUN_ram_00008a18();
          DAT_ram_01000498 = uStack_34;
          DAT_ram_0100049c = uStack_30;
        }
        bVar1 = false;
        if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
          bVar1 = true;
        }
        if ((!bVar1) && ((iVar5 = FUN_ram_00054aec(param_1 + 0x6ec,uVar6), iVar5 != 0 || (bVar2))))
        {
          FUN_ram_00055ac6(param_1);
        }
        FUN_ram_00055b12(param_1,uVar10,uVar7);
        FUN_ram_00055e16(param_1);
        if (param_4 == 0x30) {
          FUN_ram_00038d40(&DAT_ram_01028a48);
          FUN_ram_00055ccc(param_1);
          return param_3;
        }
        return param_3;
      }
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00056a48  addi -0x40,sp,sp
ram:00056a4c  st.w lp,0x3c[sp]
ram:00056a50  st.w r20,0x38[sp]
ram:00056a54  st.w r21,0x34[sp]
ram:00056a58  st.w r22,0x30[sp]
ram:00056a5c  st.w r23,0x2c[sp]
ram:00056a60  st.w r24,0x28[sp]
ram:00056a64  st.w r25,0x24[sp]
ram:00056a68  st.w r26,0x20[sp]
ram:00056a6c  st.w r27,0x1c[sp]
ram:00056a70  st.w r28,0x18[sp]
ram:00056a74  st.w r29,0x14[sp]
ram:00056a78  mov r6,r29
ram:00056a7a  mov r7,r27
ram:00056a7c  mov r8,r24
ram:00056a7e  zxh r24
ram:00056a80  mov r9,r28
ram:00056a82  ori 0xffff,r0,r20
ram:00056a86  mov 0x1000430,r22
ram:00056a8c  mov 0x0,r26
ram:00056a8e  addi -0x30,r28,r0
ram:00056a92  bc 0x00056a98
ram:00056a94  jr 0x00056de6
ram:00056a98  LAB_ram_00056a98: be 0x00056ab4
ram:00056a9a  addi -0x32,r28,r0
ram:00056a9e  bc 0x00056aa4
ram:00056aa0  jr 0x00056d24
ram:00056aa4  LAB_ram_00056aa4: be 0x00056ab4
ram:00056aa6  addi -0x33,r28,r0
ram:00056aaa  bne 0x00056ab0
ram:00056aac  jr 0x00056db4
ram:00056ab0  LAB_ram_00056ab0: jr 0x00056de6
ram:00056ab4  LAB_ram_00056ab4: ld.w 0x0[r22],r6
ram:00056ab8  mov 0x8,r7
ram:00056aba  jarl 0x0002ea64,lp
ram:00056abe  mov 0xcf84c,r6
ram:00056ac4  jarl 0x0002eac0,lp
ram:00056ac8  cmp 0x8,r24
ram:00056aca  bnc 0x00056ad0
ram:00056acc  jr 0x00056de6
ram:00056ad0  LAB_ram_00056ad0: ld.hu 0x808[r29],r25
ram:00056ad4  ori 0xffff,r0,r21
ram:00056ad8  addi -0x30,r28,r0
ram:00056adc  bne 0x00056b00
ram:00056ade  ld.bu 0x2[r27],r16
ram:00056ae2  ld.bu 0x3[r27],r14
ram:00056ae6  ld.bu 0x4[r27],r12
ram:00056aea  ld.bu 0x5[r27],r10
ram:00056aee  shl 0x8,r16
ram:00056af0  or r16,r14
ram:00056af2  addi 0x1,r14,r25
ram:00056af6  zxh r25
ram:00056af8  shl 0x8,r12
ram:00056afa  or r12,r10
ram:00056afc  mov r10,r21
ram:00056afe  zxh r21
ram:00056b00  LAB_ram_00056b00: cmp r0,r25
ram:00056b02  be 0x00056b58
ram:00056b04  ld.bu 0x7[r27],r15
ram:00056b08  ld.bu 0x6[r27],r23
ram:00056b0c  ld.bu 0x8[r27],r26
ram:00056b10  ld.w 0x0[r22],r6
ram:00056b14  shl 0x8,r15
ram:00056b16  mov 0x8,r7
ram:00056b18  or r15,r26
ram:00056b1a  zxh r26
ram:00056b1c  jarl 0x0002ea64,lp
ram:00056b20  mov 0xcf828,r7
ram:00056b26  addi -0x30,r28,r0
ram:00056b2a  bne 0x00056b32
ram:00056b2c  mov 0xcf864,r7
ram:00056b32  LAB_ram_00056b32: mov r26,r8
ram:00056b34  mov r23,r9
ram:00056b36  mov 0xcf808,r6
ram:00056b3c  jarl 0x0002eac0,lp
ram:00056b40  mov r29,r6
ram:00056b42  mov r27,r7
ram:00056b44  mov r23,r8
ram:00056b46  mov r24,r9
ram:00056b48  jarl 0x00055c4a,lp
ram:00056b4c  cmp r0,r10
ram:00056b4e  be 0x00056b58
ram:00056b50  mov r23,r13
ram:00056b52  add r26,r13
ram:00056b54  cmp r25,r13
ram:00056b56  ble 0x00056b5e
ram:00056b58  LAB_ram_00056b58: mov 0x0,r10
ram:00056b5a  jr 0x00056dea
ram:00056b5e  LAB_ram_00056b5e: movea 0x7c,r29,r6
ram:00056b62  mov r25,r7
ram:00056b64  jarl 0x000550e2,lp
ram:00056b68  movea 0x6ec,r29,r6
ram:00056b6c  mov r25,r7
ram:00056b6e  jarl 0x000548b0,lp
ram:00056b72  movea 0x704,r29,r6
ram:00056b76  mov r25,r7
ram:00056b78  jarl 0x000542d8,lp
ram:00056b7c  mov 0x0,r25
ram:00056b7e  addi -0x30,r28,r0
ram:00056b82  bne 0x00056c2e
ram:00056b84  ld.bu 0x918[r29],r12
ram:00056b88  cmp r0,r12
ram:00056b8a  be 0x00056bb0
ram:00056b8c  ld.hu 0x932[r29],r13
ram:00056b90  cmp r13,r26
ram:00056b92  be 0x00056bb0
ram:00056b94  ld.w 0x0[r22],r6
ram:00056b98  mov 0x2,r7
ram:00056b9a  jarl 0x0002ea64,lp
ram:00056b9e  mov r26,r7
ram:00056ba0  mov 0xcf874,r6
ram:00056ba6  jarl 0x0002eac0,lp
ram:00056baa  st.h r20,0x932[r29]
ram:00056bae  br 0x00056c68
ram:00056bb0  LAB_ram_00056bb0: ld.hu 0x704[r29],r10
ram:00056bb4  ld.hu 0x706[r29],r11
ram:00056bb8  sub r10,r11
ram:00056bba  zxh r11
ram:00056bbc  cmp r0,r11
ram:00056bbe  be 0x00056bd4
ram:00056bc0  cmp r0,r12
ram:00056bc2  be 0x00056bd4
ram:00056bc4  movea 0x704,r29,r6
ram:00056bc8  mov r26,r7
ram:00056bca  mov r23,r8
ram:00056bcc  jarl 0x000544f0,lp
ram:00056bd0  cmp r0,r10
ram:00056bd2  bne 0x00056c68
ram:00056bd4  LAB_ram_00056bd4: addi -0x30,r28,r0
ram:00056bd8  bne 0x00056c2e
ram:00056bda  mov 0x1,r25
ram:00056bdc  ld.hu 0x6f4[r29],r8
ram:00056be0  st.b r25,0x919[r29]
ram:00056be4  movea 0x704,r29,r6
ram:00056be8  mov r26,r7
ram:00056bea  jarl 0x00054390,lp
ram:00056bee  movea 0x704,r29,r6
ram:00056bf2  mov r23,r7
ram:00056bf4  mov 0x1,r8
ram:00056bf6  jarl 0x000543d2,lp
ram:00056bfa  st.b r25,0x914[r29]
ram:00056bfe  st.b r25,0x918[r29]
ram:00056c02  movea 0x6ec,r29,r6
ram:00056c06  mov r26,r7
ram:00056c08  jarl 0x00054c0a,lp
ram:00056c0c  st.h r20,0x932[r29]
ram:00056c10  ld.w 0x0[r22],r6
ram:00056c14  movea 0xff,r0,r10
ram:00056c18  st.b r10,0x934[r29]
ram:00056c1c  mov 0x8,r7
ram:00056c1e  jarl 0x0002ea64,lp
ram:00056c22  mov 0xcf83c,r6
ram:00056c28  jarl 0x0002eac0,lp
ram:00056c2c  br 0x00056c68
ram:00056c2e  LAB_ram_00056c2e: addi -0x32,r28,r0
ram:00056c32  bne 0x00056c4c
ram:00056c34  ld.hu 0x704[r29],r16
ram:00056c38  ld.hu 0x706[r29],r17
ram:00056c3c  sub r16,r17
ram:00056c3e  zxh r17
ram:00056c40  cmp r0,r17
ram:00056c42  be 0x00056c4c
ram:00056c44  ld.bu 0x918[r29],r12
ram:00056c48  cmp r0,r12
ram:00056c4a  bne 0x00056c68
ram:00056c4c  LAB_ram_00056c4c: ld.w 0x0[r22],r6
ram:00056c50  mov 0x8,r7
ram:00056c52  jarl 0x0002ea64,lp
ram:00056c56  mov 0xcf8a8,r6
ram:00056c5c  jarl 0x0002eac0,lp
ram:00056c60  mov r24,r10
ram:00056c62  zxh r10
ram:00056c64  jr 0x00056dea
ram:00056c68  LAB_ram_00056c68: mov r29,r6
ram:00056c6a  mov r27,r7
ram:00056c6c  mov r28,r8
ram:00056c6e  mov r26,r9
ram:00056c70  st.w r23,0x0[sp]
ram:00056c74  jarl 0x00055b32,lp
ram:00056c78  movea 0xc,sp,r6
ram:00056c7c  jarl 0x00038d72,lp
ram:00056c80  movhi 0x100,r0,r10
ram:00056c84  ld.w 0x498[r10],r7
ram:00056c88  ld.w 0x10[sp],r15
ram:00056c8c  movea 0x498,r10,r10
ram:00056c90  ld.w 0x4[r10],r8
ram:00056c94  ld.w 0xc[sp],r9
ram:00056c98  movea 0x4,sp,r6
ram:00056c9c  st.w r15,0x0[sp]
ram:00056ca0  jarl 0x00038dec,lp
ram:00056ca4  ld.w 0x4[sp],r14
ram:00056ca8  cmp 0x5,r14
ram:00056caa  bc 0x00056cc8
ram:00056cac  jarl 0x00008a18,lp
ram:00056cb0  ld.w 0xc[sp],r11
ram:00056cb4  movhi 0x100,r0,r12
ram:00056cb8  st.w r11,0x498[r12]
ram:00056cbc  ld.w 0x10[sp],r10
ram:00056cc0  movea 0x498,r12,r12
ram:00056cc4  st.w r10,0x4[r12]
ram:00056cc8  LAB_ram_00056cc8: ld.bu 0xd7[r29],r17
ram:00056ccc  mov 0x0,r10
ram:00056cce  cmp r0,r17
ram:00056cd0  bne 0x00056cdc
ram:00056cd2  ld.bu 0x6fe[r29],r16
ram:00056cd6  cmp r0,r16
ram:00056cd8  be 0x00056cdc
ram:00056cda  mov 0x1,r10
ram:00056cdc  LAB_ram_00056cdc: zxb r10
ram:00056cde  cmp r0,r10
ram:00056ce0  bne 0x00056cfa
ram:00056ce2  movea 0x6ec,r29,r6
ram:00056ce6  mov r21,r7
ram:00056ce8  jarl 0x00054aec,lp
ram:00056cec  cmp r0,r10
ram:00056cee  bne 0x00056cf4
ram:00056cf0  cmp r0,r25
ram:00056cf2  be 0x00056cfa
ram:00056cf4  LAB_ram_00056cf4: mov r29,r6
ram:00056cf6  jarl 0x00055ac6,lp
ram:00056cfa  LAB_ram_00056cfa: mov r29,r6
ram:00056cfc  mov r26,r7
ram:00056cfe  mov r23,r8
ram:00056d00  jarl 0x00055b12,lp
ram:00056d04  mov r29,r6
ram:00056d06  jarl 0x00055e16,lp
ram:00056d0a  addi -0x30,r28,r0
ram:00056d0e  bne 0x00056d20
ram:00056d10  mov 0x1028a48,r6
ram:00056d16  jarl 0x00038d40,lp
ram:00056d1a  mov r29,r6
ram:00056d1c  jarl 0x00055ccc,lp
ram:00056d20  LAB_ram_00056d20: mov r24,r26
ram:00056d22  br 0x00056de6
ram:00056d24  LAB_ram_00056d24: ld.bu 0x2[r27],r16
ram:00056d28  ld.bu 0x1d9[r29],r15
ram:00056d2c  movea 0x80c,r29,r6
ram:00056d30  mov 0x0,r7
ram:00056d32  cmp r16,r15
ram:00056d34  cmovge r16,r15,r26
ram:00056d38  zxb r26
ram:00056d3a  mov r26,r8
ram:00056d3c  jarl 0x00054390,lp
ram:00056d40  movea 0x80c,r29,r6
ram:00056d44  mov r26,r7
ram:00056d46  mov 0x1,r8
ram:00056d48  jarl 0x000543d2,lp
ram:00056d4c  ld.w 0x0[r22],r6
ram:00056d50  mov 0x8,r7
ram:00056d52  jarl 0x0002ea64,lp
ram:00056d56  mov 0xcf8b8,r6
ram:00056d5c  jarl 0x0002eac0,lp
ram:00056d60  addi 0x3,r27,r28
ram:00056d64  mov 0x0,r27
ram:00056d66  br 0x00056da0
ram:00056d68  LAB_ram_00056d68: ld.bu 0x0[r28],r11
ram:00056d6c  ld.bu 0x1[r28],r10
ram:00056d70  ld.bu 0x2[r28],r15
ram:00056d74  movea 0x80c,r29,r6
ram:00056d78  andi 0x77,r11,r11
ram:00056d7c  st.b r11,0x0[r28]
ram:00056d80  andi 0xfe,r10,r10
ram:00056d84  st.b r10,0x1[r28]
ram:00056d88  mov r28,r7
ram:00056d8a  shl 0x1,r15
ram:00056d8c  addi 0x3,r15,r25
ram:00056d90  zxb r25
ram:00056d92  mov r25,r8
ram:00056d94  mov r27,r9
ram:00056d96  jarl 0x00054348,lp
ram:00056d9a  add r25,r28
ram:00056d9c  add 0x1,r27
ram:00056d9e  zxb r27
ram:00056da0  LAB_ram_00056da0: cmp r26,r27
ram:00056da2  bc 0x00056d68
ram:00056da4  mov r24,r26
ram:00056da6  mov 0x1,r16
ram:00056da8  st.b r16,0x914[r29]
ram:00056dac  mov r29,r6
ram:00056dae  jarl 0x00055e16,lp
ram:00056db2  br 0x00056de6
ram:00056db4  LAB_ram_00056db4: ld.w 0x0[r22],r6
ram:00056db8  mov 0x8,r7
ram:00056dba  jarl 0x0002ea64,lp
ram:00056dbe  mov 0xcf8dc,r6
ram:00056dc4  jarl 0x0002eac0,lp
ram:00056dc8  st.b r0,0x918[r29]
ram:00056dcc  mov 0x1,r15
ram:00056dce  st.b r15,0x919[r29]
ram:00056dd2  movea 0x704,r29,r6
ram:00056dd6  jarl 0x00054386,lp
ram:00056dda  mov r29,r6
ram:00056ddc  movea 0x92,r0,r7
ram:00056de0  jarl 0x000558f4,lp
ram:00056de4  mov r24,r26
ram:00056de6  LAB_ram_00056de6: mov r26,r10
ram:00056de8  zxh r10
ram:00056dea  LAB_ram_00056dea: ld.w 0x38[sp],r20
ram:00056dee  ld.w 0x34[sp],r21
ram:00056df2  ld.w 0x30[sp],r22
ram:00056df6  ld.w 0x2c[sp],r23
ram:00056dfa  ld.w 0x28[sp],r24
ram:00056dfe  ld.w 0x24[sp],r25
ram:00056e02  ld.w 0x20[sp],r26
ram:00056e06  ld.w 0x1c[sp],r27
ram:00056e0a  ld.w 0x18[sp],r28
ram:00056e0e  ld.w 0x14[sp],r29
ram:00056e12  ld.w 0x3c[sp],lp
ram:00056e16  addi 0x40,sp,sp
ram:00056e1a  jmp [lp]
*/
