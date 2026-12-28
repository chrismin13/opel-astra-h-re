// FUN_ram_0004895c @ ram:0004895c  (762 bytes)

bool FUN_ram_0004895c(short *param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  ushort unaff_r26;
  undefined1 *unaff_r27;
  byte bStack_15;
  
  bVar1 = true;
  iVar2 = FUN_ram_000484fc();
  iVar2 = eeprom_read(0x136,iVar2 + 0xbc,0xe);
  if (iVar2 == 0) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_ram_000484fc();
    unaff_r27 = (undefined1 *)(iVar2 + 0xbc);
    uVar3 = FUN_ram_000484fc();
    param_4 = 0xd9c4;
    iVar2 = FUN_ram_00044cae(uVar3,0x136,unaff_r27,&DAT_ram_000cd9c4,10);
    if (iVar2 == 0) {
      bVar1 = false;
    }
    else {
      iVar2 = FUN_ram_000484fc();
      unaff_r26 = (ushort)*(byte *)(iVar2 + 0xbc);
      iVar2 = FUN_ram_000484fc();
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)(iVar2 + 0xbd);
      iVar2 = FUN_ram_000484fc();
      *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)(iVar2 + 0xbe);
      iVar2 = FUN_ram_000484fc();
      *(undefined1 *)(param_1 + 5) = *(undefined1 *)(iVar2 + 0xbf);
      iVar2 = FUN_ram_000484fc();
      *(undefined1 *)((int)param_1 + 0xb) = *(undefined1 *)(iVar2 + 0xc0);
      iVar2 = FUN_ram_000484fc();
      *(undefined1 *)(param_1 + 6) = *(undefined1 *)(iVar2 + 0xc1);
      iVar2 = FUN_ram_000484fc();
      *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)(iVar2 + 0xc2);
      iVar2 = FUN_ram_000484fc();
      *(undefined1 *)(param_1 + 9) = *(undefined1 *)(iVar2 + 0xc3);
      iVar2 = FUN_ram_000484fc();
      *(undefined1 *)(param_1 + 7) = *(undefined1 *)(iVar2 + 0xc4);
      unaff_r27 = (undefined1 *)((int)param_1 + 0xf);
      iVar2 = FUN_ram_000484fc();
      *unaff_r27 = *(undefined1 *)(iVar2 + 0xc5);
      iVar2 = FUN_ram_000484fc();
      *(undefined1 *)(param_1 + 10) = *(undefined1 *)(iVar2 + 0xc6);
      iVar2 = FUN_ram_000484fc();
      *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)(iVar2 + 199);
    }
  }
  if (bVar1) {
    iVar2 = eeprom_read(0x133,&bStack_15,1);
    if (iVar2 == 0) {
      bVar1 = false;
    }
    else {
      uVar3 = FUN_ram_000484fc();
      param_4 = 0xd994;
      iVar2 = FUN_ram_00044cae(uVar3,0x133,&bStack_15,&DAT_ram_000cd994,1);
      if (iVar2 == 0) {
        bVar1 = false;
      }
    }
  }
  if (bVar1) {
    iVar2 = FUN_ram_000484fc();
    iVar2 = eeprom_read(0x51,iVar2 + 0xbc,2);
    if (iVar2 == 0) {
      bVar1 = false;
    }
    else {
      iVar2 = FUN_ram_000484fc();
      unaff_r27 = (undefined1 *)(iVar2 + 0xbc);
      uVar3 = FUN_ram_000484fc();
      param_4 = 0xd9a4;
      iVar2 = FUN_ram_00044cae(uVar3,0x51,unaff_r27,&DAT_ram_000cd9a4,2);
      if (iVar2 == 0) {
        bVar1 = false;
      }
      else {
        iVar2 = FUN_ram_000484fc();
        unaff_r27 = (undefined1 *)(uint)*(byte *)(iVar2 + 0xbc);
        iVar2 = FUN_ram_000484fc();
        param_4 = (ushort)*(byte *)(iVar2 + 0xbd);
      }
    }
  }
  if (bVar1) {
    param_1[8] = (ushort)bStack_15 * 100;
    param_1[4] = (short)unaff_r27 + -0x28;
    param_1[3] = param_1[4] - param_4;
    *param_1 = param_1[4];
    param_1[1] = *param_1 - unaff_r26;
    if ((ushort)param_1[2] < 5) {
      param_1[2] = 5;
    }
    if (*(byte *)(param_1 + 10) < *(byte *)((int)param_1 + 0x13)) {
      iVar2 = FUN_ram_000484fc();
      FUN_ram_0002ea64(*(undefined4 *)(iVar2 + 4),1);
      log_printf("HeaterControl: GradientStartDelay < GradientFilterTime (%d < %d). Setting GradientStartDelay equal to GradientFilterTime"
                 ,(char)param_1[10],*(undefined1 *)((int)param_1 + 0x13));
      *(undefined1 *)(param_1 + 10) = *(undefined1 *)((int)param_1 + 0x13);
    }
    if ((char)param_1[9] == '\0') {
      iVar2 = FUN_ram_000484fc();
      FUN_ram_0002ea64(*(undefined4 *)(iVar2 + 4),1);
      log_printf(
                "HeaterControl: WARNING, GradientMinDelta equals 0. Temperature gradient monitoring will be disabled."
                );
    }
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0004895c  addi -0x1c,sp,sp
ram:00048960  st.w lp,0x18[sp]
ram:00048964  st.w r26,0x14[sp]
ram:00048968  st.w r27,0x10[sp]
ram:0004896c  st.w r28,0xc[sp]
ram:00048970  st.w r29,0x8[sp]
ram:00048974  mov r6,r29
ram:00048976  mov 0x1,r28
ram:00048978  jarl 0x000484fc,lp
ram:0004897c  movea 0xbc,r10,r10
ram:00048980  mov r10,r7
ram:00048982  movea 0x136,r0,r6
ram:00048986  mov 0xe,r8
ram:00048988  jarl 0x0006aab0,lp
ram:0004898c  mov r10,r11
ram:0004898e  cmp r0,r11
ram:00048990  bne 0x00048998
ram:00048992  mov 0x0,r28
ram:00048994  jr 0x00048ace
ram:00048998  LAB_ram_00048998: jarl 0x000484fc,lp
ram:0004899c  movea 0xbc,r10,r27
ram:000489a0  jarl 0x000484fc,lp
ram:000489a4  mov r10,r6
ram:000489a6  mov r27,r8
ram:000489a8  mov 0xa,r17
ram:000489aa  st.w r17,0x0[sp]
ram:000489ae  movea 0x136,r0,r7
ram:000489b2  mov 0xcd9c4,r9
ram:000489b8  jarl 0x00044cae,lp
ram:000489bc  mov r10,r11
ram:000489be  cmp r0,r11
ram:000489c0  bne 0x000489c8
ram:000489c2  mov 0x0,r28
ram:000489c4  jr 0x00048ace
ram:000489c8  LAB_ram_000489c8: jarl 0x000484fc,lp
ram:000489cc  ld.bu 0xbc[r10],r26
ram:000489d0  jarl 0x000484fc,lp
ram:000489d4  movea 0xbc,r10,r10
ram:000489d8  addi 0x1,r10,r10
ram:000489dc  ld.bu 0x0[r10],r10
ram:000489e0  st.b r10,0x4[r29]
ram:000489e4  movea 0x4,r29,r10
ram:000489e8  addi 0x1,r10,r27
ram:000489ec  jarl 0x000484fc,lp
ram:000489f0  movea 0xbc,r10,r10
ram:000489f4  addi 0x2,r10,r10
ram:000489f8  ld.bu 0x0[r10],r10
ram:000489fc  st.b r10,0x0[r27]
ram:00048a00  jarl 0x000484fc,lp
ram:00048a04  movea 0xbc,r10,r10
ram:00048a08  addi 0x3,r10,r10
ram:00048a0c  ld.bu 0x0[r10],r10
ram:00048a10  st.b r10,0xa[r29]
ram:00048a14  movea 0xa,r29,r10
ram:00048a18  addi 0x1,r10,r27
ram:00048a1c  jarl 0x000484fc,lp
ram:00048a20  movea 0xbc,r10,r10
ram:00048a24  addi 0x4,r10,r10
ram:00048a28  ld.bu 0x0[r10],r10
ram:00048a2c  st.b r10,0x0[r27]
ram:00048a30  jarl 0x000484fc,lp
ram:00048a34  movea 0xbc,r10,r10
ram:00048a38  addi 0x5,r10,r10
ram:00048a3c  ld.bu 0x0[r10],r10
ram:00048a40  st.b r10,0xc[r29]
ram:00048a44  movea 0xc,r29,r10
ram:00048a48  addi 0x1,r10,r27
ram:00048a4c  jarl 0x000484fc,lp
ram:00048a50  movea 0xbc,r10,r10
ram:00048a54  addi 0x6,r10,r10
ram:00048a58  ld.bu 0x0[r10],r10
ram:00048a5c  st.b r10,0x0[r27]
ram:00048a60  jarl 0x000484fc,lp
ram:00048a64  movea 0xbc,r10,r10
ram:00048a68  addi 0x7,r10,r10
ram:00048a6c  ld.bu 0x0[r10],r10
ram:00048a70  st.b r10,0x12[r29]
ram:00048a74  jarl 0x000484fc,lp
ram:00048a78  movea 0xbc,r10,r10
ram:00048a7c  addi 0x8,r10,r10
ram:00048a80  ld.bu 0x0[r10],r10
ram:00048a84  st.b r10,0xe[r29]
ram:00048a88  movea 0xe,r29,r10
ram:00048a8c  addi 0x1,r10,r27
ram:00048a90  jarl 0x000484fc,lp
ram:00048a94  movea 0xbc,r10,r10
ram:00048a98  addi 0x9,r10,r10
ram:00048a9c  ld.bu 0x0[r10],r10
ram:00048aa0  st.b r10,0x0[r27]
ram:00048aa4  jarl 0x000484fc,lp
ram:00048aa8  movea 0xbc,r10,r10
ram:00048aac  addi 0xa,r10,r10
ram:00048ab0  ld.bu 0x0[r10],r10
ram:00048ab4  st.b r10,0x14[r29]
ram:00048ab8  jarl 0x000484fc,lp
ram:00048abc  mov r10,r11
ram:00048abe  movea 0xbc,r11,r11
ram:00048ac2  addi 0xb,r11,r11
ram:00048ac6  ld.bu 0x0[r11],r11
ram:00048aca  st.b r11,0x13[r29]
ram:00048ace  LAB_ram_00048ace: mov r28,r16
ram:00048ad0  cmp r0,r16
ram:00048ad2  be 0x00048b12
ram:00048ad4  movea 0x133,r0,r6
ram:00048ad8  movea 0x7,sp,r7
ram:00048adc  mov 0x1,r8
ram:00048ade  jarl 0x0006aab0,lp
ram:00048ae2  mov r10,r11
ram:00048ae4  cmp r0,r11
ram:00048ae6  bne 0x00048aec
ram:00048ae8  mov 0x0,r28
ram:00048aea  br 0x00048b12
ram:00048aec  LAB_ram_00048aec: jarl 0x000484fc,lp
ram:00048af0  mov r10,r6
ram:00048af2  mov 0x1,r15
ram:00048af4  st.w r15,0x0[sp]
ram:00048af8  movea 0x133,r0,r7
ram:00048afc  movea 0x7,sp,r8
ram:00048b00  mov 0xcd994,r9
ram:00048b06  jarl 0x00044cae,lp
ram:00048b0a  mov r10,r11
ram:00048b0c  cmp r0,r11
ram:00048b0e  bne 0x00048b12
ram:00048b10  mov 0x0,r28
ram:00048b12  LAB_ram_00048b12: mov r28,r14
ram:00048b14  cmp r0,r14
ram:00048b16  be 0x00048b7e
ram:00048b18  jarl 0x000484fc,lp
ram:00048b1c  movea 0xbc,r10,r10
ram:00048b20  mov r10,r7
ram:00048b22  movea 0x51,r0,r6
ram:00048b26  mov 0x2,r8
ram:00048b28  jarl 0x0006aab0,lp
ram:00048b2c  mov r10,r11
ram:00048b2e  cmp r0,r11
ram:00048b30  bne 0x00048b36
ram:00048b32  mov 0x0,r28
ram:00048b34  br 0x00048b7e
ram:00048b36  LAB_ram_00048b36: jarl 0x000484fc,lp
ram:00048b3a  movea 0xbc,r10,r27
ram:00048b3e  jarl 0x000484fc,lp
ram:00048b42  mov r10,r6
ram:00048b44  mov r27,r8
ram:00048b46  mov 0x2,r13
ram:00048b48  st.w r13,0x0[sp]
ram:00048b4c  movea 0x51,r0,r7
ram:00048b50  mov 0xcd9a4,r9
ram:00048b56  jarl 0x00044cae,lp
ram:00048b5a  mov r10,r11
ram:00048b5c  cmp r0,r11
ram:00048b5e  bne 0x00048b64
ram:00048b60  mov 0x0,r28
ram:00048b62  br 0x00048b7e
ram:00048b64  LAB_ram_00048b64: jarl 0x000484fc,lp
ram:00048b68  ld.bu 0xbc[r10],r27
ram:00048b6c  jarl 0x000484fc,lp
ram:00048b70  mov r10,r11
ram:00048b72  movea 0xbc,r11,r11
ram:00048b76  addi 0x1,r11,r11
ram:00048b7a  ld.bu 0x0[r11],r9
ram:00048b7e  LAB_ram_00048b7e: mov r28,r12
ram:00048b80  cmp r0,r12
ram:00048b82  be 0x00048c34
ram:00048b84  ld.bu 0x7[sp],r10
ram:00048b88  mulhi 0x64,r10,r11
ram:00048b8c  mov r11,r17
ram:00048b8e  zxh r17
ram:00048b90  st.h r17,0x10[r29]
ram:00048b94  mov r27,r16
ram:00048b96  addi -0x28,r16,r15
ram:00048b9a  mov r15,r14
ram:00048b9c  sxh r14
ram:00048b9e  st.h r14,0x8[r29]
ram:00048ba2  ld.h 0x8[r29],r13
ram:00048ba6  mov r9,r12
ram:00048ba8  mov r13,r11
ram:00048baa  sub r12,r11
ram:00048bac  mov r11,r10
ram:00048bae  sxh r10
ram:00048bb0  st.h r10,0x6[r29]
ram:00048bb4  ld.h 0x8[r29],r17
ram:00048bb8  st.h r17,0x0[r29]
ram:00048bbc  ld.h 0x0[r29],r16
ram:00048bc0  mov r26,r15
ram:00048bc2  mov r16,r14
ram:00048bc4  sub r15,r14
ram:00048bc6  mov r14,r13
ram:00048bc8  sxh r13
ram:00048bca  st.h r13,0x2[r29]
ram:00048bce  ld.hu 0x4[r29],r12
ram:00048bd2  cmp 0x5,r12
ram:00048bd4  bnc 0x00048bdc
ram:00048bd6  mov 0x5,r11
ram:00048bd8  st.h r11,0x4[r29]
ram:00048bdc  LAB_ram_00048bdc: ld.bu 0x14[r29],r10
ram:00048be0  ld.bu 0x13[r29],r17
ram:00048be4  cmp r17,r10
ram:00048be6  bnc 0x00048c14
ram:00048be8  jarl 0x000484fc,lp
ram:00048bec  ld.w 0x4[r10],r6
ram:00048bf0  mov 0x1,r7
ram:00048bf2  jarl 0x0002ea64,lp
ram:00048bf6  ld.bu 0x14[r29],r16
ram:00048bfa  mov r16,r7
ram:00048bfc  ld.bu 0x13[r29],r15
ram:00048c00  mov r15,r8
ram:00048c02  mov 0xcdce0,r6
ram:00048c08  jarl 0x0002eac0,lp
ram:00048c0c  ld.bu 0x13[r29],r14
ram:00048c10  st.b r14,0x14[r29]
ram:00048c14  LAB_ram_00048c14: ld.bu 0x12[r29],r13
ram:00048c18  cmp r0,r13
ram:00048c1a  bne 0x00048c34
ram:00048c1c  jarl 0x000484fc,lp
ram:00048c20  ld.w 0x4[r10],r6
ram:00048c24  mov 0x1,r7
ram:00048c26  jarl 0x0002ea64,lp
ram:00048c2a  mov 0xcdd5c,r6
ram:00048c30  jarl 0x0002eac0,lp
ram:00048c34  LAB_ram_00048c34: mov r28,r12
ram:00048c36  mov r12,r11
ram:00048c38  zxb r11
ram:00048c3a  mov r11,r10
ram:00048c3c  ld.w 0x18[sp],lp
ram:00048c40  ld.w 0x8[sp],r29
ram:00048c44  ld.w 0xc[sp],r28
ram:00048c48  ld.w 0x10[sp],r27
ram:00048c4c  ld.w 0x14[sp],r26
ram:00048c50  addi 0x1c,sp,sp
ram:00048c54  jmp [lp]
*/
