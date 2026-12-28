// FUN_ram_000439e4 @ ram:000439e4  (752 bytes)

void FUN_ram_000439e4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  char cStack_4f;
  char cStack_4e;
  undefined1 uStack_4d;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  short sStack_3a;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [2];
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined4 uStack_18;
  char acStack_14 [2];
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  
  *(undefined1 *)(param_1 + 0xb6) = 0;
  uVar2 = FUN_ram_0002ec72(3);
  *(undefined4 *)(param_1 + 4) = uVar2;
  DAT_ram_010089b4 = 0;
  FUN_ram_0002ed06(*(undefined4 *)(param_1 + 4),4);
  log_printf("CDisplayControl Init() is called");
  iVar3 = eeprom_read(5,param_1 + 0x231,1);
  if (iVar3 == 0) {
    FUN_ram_0002ed06(*(undefined4 *)(param_1 + 4),2);
    log_printf("Reading Global Flags from EEPROM failed");
  }
  iVar3 = eeprom_read(0x132,&cStack_4f,1);
  if (iVar3 == 0) {
    cStack_4f = '\x1e';
  }
  iVar3 = eeprom_read(0x131,&cStack_4e,1);
  if (iVar3 == 0) {
    cStack_4e = '\x1e';
  }
  uStack_18 = 3;
  iVar3 = eeprom_read(0x12e,acStack_14,1);
  if (iVar3 == 0) {
    FUN_ram_0002ed06(*(undefined4 *)(param_1 + 4),2);
    log_printf("Reading LCD Master temp from EEPROM failed - using default %d",(int)acStack_14[0]);
    acStack_14[0] = '\0';
  }
  uStack_c = 0x3fa;
  uStack_e = 5;
  uStack_12 = 4;
  uStack_10 = 0x3fb;
  uStack_28 = 4;
  iVar3 = eeprom_read(0x12f,auStack_24,1);
  if (iVar3 == 0) {
    auStack_24[0] = 0;
  }
  uStack_1c = 0x3fa;
  uStack_1e = 5;
  uStack_22 = 4;
  uStack_20 = 0x3fb;
  local_38 = 1;
  iVar3 = eeprom_read(0x130,&uStack_34,1);
  if (iVar3 == 0) {
    uStack_34._0_2_ = (ushort)uStack_34 & 0xff00;
  }
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x3fa);
  uStack_34 = CONCAT22(4,(ushort)uStack_34);
  uStack_30 = 0x503fb;
  iVar3 = eeprom_read(0x135,&uStack_4d,1);
  if (iVar3 == 0) {
    uStack_4d = 0;
    iVar3 = FUN_ram_00042984();
    FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),2);
    log_printf("EEPROM read failed, using default offset for Temp_diff LED");
  }
  local_4c = local_38;
  uStack_48 = uStack_34;
  uStack_44 = uStack_30;
  uStack_40 = uStack_2c;
  uStack_3c = uStack_4d;
  FUN_ram_00045b60(param_1 + 0x13c,&uStack_18,&uStack_28,(int)(short)(cStack_4f * 100));
  *(int *)(param_1 + 0x120) = param_1 + 0x13c;
  sStack_3a = cStack_4e * 100;
  FUN_ram_000453e4(param_1 + 0x1d8,&local_4c);
  *(int *)(param_1 + 0x124) = param_1 + 0x1d8;
  DAT_ram_0100029c = 0;
  FUN_ram_00046a64(param_1 + 10);
  if (DAT_ram_01045470 == 0) {
    DAT_ram_01045470 = 1;
    FUN_ram_00042960(&DAT_ram_01045474);
  }
  FUN_ram_00048ce2(&DAT_ram_01045474);
  uVar2 = FUN_ram_000428d4();
  FUN_ram_0004a0ba(uVar2);
  gid_dimming_init(param_1 + 0x90);
  uVar1 = 0;
  do {
    pbVar4 = (byte *)(uVar1 + param_1 + 0x22c);
    *pbVar4 = *pbVar4 & 0xfb;
    pbVar4 = (byte *)(uVar1 + param_1 + 0x22c);
    *pbVar4 = *pbVar4 & 0xf7;
    pbVar4 = (byte *)(uVar1 + param_1 + 0x22c);
    *pbVar4 = *pbVar4 & 0xfe;
    pbVar4 = (byte *)(uVar1 + param_1 + 0x22c);
    *pbVar4 = *pbVar4 & 0xfd;
    *(undefined2 *)(uVar1 * 2 + param_1 + 0x128) = 0x7fff;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 5);
  *(undefined1 *)(param_1 + 0xb7) = 0;
  uVar2 = FUN_ram_00042984();
  FUN_ram_00044d28(uVar2);
  DAT_ram_0100029c = 0xe;
  FUN_ram_000a52c0(((int)*(char *)(param_1 + 0x231) & 7U) >> 2);
  DAT_ram_01000298 = 0xff;
  return;
}


/* ---- disassembly ----
ram:000439e4  addi -0x50,sp,sp
ram:000439e8  st.w lp,0x4c[sp]
ram:000439ec  st.w r29,0x48[sp]
ram:000439f0  mov r6,r29
ram:000439f2  st.b r0,0xb6[r29]
ram:000439f6  mov 0x3,r6
ram:000439f8  jarl 0x0002ec72,lp
ram:000439fc  st.w r10,0x4[r29]
ram:00043a00  movhi 0x101,r0,r1
ram:00043a04  st.w r0,-0x764c[r1]
ram:00043a08  ld.w 0x4[r29],r6
ram:00043a0c  mov 0x4,r7
ram:00043a0e  jarl 0x0002ed06,lp
ram:00043a12  mov 0xcb5e0,r6
ram:00043a18  jarl 0x0002ed62,lp
ram:00043a1c  movea 0x231,r29,r7
ram:00043a20  mov 0x5,r6
ram:00043a22  mov 0x1,r8
ram:00043a24  jarl 0x0006aa30,lp
ram:00043a28  cmp r0,r10
ram:00043a2a  bne 0x00043a40
ram:00043a2c  ld.w 0x4[r29],r6
ram:00043a30  mov 0x2,r7
ram:00043a32  jarl 0x0002ed06,lp
ram:00043a36  mov 0xcb578,r6
ram:00043a3c  jarl 0x0002ed62,lp
ram:00043a40  LAB_ram_00043a40: movea 0x1,sp,r7
ram:00043a44  movea 0x132,r0,r6
ram:00043a48  mov 0x1,r8
ram:00043a4a  jarl 0x0006aa30,lp
ram:00043a4e  cmp r0,r10
ram:00043a50  bne 0x00043a5a
ram:00043a52  movea 0x1e,r0,r17
ram:00043a56  st.b r17,0x1[sp]
ram:00043a5a  LAB_ram_00043a5a: movea 0x2,sp,r7
ram:00043a5e  movea 0x131,r0,r6
ram:00043a62  mov 0x1,r8
ram:00043a64  jarl 0x0006aa30,lp
ram:00043a68  cmp r0,r10
ram:00043a6a  bne 0x00043a74
ram:00043a6c  movea 0x1e,r0,r16
ram:00043a70  st.b r16,0x2[sp]
ram:00043a74  LAB_ram_00043a74: mov 0x3,r15
ram:00043a76  st.w r15,0x38[sp]
ram:00043a7a  movea 0x3c,sp,r7
ram:00043a7e  movea 0x12e,r0,r6
ram:00043a82  mov 0x1,r8
ram:00043a84  jarl 0x0006aa30,lp
ram:00043a88  cmp r0,r10
ram:00043a8a  bne 0x00043aaa
ram:00043a8c  ld.w 0x4[r29],r6
ram:00043a90  mov 0x2,r7
ram:00043a92  jarl 0x0002ed06,lp
ram:00043a96  ld.b 0x3c[sp],r14
ram:00043a9a  mov r14,r7
ram:00043a9c  mov 0xcb5a0,r6
ram:00043aa2  jarl 0x0002ed62,lp
ram:00043aa6  st.b r0,0x3c[sp]
ram:00043aaa  LAB_ram_00043aaa: movea 0x3fa,r0,r13
ram:00043aae  st.h r13,0x44[sp]
ram:00043ab2  mov 0x5,r12
ram:00043ab4  st.h r12,0x42[sp]
ram:00043ab8  mov 0x4,r11
ram:00043aba  st.h r11,0x3e[sp]
ram:00043abe  movea 0x3fb,r0,r10
ram:00043ac2  st.h r10,0x40[sp]
ram:00043ac6  mov 0x4,r17
ram:00043ac8  st.w r17,0x28[sp]
ram:00043acc  movea 0x2c,sp,r7
ram:00043ad0  movea 0x12f,r0,r6
ram:00043ad4  mov 0x1,r8
ram:00043ad6  jarl 0x0006aa30,lp
ram:00043ada  cmp r0,r10
ram:00043adc  bne 0x00043ae2
ram:00043ade  st.b r0,0x2c[sp]
ram:00043ae2  LAB_ram_00043ae2: movea 0x3fa,r0,r16
ram:00043ae6  st.h r16,0x34[sp]
ram:00043aea  mov 0x5,r15
ram:00043aec  st.h r15,0x32[sp]
ram:00043af0  mov 0x4,r14
ram:00043af2  st.h r14,0x2e[sp]
ram:00043af6  movea 0x3fb,r0,r13
ram:00043afa  st.h r13,0x30[sp]
ram:00043afe  mov 0x1,r12
ram:00043b00  st.w r12,0x18[sp]
ram:00043b04  movea 0x1c,sp,r7
ram:00043b08  movea 0x130,r0,r6
ram:00043b0c  mov 0x1,r8
ram:00043b0e  jarl 0x0006aa30,lp
ram:00043b12  cmp r0,r10
ram:00043b14  bne 0x00043b1a
ram:00043b16  st.b r0,0x1c[sp]
ram:00043b1a  LAB_ram_00043b1a: movea 0x3fa,r0,r11
ram:00043b1e  st.h r11,0x24[sp]
ram:00043b22  mov 0x5,r10
ram:00043b24  st.h r10,0x22[sp]
ram:00043b28  mov 0x4,r17
ram:00043b2a  st.h r17,0x1e[sp]
ram:00043b2e  movea 0x3fb,r0,r16
ram:00043b32  st.h r16,0x20[sp]
ram:00043b36  movea 0x3,sp,r7
ram:00043b3a  movea 0x135,r0,r6
ram:00043b3e  mov 0x1,r8
ram:00043b40  jarl 0x0006aa30,lp
ram:00043b44  cmp r0,r10
ram:00043b46  bne 0x00043b64
ram:00043b48  st.b r0,0x3[sp]
ram:00043b4c  jarl 0x00042984,lp
ram:00043b50  ld.w 0x4[r10],r6
ram:00043b54  mov 0x2,r7
ram:00043b56  jarl 0x0002ed06,lp
ram:00043b5a  mov 0xcb604,r6
ram:00043b60  jarl 0x0002ed62,lp
ram:00043b64  LAB_ram_00043b64: movea 0x18,sp,r15
ram:00043b68  movea 0x4,sp,r14
ram:00043b6c  ld.w 0x0[r15],r13
ram:00043b70  st.w r13,0x0[r14]
ram:00043b74  ld.w 0x4[r15],r12
ram:00043b78  st.w r12,0x4[r14]
ram:00043b7c  ld.w 0x8[r15],r11
ram:00043b80  st.w r11,0x8[r14]
ram:00043b84  ld.w 0xc[r15],r10
ram:00043b88  st.w r10,0xc[r14]
ram:00043b8c  ld.b 0x3[sp],r17
ram:00043b90  st.b r17,0x14[sp]
ram:00043b94  movea 0x13c,r29,r6
ram:00043b98  ld.b 0x1[sp],r16
ram:00043b9c  mov r16,r14
ram:00043b9e  mul 0x64,r14,r0
ram:00043ba2  mov r14,r15
ram:00043ba4  mov r15,r13
ram:00043ba6  sxh r13
ram:00043ba8  mov r13,r12
ram:00043baa  mov r12,r9
ram:00043bac  movea 0x38,sp,r7
ram:00043bb0  movea 0x28,sp,r8
ram:00043bb4  jarl 0x00045b60,lp
ram:00043bb8  movea 0x13c,r29,r11
ram:00043bbc  st.w r11,0x120[r29]
ram:00043bc0  ld.b 0x2[sp],r10
ram:00043bc4  mov r10,r16
ram:00043bc6  mul 0x64,r16,r0
ram:00043bca  mov r16,r17
ram:00043bcc  mov r17,r15
ram:00043bce  sxh r15
ram:00043bd0  st.h r15,0x16[sp]
ram:00043bd4  movea 0x1d8,r29,r6
ram:00043bd8  movea 0x4,sp,r7
ram:00043bdc  jarl 0x000453e4,lp
ram:00043be0  movea 0x120,r29,r13
ram:00043be4  addi 0x4,r13,r14
ram:00043be8  movea 0x1d8,r29,r12
ram:00043bec  st.w r12,0x0[r14]
ram:00043bf0  movhi 0x100,r0,r1
ram:00043bf4  st.b r0,0x29c[r1]
ram:00043bf8  movea 0xa,r29,r6
ram:00043bfc  jarl 0x00046a64,lp
ram:00043c00  movhi 0x104,r0,r11
ram:00043c04  ld.w 0x5470[r11],r11
ram:00043c08  cmp r0,r11
ram:00043c0a  bne 0x00043c20
ram:00043c0c  mov 0x1,r10
ram:00043c0e  movhi 0x104,r0,r1
ram:00043c12  st.w r10,0x5470[r1]
ram:00043c16  mov 0x1045474,r6
ram:00043c1c  jarl 0x00042960,lp
ram:00043c20  LAB_ram_00043c20: mov 0x1045474,r6
ram:00043c26  jarl 0x00048ce2,lp
ram:00043c2a  jarl 0x000428d4,lp
ram:00043c2e  mov r10,r6
ram:00043c30  jarl 0x0004a0ba,lp
ram:00043c34  movea 0x90,r29,r6
ram:00043c38  jarl 0x00047e26,lp
ram:00043c3c  mov 0x0,r9
ram:00043c3e  LAB_ram_00043c3e: movea 0x22c,r29,r16
ram:00043c42  mov r9,r17
ram:00043c44  add r16,r17
ram:00043c46  clr1 0x2,0x0[r17]
ram:00043c4a  movea 0x22c,r29,r14
ram:00043c4e  mov r9,r15
ram:00043c50  add r14,r15
ram:00043c52  clr1 0x3,0x0[r15]
ram:00043c56  movea 0x22c,r29,r12
ram:00043c5a  mov r9,r13
ram:00043c5c  add r12,r13
ram:00043c5e  clr1 0x0,0x0[r13]
ram:00043c62  movea 0x22c,r29,r10
ram:00043c66  mov r9,r11
ram:00043c68  add r10,r11
ram:00043c6a  clr1 0x1,0x0[r11]
ram:00043c6e  mov r9,r16
ram:00043c70  shl 0x1,r16
ram:00043c72  mov r16,r17
ram:00043c74  movea 0x128,r29,r14
ram:00043c78  mov r17,r15
ram:00043c7a  add r14,r15
ram:00043c7c  movea 0x7fff,r0,r13
ram:00043c80  st.h r13,0x0[r15]
ram:00043c84  add 0x1,r9
ram:00043c86  zxb r9
ram:00043c88  mov r9,r12
ram:00043c8a  cmp 0x5,r12
ram:00043c8c  bc 0x00043c3e
ram:00043c8e  st.b r0,0xb7[r29]
ram:00043c92  jarl 0x00042984,lp
ram:00043c96  mov r10,r6
ram:00043c98  jarl 0x00044d28,lp
ram:00043c9c  mov 0xe,r11
ram:00043c9e  movhi 0x100,r0,r1
ram:00043ca2  st.b r11,0x29c[r1]
ram:00043ca6  ld.b 0x231[r29],r10
ram:00043caa  shl 0x1d,r10
ram:00043cac  shr 0x1f,r10
ram:00043cae  mov r10,r17
ram:00043cb0  zxb r17
ram:00043cb2  mov r17,r16
ram:00043cb4  mov r16,r6
ram:00043cb6  jarl 0x000a52c0,lp
ram:00043cba  movea 0xff,r0,r15
ram:00043cbe  movhi 0x100,r0,r1
ram:00043cc2  st.w r15,0x298[r1]
ram:00043cc6  ld.w 0x4c[sp],lp
ram:00043cca  ld.w 0x48[sp],r29
ram:00043cce  addi 0x50,sp,sp
ram:00043cd2  jmp [lp]
*/
