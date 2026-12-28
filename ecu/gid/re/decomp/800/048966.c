// FUN_ram_00048966 @ ram:00048966  (762 bytes)

bool FUN_ram_00048966(short *param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  ushort unaff_r26;
  undefined1 *unaff_r27;
  byte bStack_15;
  
  bVar1 = true;
  iVar2 = FUN_ram_00048506();
  iVar2 = eeprom_read(0x136,iVar2 + 0xb8,0xe);
  if (iVar2 == 0) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_ram_00048506();
    unaff_r27 = (undefined1 *)(iVar2 + 0xb8);
    uVar3 = FUN_ram_00048506();
    param_4 = 0xca0c;
    iVar2 = FUN_ram_00044dfe(uVar3,0x136,unaff_r27,&DAT_ram_000cca0c,10);
    if (iVar2 == 0) {
      bVar1 = false;
    }
    else {
      iVar2 = FUN_ram_00048506();
      unaff_r26 = (ushort)*(byte *)(iVar2 + 0xb8);
      iVar2 = FUN_ram_00048506();
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)(iVar2 + 0xb9);
      iVar2 = FUN_ram_00048506();
      *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)(iVar2 + 0xba);
      iVar2 = FUN_ram_00048506();
      *(undefined1 *)(param_1 + 5) = *(undefined1 *)(iVar2 + 0xbb);
      iVar2 = FUN_ram_00048506();
      *(undefined1 *)((int)param_1 + 0xb) = *(undefined1 *)(iVar2 + 0xbc);
      iVar2 = FUN_ram_00048506();
      *(undefined1 *)(param_1 + 6) = *(undefined1 *)(iVar2 + 0xbd);
      iVar2 = FUN_ram_00048506();
      *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)(iVar2 + 0xbe);
      iVar2 = FUN_ram_00048506();
      *(undefined1 *)(param_1 + 9) = *(undefined1 *)(iVar2 + 0xbf);
      iVar2 = FUN_ram_00048506();
      *(undefined1 *)(param_1 + 7) = *(undefined1 *)(iVar2 + 0xc0);
      unaff_r27 = (undefined1 *)((int)param_1 + 0xf);
      iVar2 = FUN_ram_00048506();
      *unaff_r27 = *(undefined1 *)(iVar2 + 0xc1);
      iVar2 = FUN_ram_00048506();
      *(undefined1 *)(param_1 + 10) = *(undefined1 *)(iVar2 + 0xc2);
      iVar2 = FUN_ram_00048506();
      *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)(iVar2 + 0xc3);
    }
  }
  if (bVar1) {
    iVar2 = eeprom_read(0x133,&bStack_15,1);
    if (iVar2 == 0) {
      bVar1 = false;
    }
    else {
      uVar3 = FUN_ram_00048506();
      param_4 = 0xc9dc;
      iVar2 = FUN_ram_00044dfe(uVar3,0x133,&bStack_15,&DAT_ram_000cc9dc,1);
      if (iVar2 == 0) {
        bVar1 = false;
      }
    }
  }
  if (bVar1) {
    iVar2 = FUN_ram_00048506();
    iVar2 = eeprom_read(0x51,iVar2 + 0xb8,2);
    if (iVar2 == 0) {
      bVar1 = false;
    }
    else {
      iVar2 = FUN_ram_00048506();
      unaff_r27 = (undefined1 *)(iVar2 + 0xb8);
      uVar3 = FUN_ram_00048506();
      param_4 = 0xc9ec;
      iVar2 = FUN_ram_00044dfe(uVar3,0x51,unaff_r27,&DAT_ram_000cc9ec,2);
      if (iVar2 == 0) {
        bVar1 = false;
      }
      else {
        iVar2 = FUN_ram_00048506();
        unaff_r27 = (undefined1 *)(uint)*(byte *)(iVar2 + 0xb8);
        iVar2 = FUN_ram_00048506();
        param_4 = (ushort)*(byte *)(iVar2 + 0xb9);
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
      iVar2 = FUN_ram_00048506();
      FUN_ram_0002ed06(*(undefined4 *)(iVar2 + 4),1);
      log_printf("HeaterControl: GradientStartDelay < GradientFilterTime (%d < %d). Setting GradientStartDelay equal to GradientFilterTime"
                 ,(char)param_1[10],*(undefined1 *)((int)param_1 + 0x13));
      *(undefined1 *)(param_1 + 10) = *(undefined1 *)((int)param_1 + 0x13);
    }
    if ((char)param_1[9] == '\0') {
      iVar2 = FUN_ram_00048506();
      FUN_ram_0002ed06(*(undefined4 *)(iVar2 + 4),1);
      log_printf(
                "HeaterControl: WARNING, GradientMinDelta equals 0. Temperature gradient monitoring will be disabled."
                );
    }
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00048966  addi -0x1c,sp,sp
ram:0004896a  st.w lp,0x18[sp]
ram:0004896e  st.w r26,0x14[sp]
ram:00048972  st.w r27,0x10[sp]
ram:00048976  st.w r28,0xc[sp]
ram:0004897a  st.w r29,0x8[sp]
ram:0004897e  mov r6,r29
ram:00048980  mov 0x1,r28
ram:00048982  jarl 0x00048506,lp
ram:00048986  movea 0xb8,r10,r10
ram:0004898a  mov r10,r7
ram:0004898c  movea 0x136,r0,r6
ram:00048990  mov 0xe,r8
ram:00048992  jarl 0x0006aa30,lp
ram:00048996  mov r10,r11
ram:00048998  cmp r0,r11
ram:0004899a  bne 0x000489a2
ram:0004899c  mov 0x0,r28
ram:0004899e  jr 0x00048ad8
ram:000489a2  LAB_ram_000489a2: jarl 0x00048506,lp
ram:000489a6  movea 0xb8,r10,r27
ram:000489aa  jarl 0x00048506,lp
ram:000489ae  mov r10,r6
ram:000489b0  mov r27,r8
ram:000489b2  mov 0xa,r17
ram:000489b4  st.w r17,0x0[sp]
ram:000489b8  movea 0x136,r0,r7
ram:000489bc  mov 0xcca0c,r9
ram:000489c2  jarl 0x00044dfe,lp
ram:000489c6  mov r10,r11
ram:000489c8  cmp r0,r11
ram:000489ca  bne 0x000489d2
ram:000489cc  mov 0x0,r28
ram:000489ce  jr 0x00048ad8
ram:000489d2  LAB_ram_000489d2: jarl 0x00048506,lp
ram:000489d6  ld.bu 0xb8[r10],r26
ram:000489da  jarl 0x00048506,lp
ram:000489de  movea 0xb8,r10,r10
ram:000489e2  addi 0x1,r10,r10
ram:000489e6  ld.bu 0x0[r10],r10
ram:000489ea  st.b r10,0x4[r29]
ram:000489ee  movea 0x4,r29,r10
ram:000489f2  addi 0x1,r10,r27
ram:000489f6  jarl 0x00048506,lp
ram:000489fa  movea 0xb8,r10,r10
ram:000489fe  addi 0x2,r10,r10
ram:00048a02  ld.bu 0x0[r10],r10
ram:00048a06  st.b r10,0x0[r27]
ram:00048a0a  jarl 0x00048506,lp
ram:00048a0e  movea 0xb8,r10,r10
ram:00048a12  addi 0x3,r10,r10
ram:00048a16  ld.bu 0x0[r10],r10
ram:00048a1a  st.b r10,0xa[r29]
ram:00048a1e  movea 0xa,r29,r10
ram:00048a22  addi 0x1,r10,r27
ram:00048a26  jarl 0x00048506,lp
ram:00048a2a  movea 0xb8,r10,r10
ram:00048a2e  addi 0x4,r10,r10
ram:00048a32  ld.bu 0x0[r10],r10
ram:00048a36  st.b r10,0x0[r27]
ram:00048a3a  jarl 0x00048506,lp
ram:00048a3e  movea 0xb8,r10,r10
ram:00048a42  addi 0x5,r10,r10
ram:00048a46  ld.bu 0x0[r10],r10
ram:00048a4a  st.b r10,0xc[r29]
ram:00048a4e  movea 0xc,r29,r10
ram:00048a52  addi 0x1,r10,r27
ram:00048a56  jarl 0x00048506,lp
ram:00048a5a  movea 0xb8,r10,r10
ram:00048a5e  addi 0x6,r10,r10
ram:00048a62  ld.bu 0x0[r10],r10
ram:00048a66  st.b r10,0x0[r27]
ram:00048a6a  jarl 0x00048506,lp
ram:00048a6e  movea 0xb8,r10,r10
ram:00048a72  addi 0x7,r10,r10
ram:00048a76  ld.bu 0x0[r10],r10
ram:00048a7a  st.b r10,0x12[r29]
ram:00048a7e  jarl 0x00048506,lp
ram:00048a82  movea 0xb8,r10,r10
ram:00048a86  addi 0x8,r10,r10
ram:00048a8a  ld.bu 0x0[r10],r10
ram:00048a8e  st.b r10,0xe[r29]
ram:00048a92  movea 0xe,r29,r10
ram:00048a96  addi 0x1,r10,r27
ram:00048a9a  jarl 0x00048506,lp
ram:00048a9e  movea 0xb8,r10,r10
ram:00048aa2  addi 0x9,r10,r10
ram:00048aa6  ld.bu 0x0[r10],r10
ram:00048aaa  st.b r10,0x0[r27]
ram:00048aae  jarl 0x00048506,lp
ram:00048ab2  movea 0xb8,r10,r10
ram:00048ab6  addi 0xa,r10,r10
ram:00048aba  ld.bu 0x0[r10],r10
ram:00048abe  st.b r10,0x14[r29]
ram:00048ac2  jarl 0x00048506,lp
ram:00048ac6  mov r10,r11
ram:00048ac8  movea 0xb8,r11,r11
ram:00048acc  addi 0xb,r11,r11
ram:00048ad0  ld.bu 0x0[r11],r11
ram:00048ad4  st.b r11,0x13[r29]
ram:00048ad8  LAB_ram_00048ad8: mov r28,r16
ram:00048ada  cmp r0,r16
ram:00048adc  be 0x00048b1c
ram:00048ade  movea 0x133,r0,r6
ram:00048ae2  movea 0x7,sp,r7
ram:00048ae6  mov 0x1,r8
ram:00048ae8  jarl 0x0006aa30,lp
ram:00048aec  mov r10,r11
ram:00048aee  cmp r0,r11
ram:00048af0  bne 0x00048af6
ram:00048af2  mov 0x0,r28
ram:00048af4  br 0x00048b1c
ram:00048af6  LAB_ram_00048af6: jarl 0x00048506,lp
ram:00048afa  mov r10,r6
ram:00048afc  mov 0x1,r15
ram:00048afe  st.w r15,0x0[sp]
ram:00048b02  movea 0x133,r0,r7
ram:00048b06  movea 0x7,sp,r8
ram:00048b0a  mov 0xcc9dc,r9
ram:00048b10  jarl 0x00044dfe,lp
ram:00048b14  mov r10,r11
ram:00048b16  cmp r0,r11
ram:00048b18  bne 0x00048b1c
ram:00048b1a  mov 0x0,r28
ram:00048b1c  LAB_ram_00048b1c: mov r28,r14
ram:00048b1e  cmp r0,r14
ram:00048b20  be 0x00048b88
ram:00048b22  jarl 0x00048506,lp
ram:00048b26  movea 0xb8,r10,r10
ram:00048b2a  mov r10,r7
ram:00048b2c  movea 0x51,r0,r6
ram:00048b30  mov 0x2,r8
ram:00048b32  jarl 0x0006aa30,lp
ram:00048b36  mov r10,r11
ram:00048b38  cmp r0,r11
ram:00048b3a  bne 0x00048b40
ram:00048b3c  mov 0x0,r28
ram:00048b3e  br 0x00048b88
ram:00048b40  LAB_ram_00048b40: jarl 0x00048506,lp
ram:00048b44  movea 0xb8,r10,r27
ram:00048b48  jarl 0x00048506,lp
ram:00048b4c  mov r10,r6
ram:00048b4e  mov r27,r8
ram:00048b50  mov 0x2,r13
ram:00048b52  st.w r13,0x0[sp]
ram:00048b56  movea 0x51,r0,r7
ram:00048b5a  mov 0xcc9ec,r9
ram:00048b60  jarl 0x00044dfe,lp
ram:00048b64  mov r10,r11
ram:00048b66  cmp r0,r11
ram:00048b68  bne 0x00048b6e
ram:00048b6a  mov 0x0,r28
ram:00048b6c  br 0x00048b88
ram:00048b6e  LAB_ram_00048b6e: jarl 0x00048506,lp
ram:00048b72  ld.bu 0xb8[r10],r27
ram:00048b76  jarl 0x00048506,lp
ram:00048b7a  mov r10,r11
ram:00048b7c  movea 0xb8,r11,r11
ram:00048b80  addi 0x1,r11,r11
ram:00048b84  ld.bu 0x0[r11],r9
ram:00048b88  LAB_ram_00048b88: mov r28,r12
ram:00048b8a  cmp r0,r12
ram:00048b8c  be 0x00048c3e
ram:00048b8e  ld.bu 0x7[sp],r10
ram:00048b92  mulhi 0x64,r10,r11
ram:00048b96  mov r11,r17
ram:00048b98  zxh r17
ram:00048b9a  st.h r17,0x10[r29]
ram:00048b9e  mov r27,r16
ram:00048ba0  addi -0x28,r16,r15
ram:00048ba4  mov r15,r14
ram:00048ba6  sxh r14
ram:00048ba8  st.h r14,0x8[r29]
ram:00048bac  ld.h 0x8[r29],r13
ram:00048bb0  mov r9,r12
ram:00048bb2  mov r13,r11
ram:00048bb4  sub r12,r11
ram:00048bb6  mov r11,r10
ram:00048bb8  sxh r10
ram:00048bba  st.h r10,0x6[r29]
ram:00048bbe  ld.h 0x8[r29],r17
ram:00048bc2  st.h r17,0x0[r29]
ram:00048bc6  ld.h 0x0[r29],r16
ram:00048bca  mov r26,r15
ram:00048bcc  mov r16,r14
ram:00048bce  sub r15,r14
ram:00048bd0  mov r14,r13
ram:00048bd2  sxh r13
ram:00048bd4  st.h r13,0x2[r29]
ram:00048bd8  ld.hu 0x4[r29],r12
ram:00048bdc  cmp 0x5,r12
ram:00048bde  bnc 0x00048be6
ram:00048be0  mov 0x5,r11
ram:00048be2  st.h r11,0x4[r29]
ram:00048be6  LAB_ram_00048be6: ld.bu 0x14[r29],r10
ram:00048bea  ld.bu 0x13[r29],r17
ram:00048bee  cmp r17,r10
ram:00048bf0  bnc 0x00048c1e
ram:00048bf2  jarl 0x00048506,lp
ram:00048bf6  ld.w 0x4[r10],r6
ram:00048bfa  mov 0x1,r7
ram:00048bfc  jarl 0x0002ed06,lp
ram:00048c00  ld.bu 0x14[r29],r16
ram:00048c04  mov r16,r7
ram:00048c06  ld.bu 0x13[r29],r15
ram:00048c0a  mov r15,r8
ram:00048c0c  mov 0xccd28,r6
ram:00048c12  jarl 0x0002ed62,lp
ram:00048c16  ld.bu 0x13[r29],r14
ram:00048c1a  st.b r14,0x14[r29]
ram:00048c1e  LAB_ram_00048c1e: ld.bu 0x12[r29],r13
ram:00048c22  cmp r0,r13
ram:00048c24  bne 0x00048c3e
ram:00048c26  jarl 0x00048506,lp
ram:00048c2a  ld.w 0x4[r10],r6
ram:00048c2e  mov 0x1,r7
ram:00048c30  jarl 0x0002ed06,lp
ram:00048c34  mov 0xccda4,r6
ram:00048c3a  jarl 0x0002ed62,lp
ram:00048c3e  LAB_ram_00048c3e: mov r28,r12
ram:00048c40  mov r12,r11
ram:00048c42  zxb r11
ram:00048c44  mov r11,r10
ram:00048c46  ld.w 0x18[sp],lp
ram:00048c4a  ld.w 0x8[sp],r29
ram:00048c4e  ld.w 0xc[sp],r28
ram:00048c52  ld.w 0x10[sp],r27
ram:00048c56  ld.w 0x14[sp],r26
ram:00048c5a  addi 0x1c,sp,sp
ram:00048c5e  jmp [lp]
*/
