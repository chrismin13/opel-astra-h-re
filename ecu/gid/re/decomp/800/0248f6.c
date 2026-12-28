// can_dtc_self_test @ ram:000248f6  (1264 bytes)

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
  
  FUN_ram_00027224(&uStack_2e,&cStack_2f);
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
  FUN_ram_00024ea4();
  bVar3 = DAT_ram_01003559 == '\0';
  DAT_ram_01003559 = DAT_ram_01003559 + -1;
  if (bVar3) {
    DAT_ram_01003559 = '2';
    eeprom_read(0x8e,abStack_28,4);
    eeprom_read(0x92,&uStack_22,2);
    eeprom_read(0x94,auStack_24,2);
    uVar2 = FUN_ram_00024f78(abStack_28,4);
    if ((((uVar2 < 2) || ((abStack_28[0] & 0x20) == 0)) || ((uStack_22 & 0x40) == 0)) ||
       (uVar2 = FUN_ram_00024f78(auStack_24,2), uVar2 < 2)) {
      uStack_10 = 6;
      uStack_c = 0;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    else {
      uStack_10 = 6;
      uStack_c = 1;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    if (DAT_ram_01044df5 < 0x40) {
      uStack_10 = 8;
      uStack_c = 1;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    else {
      uStack_10 = 8;
      uStack_c = 0;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    uVar2 = FUN_ram_0000dbf0(1);
    if (((uVar2 & 2) != 0) && (uVar2 = FUN_ram_0000dbf0(1), (uVar2 & 0x20) == 0)) {
      uStack_10 = 5;
      uStack_c = 1;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    if (DAT_ram_0100355a == '\0') {
      uStack_10 = 4;
      uStack_c = 1;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    else {
      uStack_10 = 4;
      uStack_c = 0;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    if ((~uStack_22 & DAT_ram_01044de6) == 0) {
      uStack_10 = 7;
      uStack_c = 1;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    else {
      uStack_10 = 7;
      uStack_c = 0;
      cs_post_message(0xce,auStack_1c,0x14);
    }
    DAT_ram_01003554 = DAT_ram_01003554 & ~DAT_ram_01044de6;
    FUN_ram_0002555a();
  }
  bVar3 = DAT_ram_01003557 == '\0';
  DAT_ram_01003557 = DAT_ram_01003557 + -1;
  if (bVar3) {
    DAT_ram_01003557 = '(';
    FUN_ram_000272e2(&uStack_2d,&cStack_2b);
    if (((DAT_ram_0100018a != '\0') && (299 < DAT_ram_01000188)) && (cStack_2b == '\0')) {
      for (uVar2 = 0; uVar2 < DAT_ram_01000014; uVar2 = uVar2 + 1 & 0xff) {
        iVar1 = FUN_ram_00024fc4((&DAT_ram_01000020)[uVar2 * 0xc]);
        if (iVar1 != 0) {
          (*(code *)(&DAT_ram_01000018)[uVar2 * 3])(&cStack_2c,auStack_20);
          uStack_c = -1 < (int)cStack_2c << 0x1e;
          uStack_10 = (&DAT_ram_0100001c)[uVar2 * 3];
          cs_post_message(0xce,auStack_1c,0x14);
        }
      }
    }
  }
  DAT_ram_01003558 = DAT_ram_01003558 + -1;
  if (DAT_ram_01003558 == '\0') {
    DAT_ram_01003558 = '\n';
    FUN_ram_000272e2(&uStack_2a,&cStack_2b);
    if (((DAT_ram_0100018a != '\0') && (299 < DAT_ram_01000188)) && (cStack_2b == '\0')) {
      uStack_c = 1;
      for (uVar2 = 0; uVar2 < DAT_ram_01000015; uVar2 = uVar2 + 1 & 0xff) {
        iVar1 = FUN_ram_00024fc4((&DAT_ram_01000068)[uVar2 * 0xc]);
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
ram:000248f6  addi -0x30,sp,sp
ram:000248fa  st.w lp,0x2c[sp]
ram:000248fe  st.w r29,0x28[sp]
ram:00024902  movea 0x2,sp,r6
ram:00024906  movea 0x1,sp,r7
ram:0002490a  jarl 0x00027224,lp
ram:0002490e  ld.bu 0x1[sp],r17
ram:00024912  movhi 0x100,r0,r16
ram:00024916  ld.bu 0x18b[r16],r16
ram:0002491a  cmp r16,r17
ram:0002491c  be 0x00024952
ram:0002491e  ld.bu 0x1[sp],r15
ram:00024922  cmp 0x2,r15
ram:00024924  bne 0x0002493c
ram:00024926  mov 0x0,r19
ram:00024928  movhi 0x100,r0,r1
ram:0002492c  st.h r19,0x188[r1]
ram:00024930  mov 0x1,r19
ram:00024932  movhi 0x100,r0,r1
ram:00024936  st.b r19,0x18a[r1]
ram:0002493a  br 0x00024946
ram:0002493c  LAB_ram_0002493c: mov 0x0,r19
ram:0002493e  movhi 0x100,r0,r1
ram:00024942  st.b r19,0x18a[r1]
ram:00024946  LAB_ram_00024946: ld.bu 0x1[sp],r19
ram:0002494a  movhi 0x100,r0,r1
ram:0002494e  st.b r19,0x18b[r1]
ram:00024952  LAB_ram_00024952: movhi 0x100,r0,r14
ram:00024956  ld.bu 0x18a[r14],r14
ram:0002495a  cmp r0,r14
ram:0002495c  be 0x00024998
ram:0002495e  movhi 0x100,r0,r13
ram:00024962  ld.hu 0x188[r13],r13
ram:00024966  addi -0x12d,r13,r0
ram:0002496a  bc 0x00024998
ram:0002496c  movhi 0x100,r0,r19
ram:00024970  ld.hu 0x188[r19],r19
ram:00024974  add 0x1,r19
ram:00024976  movhi 0x100,r0,r1
ram:0002497a  st.h r19,0x188[r1]
ram:0002497e  movhi 0x100,r0,r19
ram:00024982  ld.hu 0x188[r19],r19
ram:00024986  zxh r19
ram:00024988  movhi 0x100,r0,r1
ram:0002498c  st.h r19,0x188[r1]
ram:00024990  movhi 0x100,r0,r10
ram:00024994  ld.hu 0x188[r10],r10
ram:00024998  LAB_ram_00024998: jarl 0x00024ea4,lp
ram:0002499c  mov 0x1003559,r11
ram:000249a2  ld.bu 0x0[r11],r12
ram:000249a6  mov r12,r10
ram:000249a8  zxb r10
ram:000249aa  add -0x1,r12
ram:000249ac  st.b r12,0x0[r11]
ram:000249b0  mov r10,r11
ram:000249b2  cmp r0,r11
ram:000249b4  be 0x000249ba
ram:000249b6  jr 0x00024bba
ram:000249ba  LAB_ram_000249ba: movea 0x32,r0,r10
ram:000249be  movhi 0x100,r0,r1
ram:000249c2  st.b r10,0x3559[r1]
ram:000249c6  movea 0x8e,r0,r6
ram:000249ca  movea 0x8,sp,r7
ram:000249ce  mov 0x4,r8
ram:000249d0  jarl 0x0006aa30,lp
ram:000249d4  movea 0x92,r0,r6
ram:000249d8  movea 0xe,sp,r7
ram:000249dc  mov 0x2,r8
ram:000249de  jarl 0x0006aa30,lp
ram:000249e2  movea 0x94,r0,r6
ram:000249e6  movea 0xc,sp,r7
ram:000249ea  mov 0x2,r8
ram:000249ec  jarl 0x0006aa30,lp
ram:000249f0  movea 0x8,sp,r6
ram:000249f4  mov 0x4,r7
ram:000249f6  jarl 0x00024f78,lp
ram:000249fa  cmp 0x2,r10
ram:000249fc  bc 0x00024a24
ram:000249fe  ld.bu 0x8[sp],r16
ram:00024a02  andi 0x20,r16,r17
ram:00024a06  cmp r0,r17
ram:00024a08  be 0x00024a24
ram:00024a0a  ld.bu 0xe[sp],r14
ram:00024a0e  andi 0x40,r14,r15
ram:00024a12  cmp r0,r15
ram:00024a14  be 0x00024a24
ram:00024a16  movea 0xc,sp,r6
ram:00024a1a  mov 0x2,r7
ram:00024a1c  jarl 0x00024f78,lp
ram:00024a20  cmp 0x2,r10
ram:00024a22  bnc 0x00024a40
ram:00024a24  LAB_ram_00024a24: mov 0x6,r13
ram:00024a26  st.w r13,0x20[sp]
ram:00024a2a  st.b r0,0x24[sp]
ram:00024a2e  movea 0x14,sp,r7
ram:00024a32  movea 0xce,r0,r6
ram:00024a36  movea 0x14,r0,r8
ram:00024a3a  jarl 0x0003a4e6,lp
ram:00024a3e  br 0x00024a5c
ram:00024a40  LAB_ram_00024a40: mov 0x6,r12
ram:00024a42  st.w r12,0x20[sp]
ram:00024a46  mov 0x1,r11
ram:00024a48  st.b r11,0x24[sp]
ram:00024a4c  movea 0x14,sp,r7
ram:00024a50  movea 0xce,r0,r6
ram:00024a54  movea 0x14,r0,r8
ram:00024a58  jarl 0x0003a4e6,lp
ram:00024a5c  LAB_ram_00024a5c: movhi 0x104,r0,r10
ram:00024a60  ld.bu 0x4df5[r10],r10
ram:00024a64  addi -0x40,r10,r0
ram:00024a68  bnc 0x00024a86
ram:00024a6a  mov 0x8,r17
ram:00024a6c  st.w r17,0x20[sp]
ram:00024a70  st.b r0,0x24[sp]
ram:00024a74  movea 0x14,sp,r7
ram:00024a78  movea 0xce,r0,r6
ram:00024a7c  movea 0x14,r0,r8
ram:00024a80  jarl 0x0003a4e6,lp
ram:00024a84  br 0x00024aa2
ram:00024a86  LAB_ram_00024a86: mov 0x8,r16
ram:00024a88  st.w r16,0x20[sp]
ram:00024a8c  mov 0x1,r15
ram:00024a8e  st.b r15,0x24[sp]
ram:00024a92  movea 0x14,sp,r7
ram:00024a96  movea 0xce,r0,r6
ram:00024a9a  movea 0x14,r0,r8
ram:00024a9e  jarl 0x0003a4e6,lp
ram:00024aa2  LAB_ram_00024aa2: mov 0x1,r6
ram:00024aa4  jarl 0x0000dbf0,lp
ram:00024aa8  andi 0x2,r10,r10
ram:00024aac  cmp r0,r10
ram:00024aae  be 0x00024ab4
ram:00024ab0  mov 0x1,r10
ram:00024ab2  br 0x00024ab6
ram:00024ab4  LAB_ram_00024ab4: mov 0x0,r10
ram:00024ab6  LAB_ram_00024ab6: cmp r0,r10
ram:00024ab8  be 0x00024aee
ram:00024aba  mov 0x1,r6
ram:00024abc  jarl 0x0000dbf0,lp
ram:00024ac0  andi 0x20,r10,r10
ram:00024ac4  cmp r0,r10
ram:00024ac6  be 0x00024acc
ram:00024ac8  mov 0x1,r10
ram:00024aca  br 0x00024ace
ram:00024acc  LAB_ram_00024acc: mov 0x0,r10
ram:00024ace  LAB_ram_00024ace: cmp r0,r10
ram:00024ad0  bne 0x00024aee
ram:00024ad2  mov 0x5,r14
ram:00024ad4  st.w r14,0x20[sp]
ram:00024ad8  mov 0x1,r13
ram:00024ada  st.b r13,0x24[sp]
ram:00024ade  movea 0x14,sp,r7
ram:00024ae2  movea 0xce,r0,r6
ram:00024ae6  movea 0x14,r0,r8
ram:00024aea  jarl 0x0003a4e6,lp
ram:00024aee  LAB_ram_00024aee: movhi 0x100,r0,r12
ram:00024af2  ld.bu 0x355a[r12],r12
ram:00024af6  cmp r0,r12
ram:00024af8  be 0x00024b16
ram:00024afa  mov 0x4,r11
ram:00024afc  st.w r11,0x20[sp]
ram:00024b00  st.b r0,0x24[sp]
ram:00024b04  movea 0x14,sp,r7
ram:00024b08  movea 0xce,r0,r6
ram:00024b0c  movea 0x14,r0,r8
ram:00024b10  jarl 0x0003a4e6,lp
ram:00024b14  br 0x00024b32
ram:00024b16  LAB_ram_00024b16: mov 0x4,r10
ram:00024b18  st.w r10,0x20[sp]
ram:00024b1c  mov 0x1,r17
ram:00024b1e  st.b r17,0x24[sp]
ram:00024b22  movea 0x14,sp,r7
ram:00024b26  movea 0xce,r0,r6
ram:00024b2a  movea 0x14,r0,r8
ram:00024b2e  jarl 0x0003a4e6,lp
ram:00024b32  LAB_ram_00024b32: movhi 0x104,r0,r16
ram:00024b36  ld.hu 0x4de6[r16],r16
ram:00024b3a  movea 0xe,sp,r14
ram:00024b3e  addi 0x1,r14,r15
ram:00024b42  ld.bu 0x0[r15],r13
ram:00024b46  mov r13,r12
ram:00024b48  mov r12,r11
ram:00024b4a  shl 0x8,r11
ram:00024b4c  ld.bu 0xe[sp],r10
ram:00024b50  mov r10,r17
ram:00024b52  or r11,r17
ram:00024b54  mov r17,r15
ram:00024b56  zxh r15
ram:00024b58  mov r15,r14
ram:00024b5a  not r14,r13
ram:00024b5c  mov r13,r12
ram:00024b5e  and r16,r12
ram:00024b60  cmp r0,r12
ram:00024b62  be 0x00024b80
ram:00024b64  mov 0x7,r11
ram:00024b66  st.w r11,0x20[sp]
ram:00024b6a  st.b r0,0x24[sp]
ram:00024b6e  movea 0x14,sp,r7
ram:00024b72  movea 0xce,r0,r6
ram:00024b76  movea 0x14,r0,r8
ram:00024b7a  jarl 0x0003a4e6,lp
ram:00024b7e  br 0x00024b9c
ram:00024b80  LAB_ram_00024b80: mov 0x7,r10
ram:00024b82  st.w r10,0x20[sp]
ram:00024b86  mov 0x1,r17
ram:00024b88  st.b r17,0x24[sp]
ram:00024b8c  movea 0x14,sp,r7
ram:00024b90  movea 0xce,r0,r6
ram:00024b94  movea 0x14,r0,r8
ram:00024b98  jarl 0x0003a4e6,lp
ram:00024b9c  LAB_ram_00024b9c: movhi 0x104,r0,r16
ram:00024ba0  ld.hu 0x4de6[r16],r16
ram:00024ba4  not r16,r15
ram:00024ba6  mov 0x1003554,r10
ram:00024bac  ld.hu 0x0[r10],r14
ram:00024bb0  and r15,r14
ram:00024bb2  st.h r14,0x0[r10]
ram:00024bb6  jarl 0x0002555a,lp
ram:00024bba  LAB_ram_00024bba: mov 0x1003557,r11
ram:00024bc0  ld.bu 0x0[r11],r13
ram:00024bc4  mov r13,r10
ram:00024bc6  zxb r10
ram:00024bc8  add -0x1,r13
ram:00024bca  st.b r13,0x0[r11]
ram:00024bce  mov r10,r12
ram:00024bd0  cmp r0,r12
ram:00024bd2  bne 0x00024c9e
ram:00024bd4  movea 0x28,r0,r11
ram:00024bd8  movhi 0x100,r0,r1
ram:00024bdc  st.b r11,0x3557[r1]
ram:00024be0  movea 0x3,sp,r6
ram:00024be4  movea 0x5,sp,r7
ram:00024be8  jarl 0x000272e2,lp
ram:00024bec  movhi 0x100,r0,r10
ram:00024bf0  ld.bu 0x18a[r10],r10
ram:00024bf4  cmp r0,r10
ram:00024bf6  be 0x00024c9e
ram:00024bf8  movhi 0x100,r0,r17
ram:00024bfc  ld.hu 0x188[r17],r17
ram:00024c00  addi -0x12c,r17,r0
ram:00024c04  bnc 0x00024c9e
ram:00024c06  ld.bu 0x5[sp],r16
ram:00024c0a  cmp r0,r16
ram:00024c0c  bne 0x00024c9e
ram:00024c0e  mov 0x0,r29
ram:00024c10  br 0x00024c90
ram:00024c12  LAB_ram_00024c12: mulhi 0xc,r29,r15
ram:00024c16  mov 0x1000018,r13
ram:00024c1c  mov r15,r14
ram:00024c1e  add r13,r14
ram:00024c20  ld.bu 0x8[r14],r12
ram:00024c24  mov r12,r6
ram:00024c26  jarl 0x00024fc4,lp
ram:00024c2a  cmp r0,r10
ram:00024c2c  be 0x00024c8c
ram:00024c2e  mulhi 0xc,r29,r10
ram:00024c32  mov 0x1000018,r11
ram:00024c38  add r11,r10
ram:00024c3a  movea 0x10,sp,r7
ram:00024c3e  movea 0x4,sp,r6
ram:00024c42  ld.w 0x0[r10],r11
ram:00024c46  mov 0x24c4e,lp
ram:00024c4c  jmp [r11]
ram:00024c4e  ld.b 0x4[sp],r10
ram:00024c52  shl 0x1e,r10
ram:00024c54  shr 0x1f,r10
ram:00024c56  cmp r0,r10
ram:00024c58  be 0x00024c60
ram:00024c5a  st.b r0,0x24[sp]
ram:00024c5e  br 0x00024c66
ram:00024c60  LAB_ram_00024c60: mov 0x1,r17
ram:00024c62  st.b r17,0x24[sp]
ram:00024c66  LAB_ram_00024c66: mulhi 0xc,r29,r16
ram:00024c6a  mov 0x1000018,r14
ram:00024c70  mov r16,r15
ram:00024c72  add r14,r15
ram:00024c74  ld.w 0x4[r15],r13
ram:00024c78  st.w r13,0x20[sp]
ram:00024c7c  movea 0x14,sp,r7
ram:00024c80  movea 0xce,r0,r6
ram:00024c84  movea 0x14,r0,r8
ram:00024c88  jarl 0x0003a4e6,lp
ram:00024c8c  LAB_ram_00024c8c: add 0x1,r29
ram:00024c8e  zxb r29
ram:00024c90  LAB_ram_00024c90: mov r29,r12
ram:00024c92  movhi 0x100,r0,r11
ram:00024c96  ld.bu 0x14[r11],r11
ram:00024c9a  cmp r11,r12
ram:00024c9c  bc 0x00024c12
ram:00024c9e  LAB_ram_00024c9e: mov 0x1003558,r11
ram:00024ca4  ld.bu 0x0[r11],r10
ram:00024ca8  add -0x1,r10
ram:00024caa  st.b r10,0x0[r11]
ram:00024cae  movhi 0x100,r0,r17
ram:00024cb2  ld.bu 0x3558[r17],r17
ram:00024cb6  cmp r0,r17
ram:00024cb8  be 0x00024cbe
ram:00024cba  jr 0x00024dd8
ram:00024cbe  LAB_ram_00024cbe: mov 0xa,r16
ram:00024cc0  movhi 0x100,r0,r1
ram:00024cc4  st.b r16,0x3558[r1]
ram:00024cc8  movea 0x6,sp,r6
ram:00024ccc  movea 0x5,sp,r7
ram:00024cd0  jarl 0x000272e2,lp
ram:00024cd4  movhi 0x100,r0,r15
ram:00024cd8  ld.bu 0x18a[r15],r15
ram:00024cdc  cmp r0,r15
ram:00024cde  bne 0x00024ce4
ram:00024ce0  jr 0x00024dd8
ram:00024ce4  LAB_ram_00024ce4: movhi 0x100,r0,r14
ram:00024ce8  ld.hu 0x188[r14],r14
ram:00024cec  addi -0x12c,r14,r0
ram:00024cf0  bnc 0x00024dd8
ram:00024cf2  ld.bu 0x5[sp],r13
ram:00024cf6  cmp r0,r13
ram:00024cf8  bne 0x00024dd8
ram:00024cfa  mov 0x1,r12
ram:00024cfc  st.b r12,0x24[sp]
ram:00024d00  mov 0x0,r29
ram:00024d02  br 0x00024dca
ram:00024d04  LAB_ram_00024d04: mulhi 0xc,r29,r11
ram:00024d08  mov 0x1000060,r17
ram:00024d0e  mov r11,r10
ram:00024d10  add r17,r10
ram:00024d12  ld.bu 0x8[r10],r16
ram:00024d16  mov r16,r6
ram:00024d18  jarl 0x00024fc4,lp
ram:00024d1c  cmp r0,r10
ram:00024d1e  be 0x00024dc6
ram:00024d20  mulhi 0xc,r29,r10
ram:00024d24  mov 0x1000060,r11
ram:00024d2a  add r11,r10
ram:00024d2c  movea 0x10,sp,r7
ram:00024d30  movea 0x7,sp,r6
ram:00024d34  ld.w 0x0[r10],r15
ram:00024d38  mov 0x24d40,lp
ram:00024d3e  jmp [r15]
ram:00024d40  ld.b 0x7[sp],r15
ram:00024d44  mulhi 0xc,r29,r14
ram:00024d48  mov 0x1000060,r12
ram:00024d4e  mov r14,r13
ram:00024d50  add r12,r13
ram:00024d52  ld.bu 0x9[r13],r11
ram:00024d56  cmp r0,r11
ram:00024d58  be 0x00024d64
ram:00024d5a  mov r15,r10
ram:00024d5c  shl 0x1d,r10
ram:00024d5e  shr 0x1f,r10
ram:00024d60  cmp r0,r10
ram:00024d62  bne 0x00024d78
ram:00024d64  LAB_ram_00024d64: mov r15,r17
ram:00024d66  shl 0x1c,r17
ram:00024d68  shr 0x1f,r17
ram:00024d6a  cmp r0,r17
ram:00024d6c  bne 0x00024d78
ram:00024d6e  mov r15,r16
ram:00024d70  shl 0x1b,r16
ram:00024d72  shr 0x1f,r16
ram:00024d74  cmp r0,r16
ram:00024d76  be 0x00024d84
ram:00024d78  LAB_ram_00024d78: shl 0x1e,r15
ram:00024d7a  shr 0x1f,r15
ram:00024d7c  cmp r0,r15
ram:00024d7e  bne 0x00024d84
ram:00024d80  st.b r0,0x24[sp]
ram:00024d84  LAB_ram_00024d84: mulhi 0xc,r29,r14
ram:00024d88  mov 0x1000060,r12
ram:00024d8e  mov r14,r13
ram:00024d90  add r12,r13
ram:00024d92  ld.bu 0xa[r13],r11
ram:00024d96  cmp r0,r11
ram:00024d98  be 0x00024dc6
ram:00024d9a  mulhi 0xc,r29,r10
ram:00024d9e  mov 0x1000060,r16
ram:00024da4  mov r10,r17
ram:00024da6  add r16,r17
ram:00024da8  ld.w 0x4[r17],r15
ram:00024dac  st.w r15,0x20[sp]
ram:00024db0  movea 0x14,sp,r7
ram:00024db4  movea 0xce,r0,r6
ram:00024db8  movea 0x14,r0,r8
ram:00024dbc  jarl 0x0003a4e6,lp
ram:00024dc0  mov 0x1,r14
ram:00024dc2  st.b r14,0x24[sp]
ram:00024dc6  LAB_ram_00024dc6: add 0x1,r29
ram:00024dc8  zxb r29
ram:00024dca  LAB_ram_00024dca: mov r29,r13
ram:00024dcc  movhi 0x100,r0,r12
ram:00024dd0  ld.bu 0x15[r12],r12
ram:00024dd4  cmp r12,r13
ram:00024dd6  bc 0x00024d04
ram:00024dd8  LAB_ram_00024dd8: ld.w 0x2c[sp],lp
ram:00024ddc  ld.w 0x28[sp],r29
ram:00024de0  addi 0x30,sp,sp
ram:00024de4  jmp [lp]
*/
