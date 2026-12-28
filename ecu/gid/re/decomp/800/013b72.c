// FUN_ram_00013b72 @ ram:00013b72  (632 bytes)

void FUN_ram_00013b72(void)

{
  int iVar1;
  
  FUN_ram_0000a558();
  FUN_ram_00013948();
  if (DAT_ram_01003100 == 0) {
    FUN_ram_000122b4();
    FUN_ram_00012476();
    if ((DAT_ram_010030f8 & 2) == 0) {
      FUN_ram_0000a526();
      return;
    }
    FUN_ram_00012ff6();
    DAT_ram_01003100 = 1;
    DAT_ram_0100310f = '\x13';
    FUN_ram_00012c26();
  }
  if (DAT_ram_01003100 == 1) {
    if ((DAT_ram_010030f8 & 1) == 0) {
      DAT_ram_0100310f = DAT_ram_0100310f + -1;
      if (DAT_ram_0100310f < '\x01') {
        DAT_ram_01003100 = 0;
        DAT_ram_01044df4 = DAT_ram_01044df4 | 0x10;
      }
      FUN_ram_0000a526();
      return;
    }
    FUN_ram_00012f48();
    if ((DAT_ram_01044df4 & 3) != 0) {
      FUN_ram_0000a526();
      return;
    }
    DAT_ram_01003100 = 2;
    FUN_ram_00012b38();
    iVar1 = FUN_ram_000a57d6();
    if (iVar1 == 0) {
      DAT_ram_01003106 = 199;
      DAT_ram_01003114 = DAT_ram_01003114 | 3;
      DAT_ram_0100310d = 0x10;
    }
    else {
      DAT_ram_0100310d = 0x10;
      DAT_ram_01003114 = DAT_ram_01003114 | 3;
      DAT_ram_01003106 = 0x10;
    }
  }
  if (DAT_ram_01003100 == 2) {
    if ((DAT_ram_010030f8 & 4) != 0) {
      FUN_ram_000130ca();
    }
    if ((DAT_ram_01003113 & 1) == 0) {
      FUN_ram_0000a526();
      return;
    }
    if (((DAT_ram_01003112 & 4) == 0) &&
       (((DAT_ram_01003111 & 1) != 0 || ((DAT_ram_01003110 & 0x80) != 0)))) {
      DAT_ram_01003127 = 0;
      DAT_ram_01003100 = 3;
    }
    else {
      DAT_ram_01003127 = 0x28;
      DAT_ram_01003114 = DAT_ram_01003114 & 0xfd;
      DAT_ram_01003113 = DAT_ram_01003113 & 0xfd;
      DAT_ram_01003106 = 0;
      DAT_ram_01003100 = 4;
    }
  }
  if (DAT_ram_01003100 == 3) {
    if ((DAT_ram_010030f8 & 4) != 0) {
      FUN_ram_000130ca();
    }
    if ((DAT_ram_01003112 & 2) == 0) {
      if ((DAT_ram_01003113 & 2) == 0) {
        FUN_ram_0000a526();
        return;
      }
      DAT_ram_01003113 = DAT_ram_01003113 & 0xfd;
      DAT_ram_01003100 = 4;
    }
    else {
      DAT_ram_01003127 = 0x28;
      DAT_ram_01003114 = DAT_ram_01003114 & 0xfd;
      DAT_ram_01003113 = DAT_ram_01003113 & 0xfd;
      DAT_ram_01003106 = 0;
      DAT_ram_01003100 = 4;
    }
  }
  if (DAT_ram_01003100 == 4) {
    FUN_ram_000134e2();
    FUN_ram_000125fe();
    FUN_ram_00012850();
    FUN_ram_00012b38();
    DAT_ram_01003100 = 5;
    FUN_ram_0000a526();
  }
  else {
    if (DAT_ram_01003100 == 5) {
      FUN_ram_000124b8();
    }
    FUN_ram_0000a526();
  }
  return;
}


/* ---- disassembly ----
ram:00013b72  add -0x4,sp
ram:00013b74  st.w lp,0x0[sp]
ram:00013b78  jarl 0x0000a558,lp
ram:00013b7c  jarl 0x00013948,lp
ram:00013b80  movhi 0x100,r0,r17
ram:00013b84  ld.w 0x3100[r17],r17
ram:00013b88  cmp r0,r17
ram:00013b8a  bne 0x00013bc6
ram:00013b8c  jarl 0x000122b4,lp
ram:00013b90  jarl 0x00012476,lp
ram:00013b94  movhi 0x100,r0,r1
ram:00013b98  tst1 0x1,0x30f8[r1]
ram:00013b9c  be 0x00013bbe
ram:00013b9e  jarl 0x00012ff6,lp
ram:00013ba2  mov 0x1,r16
ram:00013ba4  movhi 0x100,r0,r1
ram:00013ba8  st.w r16,0x3100[r1]
ram:00013bac  movea 0x13,r0,r15
ram:00013bb0  movhi 0x100,r0,r1
ram:00013bb4  st.b r15,0x310f[r1]
ram:00013bb8  jarl 0x00012c26,lp
ram:00013bbc  br 0x00013bc6
ram:00013bbe  LAB_ram_00013bbe: jarl 0x0000a526,lp
ram:00013bc2  jr 0x00013de2
ram:00013bc6  LAB_ram_00013bc6: movhi 0x100,r0,r14
ram:00013bca  ld.w 0x3100[r14],r14
ram:00013bce  cmp 0x1,r14
ram:00013bd0  bne 0x00013c94
ram:00013bd2  movhi 0x100,r0,r1
ram:00013bd6  tst1 0x0,0x30f8[r1]
ram:00013bda  be 0x00013bf2
ram:00013bdc  jarl 0x00012f48,lp
ram:00013be0  movhi 0x104,r0,r13
ram:00013be4  ld.b 0x4df4[r13],r13
ram:00013be8  andi 0x3,r13,r13
ram:00013bec  cmp r0,r13
ram:00013bee  bne 0x00013c3a
ram:00013bf0  br 0x00013c22
ram:00013bf2  LAB_ram_00013bf2: mov 0x100310f,r11
ram:00013bf8  ld.b 0x0[r11],r10
ram:00013bfc  add -0x1,r10
ram:00013bfe  sxb r10
ram:00013c00  st.b r10,0x0[r11]
ram:00013c04  mov r10,r12
ram:00013c06  cmp r0,r12
ram:00013c08  bgt 0x00013c1a
ram:00013c0a  movhi 0x100,r0,r1
ram:00013c0e  st.w r0,0x3100[r1]
ram:00013c12  movhi 0x104,r0,r1
ram:00013c16  set1 0x4,0x4df4[r1]
ram:00013c1a  LAB_ram_00013c1a: jarl 0x0000a526,lp
ram:00013c1e  jr 0x00013de2
ram:00013c22  LAB_ram_00013c22: mov 0x2,r11
ram:00013c24  movhi 0x100,r0,r1
ram:00013c28  st.w r11,0x3100[r1]
ram:00013c2c  jarl 0x00012b38,lp
ram:00013c30  jarl 0x000a57d6,lp
ram:00013c34  cmp r0,r10
ram:00013c36  be 0x00013c6c
ram:00013c38  br 0x00013c42
ram:00013c3a  LAB_ram_00013c3a: jarl 0x0000a526,lp
ram:00013c3e  jr 0x00013de2
ram:00013c42  LAB_ram_00013c42: movhi 0x100,r0,r1
ram:00013c46  set1 0x0,0x3114[r1]
ram:00013c4a  movea 0x10,r0,r10
ram:00013c4e  movhi 0x100,r0,r1
ram:00013c52  st.b r10,0x310d[r1]
ram:00013c56  movhi 0x100,r0,r1
ram:00013c5a  set1 0x1,0x3114[r1]
ram:00013c5e  movea 0x10,r0,r17
ram:00013c62  movhi 0x100,r0,r1
ram:00013c66  st.h r17,0x3106[r1]
ram:00013c6a  br 0x00013c94
ram:00013c6c  LAB_ram_00013c6c: movhi 0x100,r0,r1
ram:00013c70  set1 0x1,0x3114[r1]
ram:00013c74  movea 0xc7,r0,r16
ram:00013c78  movhi 0x100,r0,r1
ram:00013c7c  st.h r16,0x3106[r1]
ram:00013c80  movhi 0x100,r0,r1
ram:00013c84  set1 0x0,0x3114[r1]
ram:00013c88  movea 0x10,r0,r15
ram:00013c8c  movhi 0x100,r0,r1
ram:00013c90  st.b r15,0x310d[r1]
ram:00013c94  LAB_ram_00013c94: movhi 0x100,r0,r14
ram:00013c98  ld.w 0x3100[r14],r14
ram:00013c9c  cmp 0x2,r14
ram:00013c9e  bne 0x00013d20
ram:00013ca0  movhi 0x100,r0,r1
ram:00013ca4  tst1 0x2,0x30f8[r1]
ram:00013ca8  be 0x00013cae
ram:00013caa  jarl 0x000130ca,lp
ram:00013cae  LAB_ram_00013cae: movhi 0x100,r0,r1
ram:00013cb2  tst1 0x0,0x3113[r1]
ram:00013cb6  bne 0x00013cc0
ram:00013cb8  jarl 0x0000a526,lp
ram:00013cbc  jr 0x00013de2
ram:00013cc0  LAB_ram_00013cc0: movhi 0x100,r0,r1
ram:00013cc4  tst1 0x2,0x3112[r1]
ram:00013cc8  bne 0x00013cde
ram:00013cca  movhi 0x100,r0,r1
ram:00013cce  tst1 0x0,0x3111[r1]
ram:00013cd2  bne 0x00013d0e
ram:00013cd4  movhi 0x100,r0,r1
ram:00013cd8  tst1 0x7,0x3110[r1]
ram:00013cdc  bne 0x00013d0e
ram:00013cde  LAB_ram_00013cde: movea 0x28,r0,r13
ram:00013ce2  movhi 0x100,r0,r1
ram:00013ce6  st.b r13,0x3127[r1]
ram:00013cea  movhi 0x100,r0,r1
ram:00013cee  clr1 0x1,0x3114[r1]
ram:00013cf2  movhi 0x100,r0,r1
ram:00013cf6  clr1 0x1,0x3113[r1]
ram:00013cfa  movhi 0x100,r0,r1
ram:00013cfe  st.h r0,0x3106[r1]
ram:00013d02  mov 0x4,r12
ram:00013d04  movhi 0x100,r0,r1
ram:00013d08  st.w r12,0x3100[r1]
ram:00013d0c  br 0x00013d20
ram:00013d0e  LAB_ram_00013d0e: movhi 0x100,r0,r1
ram:00013d12  st.b r0,0x3127[r1]
ram:00013d16  mov 0x3,r11
ram:00013d18  movhi 0x100,r0,r1
ram:00013d1c  st.w r11,0x3100[r1]
ram:00013d20  LAB_ram_00013d20: movhi 0x100,r0,r10
ram:00013d24  ld.w 0x3100[r10],r10
ram:00013d28  cmp 0x3,r10
ram:00013d2a  bne 0x00013d98
ram:00013d2c  movhi 0x100,r0,r1
ram:00013d30  tst1 0x2,0x30f8[r1]
ram:00013d34  be 0x00013d3a
ram:00013d36  jarl 0x000130ca,lp
ram:00013d3a  LAB_ram_00013d3a: movhi 0x100,r0,r1
ram:00013d3e  tst1 0x1,0x3112[r1]
ram:00013d42  be 0x00013d74
ram:00013d44  movea 0x28,r0,r17
ram:00013d48  movhi 0x100,r0,r1
ram:00013d4c  st.b r17,0x3127[r1]
ram:00013d50  movhi 0x100,r0,r1
ram:00013d54  clr1 0x1,0x3114[r1]
ram:00013d58  movhi 0x100,r0,r1
ram:00013d5c  clr1 0x1,0x3113[r1]
ram:00013d60  movhi 0x100,r0,r1
ram:00013d64  st.h r0,0x3106[r1]
ram:00013d68  mov 0x4,r16
ram:00013d6a  movhi 0x100,r0,r1
ram:00013d6e  st.w r16,0x3100[r1]
ram:00013d72  br 0x00013d98
ram:00013d74  LAB_ram_00013d74: movhi 0x100,r0,r1
ram:00013d78  tst1 0x1,0x3113[r1]
ram:00013d7c  be 0x00013d92
ram:00013d7e  movhi 0x100,r0,r1
ram:00013d82  clr1 0x1,0x3113[r1]
ram:00013d86  mov 0x4,r15
ram:00013d88  movhi 0x100,r0,r1
ram:00013d8c  st.w r15,0x3100[r1]
ram:00013d90  br 0x00013d98
ram:00013d92  LAB_ram_00013d92: jarl 0x0000a526,lp
ram:00013d96  br 0x00013de2
ram:00013d98  LAB_ram_00013d98: movhi 0x100,r0,r14
ram:00013d9c  ld.w 0x3100[r14],r14
ram:00013da0  cmp 0x4,r14
ram:00013da2  bne 0x00013dc4
ram:00013da4  jarl 0x000134e2,lp
ram:00013da8  jarl 0x000125fe,lp
ram:00013dac  jarl 0x00012850,lp
ram:00013db0  jarl 0x00012b38,lp
ram:00013db4  mov 0x5,r13
ram:00013db6  movhi 0x100,r0,r1
ram:00013dba  st.w r13,0x3100[r1]
ram:00013dbe  jarl 0x0000a526,lp
ram:00013dc2  br 0x00013de2
ram:00013dc4  LAB_ram_00013dc4: movhi 0x100,r0,r12
ram:00013dc8  ld.w 0x3100[r12],r12
ram:00013dcc  cmp 0x5,r12
ram:00013dce  bne 0x00013dd4
ram:00013dd0  jarl 0x000124b8,lp
ram:00013dd4  LAB_ram_00013dd4: movhi 0x100,r0,r11
ram:00013dd8  ld.w 0x3100[r11],r11
ram:00013ddc  cmp 0x6,r11
ram:00013dde  jarl 0x0000a526,lp
ram:00013de2  LAB_ram_00013de2: ld.w 0x0[sp],lp
ram:00013de6  add 0x4,sp
ram:00013de8  jmp [lp]
*/
