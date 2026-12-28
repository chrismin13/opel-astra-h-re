// can_dtc_self_test @ ram:0002492e  (1264 bytes)

/* Self-test / DTC posting */

void can_dtc_self_test(void)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  char cStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  char cStack_2c;
  char cStack_2b;
  undefined1 uStack_2a;
  char cStack_29;
  byte abStack_28 [4];
  undefined1 auStack_24 [2];
  ushort uStack_22;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  FUN_ram_0002725c(&uStack_2e,&cStack_2f);
  if (cStack_2f != DAT_ram_0100018b) {
    DAT_ram_0100018a = cStack_2f == '\x02';
    if ((bool)DAT_ram_0100018a) {
      DAT_ram_01000188 = 0;
    }
    DAT_ram_0100018b = cStack_2f;
  }
  if ((DAT_ram_0100018a != '\0') && (DAT_ram_01000188 < 0x12d)) {
    DAT_ram_01000188 = DAT_ram_01000188 + 1;
  }
  FUN_ram_00024edc();
  bVar3 = DAT_ram_0100355d == '\0';
  DAT_ram_0100355d = DAT_ram_0100355d + -1;
  if (bVar3) {
    DAT_ram_0100355d = '2';
    eeprom_read(0x8e,abStack_28,4);
    eeprom_read(0x92,&uStack_22,2);
    eeprom_read(0x94,auStack_24,2);
    uVar2 = FUN_ram_00024fb0(abStack_28,4);
    if ((((uVar2 < 2) || ((abStack_28[0] & 0x20) == 0)) || ((uStack_22 & 0x40) == 0)) ||
       (uVar2 = FUN_ram_00024fb0(auStack_24,2), uVar2 < 2)) {
      uStack_10 = 5;
      uStack_c = 0;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    else {
      uStack_10 = 5;
      uStack_c = 1;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    if (DAT_ram_0104571d < 0x40) {
      uStack_10 = 7;
      uStack_c = 1;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    else {
      uStack_10 = 7;
      uStack_c = 0;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    uVar2 = FUN_ram_0000dbf0(1);
    if (((uVar2 & 2) != 0) && (uVar2 = FUN_ram_0000dbf0(1), (uVar2 & 0x20) == 0)) {
      uStack_10 = 4;
      uStack_c = 1;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    if (DAT_ram_0100355e == '\0') {
      uStack_10 = 3;
      uStack_c = 1;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    else {
      uStack_10 = 3;
      uStack_c = 0;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    if ((~uStack_22 & DAT_ram_0104570e) == 0) {
      uStack_10 = 6;
      uStack_c = 1;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    else {
      uStack_10 = 6;
      uStack_c = 0;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    DAT_ram_01003558 = DAT_ram_01003558 & ~DAT_ram_0104570e;
    FUN_ram_00025592();
  }
  bVar3 = DAT_ram_0100355b == '\0';
  DAT_ram_0100355b = DAT_ram_0100355b + -1;
  if (bVar3) {
    DAT_ram_0100355b = '(';
    FUN_ram_0002731a(&uStack_2d,&cStack_2b);
    if (((DAT_ram_0100018a != '\0') && (299 < DAT_ram_01000188)) && (cStack_2b == '\0')) {
      for (uVar2 = 0; uVar2 < DAT_ram_01000014; uVar2 = uVar2 + 1 & 0xff) {
        iVar1 = FUN_ram_00024ffc((&DAT_ram_01000020)[uVar2 * 0xc]);
        if (iVar1 != 0) {
          (*(code *)(&DAT_ram_01000018)[uVar2 * 3])(&cStack_2c,auStack_20);
          uStack_c = -1 < (int)cStack_2c << 0x1e;
          uStack_10 = (&DAT_ram_0100001c)[uVar2 * 3];
          cs_post_message(0xce,auStack_1c,0x14);
        }
      }
    }
  }
  DAT_ram_0100355c = DAT_ram_0100355c + -1;
  if (DAT_ram_0100355c == '\0') {
    DAT_ram_0100355c = '\n';
    FUN_ram_0002731a(&uStack_2a,&cStack_2b);
    if (((DAT_ram_0100018a != '\0') && (299 < DAT_ram_01000188)) && (cStack_2b == '\0')) {
      uStack_c = 1;
      for (uVar2 = 0; uVar2 < DAT_ram_01000015; uVar2 = uVar2 + 1 & 0xff) {
        iVar1 = FUN_ram_00024ffc((&DAT_ram_01000068)[uVar2 * 0xc]);
        if (iVar1 != 0) {
          (*(code *)(&DAT_ram_01000060)[uVar2 * 3])(&cStack_29,auStack_20);
          iVar1 = (int)cStack_29;
          if (((((&DAT_ram_01000069)[uVar2 * 0xc] != '\0') && (iVar1 << 0x1d < 0)) ||
              ((iVar1 << 0x1c < 0 || (iVar1 << 0x1b < 0)))) && (-1 < iVar1 << 0x1e)) {
            uStack_c = 0;
          }
          if ((&DAT_ram_0100006a)[uVar2 * 0xc] != '\0') {
            uStack_10 = (&DAT_ram_01000064)[uVar2 * 3];
            cs_post_message(0xce,auStack_1c,0x14);
            uStack_c = 1;
          }
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002492e  addi -0x30,sp,sp
ram:00024932  st.w lp,0x2c[sp]
ram:00024936  st.w r29,0x28[sp]
ram:0002493a  movea 0x2,sp,r6
ram:0002493e  movea 0x1,sp,r7
ram:00024942  jarl 0x0002725c,lp
ram:00024946  ld.bu 0x1[sp],r17
ram:0002494a  movhi 0x100,r0,r16
ram:0002494e  ld.bu 0x18b[r16],r16
ram:00024952  cmp r16,r17
ram:00024954  be 0x0002498a
ram:00024956  ld.bu 0x1[sp],r15
ram:0002495a  cmp 0x2,r15
ram:0002495c  bne 0x00024974
ram:0002495e  mov 0x0,r19
ram:00024960  movhi 0x100,r0,r1
ram:00024964  st.h r19,0x188[r1]
ram:00024968  mov 0x1,r19
ram:0002496a  movhi 0x100,r0,r1
ram:0002496e  st.b r19,0x18a[r1]
ram:00024972  br 0x0002497e
ram:00024974  LAB_ram_00024974: mov 0x0,r19
ram:00024976  movhi 0x100,r0,r1
ram:0002497a  st.b r19,0x18a[r1]
ram:0002497e  LAB_ram_0002497e: ld.bu 0x1[sp],r19
ram:00024982  movhi 0x100,r0,r1
ram:00024986  st.b r19,0x18b[r1]
ram:0002498a  LAB_ram_0002498a: movhi 0x100,r0,r14
ram:0002498e  ld.bu 0x18a[r14],r14
ram:00024992  cmp r0,r14
ram:00024994  be 0x000249d0
ram:00024996  movhi 0x100,r0,r13
ram:0002499a  ld.hu 0x188[r13],r13
ram:0002499e  addi -0x12d,r13,r0
ram:000249a2  bc 0x000249d0
ram:000249a4  movhi 0x100,r0,r19
ram:000249a8  ld.hu 0x188[r19],r19
ram:000249ac  add 0x1,r19
ram:000249ae  movhi 0x100,r0,r1
ram:000249b2  st.h r19,0x188[r1]
ram:000249b6  movhi 0x100,r0,r19
ram:000249ba  ld.hu 0x188[r19],r19
ram:000249be  zxh r19
ram:000249c0  movhi 0x100,r0,r1
ram:000249c4  st.h r19,0x188[r1]
ram:000249c8  movhi 0x100,r0,r10
ram:000249cc  ld.hu 0x188[r10],r10
ram:000249d0  LAB_ram_000249d0: jarl 0x00024edc,lp
ram:000249d4  mov 0x100355d,r11
ram:000249da  ld.bu 0x0[r11],r12
ram:000249de  mov r12,r10
ram:000249e0  zxb r10
ram:000249e2  add -0x1,r12
ram:000249e4  st.b r12,0x0[r11]
ram:000249e8  mov r10,r11
ram:000249ea  cmp r0,r11
ram:000249ec  be 0x000249f2
ram:000249ee  jr 0x00024bf2
ram:000249f2  LAB_ram_000249f2: movea 0x32,r0,r10
ram:000249f6  movhi 0x100,r0,r1
ram:000249fa  st.b r10,0x355d[r1]
ram:000249fe  movea 0x8e,r0,r6
ram:00024a02  movea 0x8,sp,r7
ram:00024a06  mov 0x4,r8
ram:00024a08  jarl 0x0006aab0,lp
ram:00024a0c  movea 0x92,r0,r6
ram:00024a10  movea 0xe,sp,r7
ram:00024a14  mov 0x2,r8
ram:00024a16  jarl 0x0006aab0,lp
ram:00024a1a  movea 0x94,r0,r6
ram:00024a1e  movea 0xc,sp,r7
ram:00024a22  mov 0x2,r8
ram:00024a24  jarl 0x0006aab0,lp
ram:00024a28  movea 0x8,sp,r6
ram:00024a2c  mov 0x4,r7
ram:00024a2e  jarl 0x00024fb0,lp
ram:00024a32  cmp 0x2,r10
ram:00024a34  bc 0x00024a5c
ram:00024a36  ld.bu 0x8[sp],r16
ram:00024a3a  andi 0x20,r16,r17
ram:00024a3e  cmp r0,r17
ram:00024a40  be 0x00024a5c
ram:00024a42  ld.bu 0xe[sp],r14
ram:00024a46  andi 0x40,r14,r15
ram:00024a4a  cmp r0,r15
ram:00024a4c  be 0x00024a5c
ram:00024a4e  movea 0xc,sp,r6
ram:00024a52  mov 0x2,r7
ram:00024a54  jarl 0x00024fb0,lp
ram:00024a58  cmp 0x2,r10
ram:00024a5a  bnc 0x00024a78
ram:00024a5c  LAB_ram_00024a5c: mov 0x5,r13
ram:00024a5e  st.w r13,0x20[sp]
ram:00024a62  st.b r0,0x24[sp]
ram:00024a66  movea 0x14,sp,r7
ram:00024a6a  movea 0xce,r0,r6
ram:00024a6e  movea 0x14,r0,r8
ram:00024a72  jarl 0x0003a250,lp
ram:00024a76  br 0x00024a94
ram:00024a78  LAB_ram_00024a78: mov 0x5,r12
ram:00024a7a  st.w r12,0x20[sp]
ram:00024a7e  mov 0x1,r11
ram:00024a80  st.b r11,0x24[sp]
ram:00024a84  movea 0x14,sp,r7
ram:00024a88  movea 0xce,r0,r6
ram:00024a8c  movea 0x14,r0,r8
ram:00024a90  jarl 0x0003a250,lp
ram:00024a94  LAB_ram_00024a94: movhi 0x104,r0,r10
ram:00024a98  ld.bu 0x571d[r10],r10
ram:00024a9c  addi -0x40,r10,r0
ram:00024aa0  bnc 0x00024abe
ram:00024aa2  mov 0x7,r17
ram:00024aa4  st.w r17,0x20[sp]
ram:00024aa8  st.b r0,0x24[sp]
ram:00024aac  movea 0x14,sp,r7
ram:00024ab0  movea 0xce,r0,r6
ram:00024ab4  movea 0x14,r0,r8
ram:00024ab8  jarl 0x0003a250,lp
ram:00024abc  br 0x00024ada
ram:00024abe  LAB_ram_00024abe: mov 0x7,r16
ram:00024ac0  st.w r16,0x20[sp]
ram:00024ac4  mov 0x1,r15
ram:00024ac6  st.b r15,0x24[sp]
ram:00024aca  movea 0x14,sp,r7
ram:00024ace  movea 0xce,r0,r6
ram:00024ad2  movea 0x14,r0,r8
ram:00024ad6  jarl 0x0003a250,lp
ram:00024ada  LAB_ram_00024ada: mov 0x1,r6
ram:00024adc  jarl 0x0000dbf0,lp
ram:00024ae0  andi 0x2,r10,r10
ram:00024ae4  cmp r0,r10
ram:00024ae6  be 0x00024aec
ram:00024ae8  mov 0x1,r10
ram:00024aea  br 0x00024aee
ram:00024aec  LAB_ram_00024aec: mov 0x0,r10
ram:00024aee  LAB_ram_00024aee: cmp r0,r10
ram:00024af0  be 0x00024b26
ram:00024af2  mov 0x1,r6
ram:00024af4  jarl 0x0000dbf0,lp
ram:00024af8  andi 0x20,r10,r10
ram:00024afc  cmp r0,r10
ram:00024afe  be 0x00024b04
ram:00024b00  mov 0x1,r10
ram:00024b02  br 0x00024b06
ram:00024b04  LAB_ram_00024b04: mov 0x0,r10
ram:00024b06  LAB_ram_00024b06: cmp r0,r10
ram:00024b08  bne 0x00024b26
ram:00024b0a  mov 0x4,r14
ram:00024b0c  st.w r14,0x20[sp]
ram:00024b10  mov 0x1,r13
ram:00024b12  st.b r13,0x24[sp]
ram:00024b16  movea 0x14,sp,r7
ram:00024b1a  movea 0xce,r0,r6
ram:00024b1e  movea 0x14,r0,r8
ram:00024b22  jarl 0x0003a250,lp
ram:00024b26  LAB_ram_00024b26: movhi 0x100,r0,r12
ram:00024b2a  ld.bu 0x355e[r12],r12
ram:00024b2e  cmp r0,r12
ram:00024b30  be 0x00024b4e
ram:00024b32  mov 0x3,r11
ram:00024b34  st.w r11,0x20[sp]
ram:00024b38  st.b r0,0x24[sp]
ram:00024b3c  movea 0x14,sp,r7
ram:00024b40  movea 0xce,r0,r6
ram:00024b44  movea 0x14,r0,r8
ram:00024b48  jarl 0x0003a250,lp
ram:00024b4c  br 0x00024b6a
ram:00024b4e  LAB_ram_00024b4e: mov 0x3,r10
ram:00024b50  st.w r10,0x20[sp]
ram:00024b54  mov 0x1,r17
ram:00024b56  st.b r17,0x24[sp]
ram:00024b5a  movea 0x14,sp,r7
ram:00024b5e  movea 0xce,r0,r6
ram:00024b62  movea 0x14,r0,r8
ram:00024b66  jarl 0x0003a250,lp
ram:00024b6a  LAB_ram_00024b6a: movhi 0x104,r0,r16
ram:00024b6e  ld.hu 0x570e[r16],r16
ram:00024b72  movea 0xe,sp,r14
ram:00024b76  addi 0x1,r14,r15
ram:00024b7a  ld.bu 0x0[r15],r13
ram:00024b7e  mov r13,r12
ram:00024b80  mov r12,r11
ram:00024b82  shl 0x8,r11
ram:00024b84  ld.bu 0xe[sp],r10
ram:00024b88  mov r10,r17
ram:00024b8a  or r11,r17
ram:00024b8c  mov r17,r15
ram:00024b8e  zxh r15
ram:00024b90  mov r15,r14
ram:00024b92  not r14,r13
ram:00024b94  mov r13,r12
ram:00024b96  and r16,r12
ram:00024b98  cmp r0,r12
ram:00024b9a  be 0x00024bb8
ram:00024b9c  mov 0x6,r11
ram:00024b9e  st.w r11,0x20[sp]
ram:00024ba2  st.b r0,0x24[sp]
ram:00024ba6  movea 0x14,sp,r7
ram:00024baa  movea 0xce,r0,r6
ram:00024bae  movea 0x14,r0,r8
ram:00024bb2  jarl 0x0003a250,lp
ram:00024bb6  br 0x00024bd4
ram:00024bb8  LAB_ram_00024bb8: mov 0x6,r10
ram:00024bba  st.w r10,0x20[sp]
ram:00024bbe  mov 0x1,r17
ram:00024bc0  st.b r17,0x24[sp]
ram:00024bc4  movea 0x14,sp,r7
ram:00024bc8  movea 0xce,r0,r6
ram:00024bcc  movea 0x14,r0,r8
ram:00024bd0  jarl 0x0003a250,lp
ram:00024bd4  LAB_ram_00024bd4: movhi 0x104,r0,r16
ram:00024bd8  ld.hu 0x570e[r16],r16
ram:00024bdc  not r16,r15
ram:00024bde  mov 0x1003558,r10
ram:00024be4  ld.hu 0x0[r10],r14
ram:00024be8  and r15,r14
ram:00024bea  st.h r14,0x0[r10]
ram:00024bee  jarl 0x00025592,lp
ram:00024bf2  LAB_ram_00024bf2: mov 0x100355b,r11
ram:00024bf8  ld.bu 0x0[r11],r13
ram:00024bfc  mov r13,r10
ram:00024bfe  zxb r10
ram:00024c00  add -0x1,r13
ram:00024c02  st.b r13,0x0[r11]
ram:00024c06  mov r10,r12
ram:00024c08  cmp r0,r12
ram:00024c0a  bne 0x00024cd6
ram:00024c0c  movea 0x28,r0,r11
ram:00024c10  movhi 0x100,r0,r1
ram:00024c14  st.b r11,0x355b[r1]
ram:00024c18  movea 0x3,sp,r6
ram:00024c1c  movea 0x5,sp,r7
ram:00024c20  jarl 0x0002731a,lp
ram:00024c24  movhi 0x100,r0,r10
ram:00024c28  ld.bu 0x18a[r10],r10
ram:00024c2c  cmp r0,r10
ram:00024c2e  be 0x00024cd6
ram:00024c30  movhi 0x100,r0,r17
ram:00024c34  ld.hu 0x188[r17],r17
ram:00024c38  addi -0x12c,r17,r0
ram:00024c3c  bnc 0x00024cd6
ram:00024c3e  ld.bu 0x5[sp],r16
ram:00024c42  cmp r0,r16
ram:00024c44  bne 0x00024cd6
ram:00024c46  mov 0x0,r29
ram:00024c48  br 0x00024cc8
ram:00024c4a  LAB_ram_00024c4a: mulhi 0xc,r29,r15
ram:00024c4e  mov 0x1000018,r13
ram:00024c54  mov r15,r14
ram:00024c56  add r13,r14
ram:00024c58  ld.bu 0x8[r14],r12
ram:00024c5c  mov r12,r6
ram:00024c5e  jarl 0x00024ffc,lp
ram:00024c62  cmp r0,r10
ram:00024c64  be 0x00024cc4
ram:00024c66  mulhi 0xc,r29,r10
ram:00024c6a  mov 0x1000018,r11
ram:00024c70  add r11,r10
ram:00024c72  movea 0x10,sp,r7
ram:00024c76  movea 0x4,sp,r6
ram:00024c7a  ld.w 0x0[r10],r11
ram:00024c7e  mov 0x24c86,lp
ram:00024c84  jmp [r11]
ram:00024c86  ld.b 0x4[sp],r10
ram:00024c8a  shl 0x1e,r10
ram:00024c8c  shr 0x1f,r10
ram:00024c8e  cmp r0,r10
ram:00024c90  be 0x00024c98
ram:00024c92  st.b r0,0x24[sp]
ram:00024c96  br 0x00024c9e
ram:00024c98  LAB_ram_00024c98: mov 0x1,r17
ram:00024c9a  st.b r17,0x24[sp]
ram:00024c9e  LAB_ram_00024c9e: mulhi 0xc,r29,r16
ram:00024ca2  mov 0x1000018,r14
ram:00024ca8  mov r16,r15
ram:00024caa  add r14,r15
ram:00024cac  ld.w 0x4[r15],r13
ram:00024cb0  st.w r13,0x20[sp]
ram:00024cb4  movea 0x14,sp,r7
ram:00024cb8  movea 0xce,r0,r6
ram:00024cbc  movea 0x14,r0,r8
ram:00024cc0  jarl 0x0003a250,lp
ram:00024cc4  LAB_ram_00024cc4: add 0x1,r29
ram:00024cc6  zxb r29
ram:00024cc8  LAB_ram_00024cc8: mov r29,r12
ram:00024cca  movhi 0x100,r0,r11
ram:00024cce  ld.bu 0x14[r11],r11
ram:00024cd2  cmp r11,r12
ram:00024cd4  bc 0x00024c4a
ram:00024cd6  LAB_ram_00024cd6: mov 0x100355c,r11
ram:00024cdc  ld.bu 0x0[r11],r10
ram:00024ce0  add -0x1,r10
ram:00024ce2  st.b r10,0x0[r11]
ram:00024ce6  movhi 0x100,r0,r17
ram:00024cea  ld.bu 0x355c[r17],r17
ram:00024cee  cmp r0,r17
ram:00024cf0  be 0x00024cf6
ram:00024cf2  jr 0x00024e10
ram:00024cf6  LAB_ram_00024cf6: mov 0xa,r16
ram:00024cf8  movhi 0x100,r0,r1
ram:00024cfc  st.b r16,0x355c[r1]
ram:00024d00  movea 0x6,sp,r6
ram:00024d04  movea 0x5,sp,r7
ram:00024d08  jarl 0x0002731a,lp
ram:00024d0c  movhi 0x100,r0,r15
ram:00024d10  ld.bu 0x18a[r15],r15
ram:00024d14  cmp r0,r15
ram:00024d16  bne 0x00024d1c
ram:00024d18  jr 0x00024e10
ram:00024d1c  LAB_ram_00024d1c: movhi 0x100,r0,r14
ram:00024d20  ld.hu 0x188[r14],r14
ram:00024d24  addi -0x12c,r14,r0
ram:00024d28  bnc 0x00024e10
ram:00024d2a  ld.bu 0x5[sp],r13
ram:00024d2e  cmp r0,r13
ram:00024d30  bne 0x00024e10
ram:00024d32  mov 0x1,r12
ram:00024d34  st.b r12,0x24[sp]
ram:00024d38  mov 0x0,r29
ram:00024d3a  br 0x00024e02
ram:00024d3c  LAB_ram_00024d3c: mulhi 0xc,r29,r11
ram:00024d40  mov 0x1000060,r17
ram:00024d46  mov r11,r10
ram:00024d48  add r17,r10
ram:00024d4a  ld.bu 0x8[r10],r16
ram:00024d4e  mov r16,r6
ram:00024d50  jarl 0x00024ffc,lp
ram:00024d54  cmp r0,r10
ram:00024d56  be 0x00024dfe
ram:00024d58  mulhi 0xc,r29,r10
ram:00024d5c  mov 0x1000060,r11
ram:00024d62  add r11,r10
ram:00024d64  movea 0x10,sp,r7
ram:00024d68  movea 0x7,sp,r6
ram:00024d6c  ld.w 0x0[r10],r15
ram:00024d70  mov 0x24d78,lp
ram:00024d76  jmp [r15]
ram:00024d78  ld.b 0x7[sp],r15
ram:00024d7c  mulhi 0xc,r29,r14
ram:00024d80  mov 0x1000060,r12
ram:00024d86  mov r14,r13
ram:00024d88  add r12,r13
ram:00024d8a  ld.bu 0x9[r13],r11
ram:00024d8e  cmp r0,r11
ram:00024d90  be 0x00024d9c
ram:00024d92  mov r15,r10
ram:00024d94  shl 0x1d,r10
ram:00024d96  shr 0x1f,r10
ram:00024d98  cmp r0,r10
ram:00024d9a  bne 0x00024db0
ram:00024d9c  LAB_ram_00024d9c: mov r15,r17
ram:00024d9e  shl 0x1c,r17
ram:00024da0  shr 0x1f,r17
ram:00024da2  cmp r0,r17
ram:00024da4  bne 0x00024db0
ram:00024da6  mov r15,r16
ram:00024da8  shl 0x1b,r16
ram:00024daa  shr 0x1f,r16
ram:00024dac  cmp r0,r16
ram:00024dae  be 0x00024dbc
ram:00024db0  LAB_ram_00024db0: shl 0x1e,r15
ram:00024db2  shr 0x1f,r15
ram:00024db4  cmp r0,r15
ram:00024db6  bne 0x00024dbc
ram:00024db8  st.b r0,0x24[sp]
ram:00024dbc  LAB_ram_00024dbc: mulhi 0xc,r29,r14
ram:00024dc0  mov 0x1000060,r12
ram:00024dc6  mov r14,r13
ram:00024dc8  add r12,r13
ram:00024dca  ld.bu 0xa[r13],r11
ram:00024dce  cmp r0,r11
ram:00024dd0  be 0x00024dfe
ram:00024dd2  mulhi 0xc,r29,r10
ram:00024dd6  mov 0x1000060,r16
ram:00024ddc  mov r10,r17
ram:00024dde  add r16,r17
ram:00024de0  ld.w 0x4[r17],r15
ram:00024de4  st.w r15,0x20[sp]
ram:00024de8  movea 0x14,sp,r7
ram:00024dec  movea 0xce,r0,r6
ram:00024df0  movea 0x14,r0,r8
ram:00024df4  jarl 0x0003a250,lp
ram:00024df8  mov 0x1,r14
ram:00024dfa  st.b r14,0x24[sp]
ram:00024dfe  LAB_ram_00024dfe: add 0x1,r29
ram:00024e00  zxb r29
ram:00024e02  LAB_ram_00024e02: mov r29,r13
ram:00024e04  movhi 0x100,r0,r12
ram:00024e08  ld.bu 0x15[r12],r12
ram:00024e0c  cmp r12,r13
ram:00024e0e  bc 0x00024d3c
ram:00024e10  LAB_ram_00024e10: ld.w 0x2c[sp],lp
ram:00024e14  ld.w 0x28[sp],r29
ram:00024e18  addi 0x30,sp,sp
ram:00024e1c  jmp [lp]
*/
