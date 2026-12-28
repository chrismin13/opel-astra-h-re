// FuMain_build_tab_list @ ram:0009493e  (1432 bytes)

/* From the fitted-FU mask */

void FuMain_build_tab_list(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  
  uStack_1e = DAT_ram_000da9a0;
  uStack_1c = DAT_ram_000da9a2;
  uStack_1a = DAT_ram_000da9a4;
  uStack_18 = DAT_ram_000da9a6;
  uStack_16 = DAT_ram_000da9a8;
  uVar5 = 1;
  FUN_ram_000acc18(param_1 + 0x2100,0,0x10);
  *(undefined2 *)(param_1 + 0x2110) = 0;
  iVar1 = FUN_ram_0006ec76();
  FUN_ram_000958ca(param_1 + 0xca4);
  FUN_ram_00095b30(param_1 + 0x10f8);
  FUN_ram_00097ab0(param_1 + 0x1274);
  uVar2 = FUN_ram_0003997a();
  iVar3 = FUN_ram_00039a4c();
  if (iVar3 != 0) {
    FUN_ram_00097876(param_1 + 0x16e8);
    *(undefined1 *)(param_1 + 0xb24) = 1;
    FUN_ram_0008bda4(param_1 + 0xb20,0x8000);
    FUN_ram_0008bf60(param_1 + 0xb20,0,1);
    FUN_ram_0008e756(param_1 + 0xc38,param_1 + 0xb20);
    FUN_ram_0008e67c(param_1 + 0xb20,param_1 + 0x16e8);
    FUN_ram_0008e788(param_1 + 0xc38,0x6008);
    *(undefined1 *)(param_1 + 0xc3f) = 1;
    menu_set_cursor(param_1 + 0xc38,1);
  }
  iVar3 = FUN_ram_00039a4c();
  if (((iVar3 == 0) && (iVar3 = FUN_ram_0003995e(), iVar3 == 0)) ||
     (iVar3 = FUN_ram_000399a4(), iVar3 != 0)) {
    if ((uVar2 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x2100) = 3;
      *(undefined1 *)(param_1 + 0x10) = 1;
      if (iVar1 << 0x1c < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      FUN_ram_0008bda4(param_1 + 0xc,uVar4);
      FUN_ram_0008bf60(param_1 + 0xc,&uStack_1e,1);
      FUN_ram_0008e756(param_1 + 0xafc,param_1 + 0xc);
      FUN_ram_0008e67c(param_1 + 0xc,param_1 + 0xca4);
      uVar5 = 2;
    }
    if ((uVar2 & 2) != 0) {
      *(undefined4 *)(uVar5 * 4 + param_1 + 0x20fc) = 7;
      *(char *)(param_1 + 0x128) = (char)uVar5;
      if (iVar1 << 0x18 < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      FUN_ram_0008bda4(param_1 + 0x124,uVar4);
      FUN_ram_0008bf60(param_1 + 0x124,&uStack_1a,1);
      FUN_ram_0008e756(param_1 + 0xafc,param_1 + 0x124);
      FUN_ram_0008e67c(param_1 + 0x124,param_1 + 0xe40);
      uVar5 = uVar5 + 1;
    }
    if ((uVar2 & 4) != 0) {
      *(undefined4 *)(uVar5 * 4 + param_1 + 0x20fc) = 9;
      *(char *)(param_1 + 0x240) = (char)uVar5;
      if (iVar1 << 0x16 < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      FUN_ram_0008bda4(param_1 + 0x23c,uVar4);
      FUN_ram_0008bf60(param_1 + 0x23c,&uStack_18,1);
      FUN_ram_0008e756(param_1 + 0xafc,param_1 + 0x23c);
      FUN_ram_0008e67c(param_1 + 0x23c,param_1 + 0xf9c);
      uVar5 = uVar5 + 1;
    }
    if ((uVar2 & 8) != 0) {
      *(undefined4 *)(uVar5 * 4 + param_1 + 0x20fc) = 4;
      *(char *)(param_1 + 0x358) = (char)uVar5;
      if (iVar1 << 0x1b < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      FUN_ram_0008bda4(param_1 + 0x354,uVar4);
      FUN_ram_0008bf60(param_1 + 0x354,&uStack_1c,1);
      FUN_ram_0008e756(param_1 + 0xafc,param_1 + 0x354);
      FUN_ram_0008e67c(param_1 + 0x354,param_1 + 0x10f8);
      uVar5 = uVar5 + 1;
    }
    for (; uVar5 < 3; uVar5 = uVar5 + 1 & 0xff) {
      *(undefined4 *)(uVar5 * 4 + param_1 + 0x20fc) = 0;
      *(char *)(uVar5 * 0x118 + param_1 + 0x470) = (char)uVar5;
      if (uVar5 == 1) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      FUN_ram_0008bda4(uVar5 * 0x118 + param_1 + 0x46c,uVar4);
      FUN_ram_0008bf60(uVar5 * 0x118 + param_1 + 0x46c,0,1);
      FUN_ram_0008e756(param_1 + 0xafc,uVar5 * 0x118 + param_1 + 0x46c);
      *(undefined1 *)(param_1 + 0x13fc) = 5;
      FUN_ram_0008f2ba(param_1 + 0x13f0,1);
      FUN_ram_0008f2a2(param_1 + 0x13f0,0);
      FUN_ram_0008e67c(uVar5 * 0x118 + param_1 + 0x46c,param_1 + 0x13f0);
    }
    FUN_ram_0008e788(param_1 + 0xafc,(uVar5 - 1 & 0x3f) << 10);
  }
  else {
    iVar3 = FUN_ram_00039a4c();
    if ((iVar3 == 0) && (iVar3 = FUN_ram_0003995e(), iVar3 != 0)) {
      *(undefined4 *)(param_1 + 0x2100) = 0xd;
      *(undefined1 *)(param_1 + 0x470) = 1;
      FUN_ram_0008bda4(param_1 + 0x46c,0x8000);
      FUN_ram_0008bf60(param_1 + 0x46c,&uStack_16,1);
      FUN_ram_0008e756(param_1 + 0xafc,param_1 + 0x46c);
      FUN_ram_0008e67c(param_1 + 0x46c,param_1 + 0x1274);
      *(undefined4 *)(param_1 + 0x2104) = 4;
      *(undefined1 *)(param_1 + 0x358) = 2;
      if (iVar1 << 0x1b < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      FUN_ram_0008bda4(param_1 + 0x354,uVar4);
      FUN_ram_0008bf60(param_1 + 0x354,&uStack_1c,1);
      FUN_ram_0008e756(param_1 + 0xafc,param_1 + 0x354);
      FUN_ram_0008e67c(param_1 + 0x354,param_1 + 0x10f8);
      FUN_ram_0008e788(param_1 + 0xafc,0x800);
    }
    else {
      FUN_ram_00096f1c(param_1 + 0x14dc);
      *(undefined4 *)(param_1 + 0x2100) = 0;
      *(undefined1 *)(param_1 + 0x7b8) = 1;
      FUN_ram_0008bda4(param_1 + 0x7b4,0x8000);
      FUN_ram_0008bf60(param_1 + 0x7b4,0,1);
      FUN_ram_0008e756(param_1 + 0xafc,param_1 + 0x7b4);
      FUN_ram_0008e67c(param_1 + 0x7b4,param_1 + 0x14dc);
      FUN_ram_0008e788(param_1 + 0xafc,0x6200);
    }
  }
  *(undefined1 *)(param_1 + 0xb03) = 1;
  iVar1 = FuMain_fu_to_tab(param_1,3);
  if ((iVar1 == 0) && (iVar1 = FuMain_fu_to_tab(param_1,4), iVar1 == 0)) {
    iVar1 = 1;
  }
  menu_set_cursor(param_1 + 0xafc,iVar1);
  *(undefined1 *)(param_1 + 4) = 0xc;
  *(int *)(param_1 + 8) = param_1 + 0xafc;
  FUN_ram_0008befc(param_1 + 0x1abc,0xc,0x20);
  FUN_ram_0008befc(param_1 + 0x1ccc,0xc,0x21);
  FUN_ram_0008befc(param_1 + 0x1edc,4,1);
  FUN_ram_0008bf1e(param_1 + 0x20ec,0x21,0);
  *(undefined1 *)(param_1 + 0x20fc) = 1;
  *(undefined1 *)(param_1 + 0x20fd) = 0xc;
  *(undefined1 *)(param_1 + 0x2112) = 0;
  return;
}


/* ---- disassembly ----
ram:0009493e  addi -0x20,sp,sp
ram:00094942  st.w lp,0x1c[sp]
ram:00094946  st.w r26,0x18[sp]
ram:0009494a  st.w r27,0x14[sp]
ram:0009494e  st.w r28,0x10[sp]
ram:00094952  st.w r29,0xc[sp]
ram:00094956  mov r6,r29
ram:00094958  movhi 0xe,r0,r17
ram:0009495c  ld.hu -0x5660[r17],r17
ram:00094960  st.h r17,0x2[sp]
ram:00094964  movhi 0xe,r0,r16
ram:00094968  ld.hu -0x565e[r16],r16
ram:0009496c  st.h r16,0x4[sp]
ram:00094970  movhi 0xe,r0,r15
ram:00094974  ld.hu -0x565c[r15],r15
ram:00094978  st.h r15,0x6[sp]
ram:0009497c  movhi 0xe,r0,r14
ram:00094980  ld.hu -0x565a[r14],r14
ram:00094984  st.h r14,0x8[sp]
ram:00094988  movhi 0xe,r0,r13
ram:0009498c  ld.hu -0x5658[r13],r13
ram:00094990  st.h r13,0xa[sp]
ram:00094994  mov 0x1,r28
ram:00094996  movea 0x2100,r29,r6
ram:0009499a  mov 0x0,r7
ram:0009499c  movea 0x10,r0,r8
ram:000949a0  jarl 0x000acc18,lp
ram:000949a4  st.h r0,0x2110[r29]
ram:000949a8  jarl 0x0006ec76,lp
ram:000949ac  mov r10,r26
ram:000949ae  movea 0xca4,r29,r6
ram:000949b2  jarl 0x000958ca,lp
ram:000949b6  movea 0x10f8,r29,r6
ram:000949ba  jarl 0x00095b30,lp
ram:000949be  movea 0x1274,r29,r6
ram:000949c2  jarl 0x00097ab0,lp
ram:000949c6  jarl 0x0003997a,lp
ram:000949ca  mov r10,r27
ram:000949cc  andi 0xf,r27,r27
ram:000949d0  zxb r27
ram:000949d2  jarl 0x00039a4c,lp
ram:000949d6  cmp r0,r10
ram:000949d8  be 0x00094a34
ram:000949da  movea 0x16e8,r29,r6
ram:000949de  jarl 0x00097876,lp
ram:000949e2  mov 0x1,r12
ram:000949e4  st.b r12,0xb24[r29]
ram:000949e8  movea 0xb20,r29,r6
ram:000949ec  ori 0x8000,r0,r7
ram:000949f0  jarl 0x0008bda4,lp
ram:000949f4  movea 0xb20,r29,r6
ram:000949f8  mov 0x0,r7
ram:000949fa  mov 0x1,r8
ram:000949fc  jarl 0x0008bf60,lp
ram:00094a00  movea 0xc38,r29,r6
ram:00094a04  movea 0xb20,r29,r7
ram:00094a08  jarl 0x0008e756,lp
ram:00094a0c  movea 0xb20,r29,r6
ram:00094a10  movea 0x16e8,r29,r7
ram:00094a14  jarl 0x0008e67c,lp
ram:00094a18  movea 0xc38,r29,r6
ram:00094a1c  movea 0x6008,r0,r7
ram:00094a20  jarl 0x0008e788,lp
ram:00094a24  mov 0x1,r11
ram:00094a26  st.b r11,0xc3f[r29]
ram:00094a2a  movea 0xc38,r29,r6
ram:00094a2e  mov 0x1,r7
ram:00094a30  jarl 0x0008e7a0,lp
ram:00094a34  LAB_ram_00094a34: jarl 0x00039a4c,lp
ram:00094a38  cmp r0,r10
ram:00094a3a  bne 0x00094a44
ram:00094a3c  jarl 0x0003995e,lp
ram:00094a40  cmp r0,r10
ram:00094a42  be 0x00094a50
ram:00094a44  LAB_ram_00094a44: jarl 0x000399a4,lp
ram:00094a48  cmp r0,r10
ram:00094a4a  bne 0x00094a50
ram:00094a4c  jr 0x00094cf6
ram:00094a50  LAB_ram_00094a50: andi 0x1,r27,r10
ram:00094a54  cmp r0,r10
ram:00094a56  be 0x00094abc
ram:00094a58  movea 0x2100,r29,r16
ram:00094a5c  addi -0x4,r16,r17
ram:00094a60  mov r28,r14
ram:00094a62  shl 0x2,r14
ram:00094a64  mov r14,r15
ram:00094a66  mov r15,r13
ram:00094a68  add r17,r13
ram:00094a6a  mov 0x3,r12
ram:00094a6c  st.w r12,0x0[r13]
ram:00094a70  st.b r28,0x10[r29]
ram:00094a74  mov r26,r11
ram:00094a76  shl 0x1c,r11
ram:00094a78  shr 0x1f,r11
ram:00094a7a  cmp r0,r11
ram:00094a7c  be 0x00094a84
ram:00094a7e  ori 0x8000,r0,r10
ram:00094a82  br 0x00094a88
ram:00094a84  LAB_ram_00094a84: movea 0x4000,r0,r10
ram:00094a88  LAB_ram_00094a88: movea 0xc,r29,r6
ram:00094a8c  mov r10,r7
ram:00094a8e  jarl 0x0008bda4,lp
ram:00094a92  movea 0xc,r29,r6
ram:00094a96  movea 0x2,sp,r7
ram:00094a9a  mov 0x1,r8
ram:00094a9c  jarl 0x0008bf60,lp
ram:00094aa0  movea 0xafc,r29,r6
ram:00094aa4  movea 0xc,r29,r7
ram:00094aa8  jarl 0x0008e756,lp
ram:00094aac  movea 0xc,r29,r6
ram:00094ab0  movea 0xca4,r29,r7
ram:00094ab4  jarl 0x0008e67c,lp
ram:00094ab8  add 0x1,r28
ram:00094aba  zxb r28
ram:00094abc  LAB_ram_00094abc: andi 0x2,r27,r17
ram:00094ac0  cmp r0,r17
ram:00094ac2  be 0x00094b2a
ram:00094ac4  movea 0x2100,r29,r15
ram:00094ac8  addi -0x4,r15,r16
ram:00094acc  mov r28,r13
ram:00094ace  shl 0x2,r13
ram:00094ad0  mov r13,r14
ram:00094ad2  mov r14,r12
ram:00094ad4  add r16,r12
ram:00094ad6  mov 0x7,r11
ram:00094ad8  st.w r11,0x0[r12]
ram:00094adc  st.b r28,0x128[r29]
ram:00094ae0  mov r26,r10
ram:00094ae2  shl 0x18,r10
ram:00094ae4  shr 0x1f,r10
ram:00094ae6  cmp r0,r10
ram:00094ae8  be 0x00094af0
ram:00094aea  ori 0x8000,r0,r10
ram:00094aee  br 0x00094af4
ram:00094af0  LAB_ram_00094af0: movea 0x4000,r0,r10
ram:00094af4  LAB_ram_00094af4: movea 0x124,r29,r6
ram:00094af8  mov r10,r17
ram:00094afa  mov r17,r7
ram:00094afc  jarl 0x0008bda4,lp
ram:00094b00  movea 0x124,r29,r6
ram:00094b04  movea 0x6,sp,r7
ram:00094b08  mov 0x1,r8
ram:00094b0a  jarl 0x0008bf60,lp
ram:00094b0e  movea 0xafc,r29,r6
ram:00094b12  movea 0x124,r29,r7
ram:00094b16  jarl 0x0008e756,lp
ram:00094b1a  movea 0x124,r29,r6
ram:00094b1e  movea 0xe40,r29,r7
ram:00094b22  jarl 0x0008e67c,lp
ram:00094b26  add 0x1,r28
ram:00094b28  zxb r28
ram:00094b2a  LAB_ram_00094b2a: andi 0x4,r27,r16
ram:00094b2e  cmp r0,r16
ram:00094b30  be 0x00094b98
ram:00094b32  movea 0x2100,r29,r14
ram:00094b36  addi -0x4,r14,r15
ram:00094b3a  mov r28,r12
ram:00094b3c  shl 0x2,r12
ram:00094b3e  mov r12,r13
ram:00094b40  mov r13,r11
ram:00094b42  add r15,r11
ram:00094b44  mov 0x9,r10
ram:00094b46  st.w r10,0x0[r11]
ram:00094b4a  st.b r28,0x240[r29]
ram:00094b4e  mov r26,r17
ram:00094b50  shl 0x16,r17
ram:00094b52  shr 0x1f,r17
ram:00094b54  cmp r0,r17
ram:00094b56  be 0x00094b5e
ram:00094b58  ori 0x8000,r0,r10
ram:00094b5c  br 0x00094b62
ram:00094b5e  LAB_ram_00094b5e: movea 0x4000,r0,r10
ram:00094b62  LAB_ram_00094b62: movea 0x23c,r29,r6
ram:00094b66  mov r10,r16
ram:00094b68  mov r16,r7
ram:00094b6a  jarl 0x0008bda4,lp
ram:00094b6e  movea 0x23c,r29,r6
ram:00094b72  movea 0x8,sp,r7
ram:00094b76  mov 0x1,r8
ram:00094b78  jarl 0x0008bf60,lp
ram:00094b7c  movea 0xafc,r29,r6
ram:00094b80  movea 0x23c,r29,r7
ram:00094b84  jarl 0x0008e756,lp
ram:00094b88  movea 0x23c,r29,r6
ram:00094b8c  movea 0xf9c,r29,r7
ram:00094b90  jarl 0x0008e67c,lp
ram:00094b94  add 0x1,r28
ram:00094b96  zxb r28
ram:00094b98  LAB_ram_00094b98: andi 0x8,r27,r15
ram:00094b9c  cmp r0,r15
ram:00094b9e  bne 0x00094ba4
ram:00094ba0  jr 0x00094cce
ram:00094ba4  LAB_ram_00094ba4: movea 0x2100,r29,r13
ram:00094ba8  addi -0x4,r13,r14
ram:00094bac  mov r28,r11
ram:00094bae  shl 0x2,r11
ram:00094bb0  mov r11,r12
ram:00094bb2  mov r12,r10
ram:00094bb4  add r14,r10
ram:00094bb6  mov 0x4,r17
ram:00094bb8  st.w r17,0x0[r10]
ram:00094bbc  st.b r28,0x358[r29]
ram:00094bc0  mov r26,r16
ram:00094bc2  shl 0x1b,r16
ram:00094bc4  shr 0x1f,r16
ram:00094bc6  cmp r0,r16
ram:00094bc8  be 0x00094bd0
ram:00094bca  ori 0x8000,r0,r10
ram:00094bce  br 0x00094bd4
ram:00094bd0  LAB_ram_00094bd0: movea 0x4000,r0,r10
ram:00094bd4  LAB_ram_00094bd4: movea 0x354,r29,r6
ram:00094bd8  mov r10,r15
ram:00094bda  mov r15,r7
ram:00094bdc  jarl 0x0008bda4,lp
ram:00094be0  movea 0x354,r29,r6
ram:00094be4  movea 0x4,sp,r7
ram:00094be8  mov 0x1,r8
ram:00094bea  jarl 0x0008bf60,lp
ram:00094bee  movea 0xafc,r29,r6
ram:00094bf2  movea 0x354,r29,r7
ram:00094bf6  jarl 0x0008e756,lp
ram:00094bfa  movea 0x354,r29,r6
ram:00094bfe  movea 0x10f8,r29,r7
ram:00094c02  jarl 0x0008e67c,lp
ram:00094c06  add 0x1,r28
ram:00094c08  zxb r28
ram:00094c0a  br 0x00094cce
ram:00094c0c  LAB_ram_00094c0c: movea 0x2100,r29,r13
ram:00094c10  addi -0x4,r13,r14
ram:00094c14  mov r28,r11
ram:00094c16  shl 0x2,r11
ram:00094c18  mov r11,r12
ram:00094c1a  mov r12,r10
ram:00094c1c  add r14,r10
ram:00094c1e  st.w r0,0x0[r10]
ram:00094c22  movea 0x584,r29,r16
ram:00094c26  addi -0x118,r16,r17
ram:00094c2a  mulhi 0x118,r28,r15
ram:00094c2e  mov r15,r14
ram:00094c30  add r17,r14
ram:00094c32  mov r14,r10
ram:00094c34  st.b r28,0x4[r10]
ram:00094c38  mov r28,r13
ram:00094c3a  cmp 0x1,r13
ram:00094c3c  bne 0x00094c44
ram:00094c3e  ori 0x8000,r0,r13
ram:00094c42  br 0x00094c48
ram:00094c44  LAB_ram_00094c44: movea 0x4000,r0,r13
ram:00094c48  LAB_ram_00094c48: movea 0x584,r29,r11
ram:00094c4c  addi -0x118,r11,r12
ram:00094c50  mulhi 0x118,r28,r10
ram:00094c54  mov r10,r17
ram:00094c56  add r12,r17
ram:00094c58  mov r17,r6
ram:00094c5a  mov r13,r16
ram:00094c5c  mov r16,r7
ram:00094c5e  jarl 0x0008bda4,lp
ram:00094c62  movea 0x584,r29,r14
ram:00094c66  addi -0x118,r14,r15
ram:00094c6a  mulhi 0x118,r28,r13
ram:00094c6e  mov r13,r12
ram:00094c70  add r15,r12
ram:00094c72  mov r12,r6
ram:00094c74  mov 0x0,r7
ram:00094c76  mov 0x1,r8
ram:00094c78  jarl 0x0008bf60,lp
ram:00094c7c  movea 0xafc,r29,r6
ram:00094c80  movea 0x584,r29,r10
ram:00094c84  addi -0x118,r10,r11
ram:00094c88  mulhi 0x118,r28,r17
ram:00094c8c  mov r17,r16
ram:00094c8e  add r11,r16
ram:00094c90  mov r16,r7
ram:00094c92  jarl 0x0008e756,lp
ram:00094c96  mov 0x5,r15
ram:00094c98  st.b r15,0x13fc[r29]
ram:00094c9c  movea 0x13f0,r29,r6
ram:00094ca0  mov 0x1,r7
ram:00094ca2  jarl 0x0008f2ba,lp
ram:00094ca6  movea 0x13f0,r29,r6
ram:00094caa  mov 0x0,r7
ram:00094cac  jarl 0x0008f2a2,lp
ram:00094cb0  movea 0x584,r29,r13
ram:00094cb4  addi -0x118,r13,r14
ram:00094cb8  mulhi 0x118,r28,r12
ram:00094cbc  mov r12,r11
ram:00094cbe  add r14,r11
ram:00094cc0  mov r11,r6
ram:00094cc2  movea 0x13f0,r29,r7
ram:00094cc6  jarl 0x0008e67c,lp
ram:00094cca  add 0x1,r28
ram:00094ccc  zxb r28
ram:00094cce  LAB_ram_00094cce: mov r28,r10
ram:00094cd0  cmp 0x3,r10
ram:00094cd2  bc 0x00094c0c
ram:00094cd4  add -0x1,r28
ram:00094cd6  zxb r28
ram:00094cd8  movea 0xafc,r29,r6
ram:00094cdc  mov r28,r16
ram:00094cde  shl 0x2,r16
ram:00094ce0  mov r16,r17
ram:00094ce2  mov r17,r15
ram:00094ce4  shl 0x8,r15
ram:00094ce6  mov r15,r14
ram:00094ce8  zxh r14
ram:00094cea  mov r14,r13
ram:00094cec  mov r13,r7
ram:00094cee  jarl 0x0008e788,lp
ram:00094cf2  jr 0x00094e34
ram:00094cf6  LAB_ram_00094cf6: jarl 0x00039a4c,lp
ram:00094cfa  cmp r0,r10
ram:00094cfc  bne 0x00094dd6
ram:00094cfe  jarl 0x0003995e,lp
ram:00094d02  cmp r0,r10
ram:00094d04  be 0x00094dd6
ram:00094d06  movea 0x2100,r29,r11
ram:00094d0a  addi -0x4,r11,r12
ram:00094d0e  mov r28,r17
ram:00094d10  shl 0x2,r17
ram:00094d12  mov r17,r10
ram:00094d14  mov r10,r16
ram:00094d16  add r12,r16
ram:00094d18  mov 0xd,r15
ram:00094d1a  st.w r15,0x0[r16]
ram:00094d1e  st.b r28,0x470[r29]
ram:00094d22  movea 0x46c,r29,r6
ram:00094d26  ori 0x8000,r0,r7
ram:00094d2a  jarl 0x0008bda4,lp
ram:00094d2e  movea 0x46c,r29,r6
ram:00094d32  movea 0xa,sp,r7
ram:00094d36  mov 0x1,r8
ram:00094d38  jarl 0x0008bf60,lp
ram:00094d3c  movea 0xafc,r29,r6
ram:00094d40  movea 0x46c,r29,r7
ram:00094d44  jarl 0x0008e756,lp
ram:00094d48  movea 0x46c,r29,r6
ram:00094d4c  movea 0x1274,r29,r7
ram:00094d50  jarl 0x0008e67c,lp
ram:00094d54  add 0x1,r28
ram:00094d56  zxb r28
ram:00094d58  movea 0x2100,r29,r13
ram:00094d5c  addi -0x4,r13,r14
ram:00094d60  mov r28,r11
ram:00094d62  shl 0x2,r11
ram:00094d64  mov r11,r12
ram:00094d66  mov r12,r10
ram:00094d68  add r14,r10
ram:00094d6a  mov 0x4,r17
ram:00094d6c  st.w r17,0x0[r10]
ram:00094d70  st.b r28,0x358[r29]
ram:00094d74  mov r26,r16
ram:00094d76  shl 0x1b,r16
ram:00094d78  shr 0x1f,r16
ram:00094d7a  cmp r0,r16
ram:00094d7c  be 0x00094d84
ram:00094d7e  ori 0x8000,r0,r10
ram:00094d82  br 0x00094d88
ram:00094d84  LAB_ram_00094d84: movea 0x4000,r0,r10
ram:00094d88  LAB_ram_00094d88: movea 0x354,r29,r6
ram:00094d8c  mov r10,r15
ram:00094d8e  mov r15,r7
ram:00094d90  jarl 0x0008bda4,lp
ram:00094d94  movea 0x354,r29,r6
ram:00094d98  movea 0x4,sp,r7
ram:00094d9c  mov 0x1,r8
ram:00094d9e  jarl 0x0008bf60,lp
ram:00094da2  movea 0xafc,r29,r6
ram:00094da6  movea 0x354,r29,r7
ram:00094daa  jarl 0x0008e756,lp
ram:00094dae  movea 0x354,r29,r6
ram:00094db2  movea 0x10f8,r29,r7
ram:00094db6  jarl 0x0008e67c,lp
ram:00094dba  movea 0xafc,r29,r6
ram:00094dbe  mov r28,r13
ram:00094dc0  shl 0x2,r13
ram:00094dc2  mov r13,r14
ram:00094dc4  mov r14,r12
ram:00094dc6  shl 0x8,r12
ram:00094dc8  mov r12,r11
ram:00094dca  zxh r11
ram:00094dcc  mov r11,r10
ram:00094dce  mov r10,r7
ram:00094dd0  jarl 0x0008e788,lp
ram:00094dd4  br 0x00094e34
ram:00094dd6  LAB_ram_00094dd6: movea 0x14dc,r29,r6
ram:00094dda  jarl 0x00096f1c,lp
ram:00094dde  movea 0x2100,r29,r16
ram:00094de2  addi -0x4,r16,r17
ram:00094de6  mov r28,r14
ram:00094de8  shl 0x2,r14
ram:00094dea  mov r14,r15
ram:00094dec  mov r15,r13
ram:00094dee  add r17,r13
ram:00094df0  st.w r0,0x0[r13]
ram:00094df4  st.b r28,0x7b8[r29]
ram:00094df8  movea 0x7b4,r29,r6
ram:00094dfc  ori 0x8000,r0,r7
ram:00094e00  jarl 0x0008bda4,lp
ram:00094e04  movea 0x7b4,r29,r6
ram:00094e08  mov 0x0,r7
ram:00094e0a  mov 0x1,r8
ram:00094e0c  jarl 0x0008bf60,lp
ram:00094e10  movea 0xafc,r29,r6
ram:00094e14  movea 0x7b4,r29,r7
ram:00094e18  jarl 0x0008e756,lp
ram:00094e1c  movea 0x7b4,r29,r6
ram:00094e20  movea 0x14dc,r29,r7
ram:00094e24  jarl 0x0008e67c,lp
ram:00094e28  movea 0xafc,r29,r6
ram:00094e2c  movea 0x6200,r0,r7
ram:00094e30  jarl 0x0008e788,lp
ram:00094e34  LAB_ram_00094e34: mov 0x1,r12
ram:00094e36  st.b r12,0xb03[r29]
ram:00094e3a  mov r29,r6
ram:00094e3c  mov 0x3,r7
ram:00094e3e  jarl 0x000954f8,lp
ram:00094e42  mov r10,r12
ram:00094e44  mov r12,r11
ram:00094e46  cmp r0,r11
ram:00094e48  bne 0x00094e5c
ram:00094e4a  mov r29,r6
ram:00094e4c  mov 0x4,r7
ram:00094e4e  jarl 0x000954f8,lp
ram:00094e52  mov r10,r12
ram:00094e54  mov r12,r10
ram:00094e56  cmp r0,r10
ram:00094e58  bne 0x00094e5c
ram:00094e5a  mov 0x1,r12
ram:00094e5c  LAB_ram_00094e5c: movea 0xafc,r29,r6
ram:00094e60  mov r12,r17
ram:00094e62  mov r17,r7
ram:00094e64  jarl 0x0008e7a0,lp
ram:00094e68  mov 0xc,r16
ram:00094e6a  st.b r16,0x4[r29]
ram:00094e6e  movea 0xafc,r29,r15
ram:00094e72  st.w r15,0x8[r29]
ram:00094e76  movea 0x1abc,r29,r6
ram:00094e7a  mov 0xc,r7
ram:00094e7c  movea 0x20,r0,r8
ram:00094e80  jarl 0x0008befc,lp
ram:00094e84  movea 0x1ccc,r29,r6
ram:00094e88  mov 0xc,r7
ram:00094e8a  movea 0x21,r0,r8
ram:00094e8e  jarl 0x0008befc,lp
ram:00094e92  movea 0x1edc,r29,r6
ram:00094e96  mov 0x4,r7
ram:00094e98  mov 0x1,r8
ram:00094e9a  jarl 0x0008befc,lp
ram:00094e9e  movea 0x20ec,r29,r6
ram:00094ea2  movea 0x21,r0,r7
ram:00094ea6  mov 0x0,r8
ram:00094ea8  jarl 0x0008bf1e,lp
ram:00094eac  mov 0x1,r14
ram:00094eae  st.b r14,0x20fc[r29]
ram:00094eb2  mov 0xc,r13
ram:00094eb4  st.b r13,0x20fd[r29]
ram:00094eb8  st.b r0,0x2112[r29]
ram:00094ebc  ld.w 0x1c[sp],lp
ram:00094ec0  ld.w 0xc[sp],r29
ram:00094ec4  ld.w 0x10[sp],r28
ram:00094ec8  ld.w 0x14[sp],r27
ram:00094ecc  ld.w 0x18[sp],r26
ram:00094ed0  addi 0x20,sp,sp
ram:00094ed4  jmp [lp]
*/
