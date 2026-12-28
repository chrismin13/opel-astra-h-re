// nm_timers @ ram:000139f0  (368 bytes)

/* Every 10 ms: counts the network management timers */

void nm_timers(void)

{
  if (((DAT_ram_01083900 & 1) != 0) &&
     (DAT_ram_010838f9 = DAT_ram_010838f9 + -1, DAT_ram_010838f9 < '\x01')) {
    DAT_ram_010838ff = DAT_ram_010838ff | 1;
    DAT_ram_01083900 = DAT_ram_01083900 | 1;
    DAT_ram_010838f9 = '\x10';
  }
  if (((DAT_ram_01083900 & 2) != 0) &&
     (DAT_ram_010838f2 = DAT_ram_010838f2 + -1, DAT_ram_010838f2 < 1)) {
    DAT_ram_010838ff = DAT_ram_010838ff | 2;
    DAT_ram_01083900 = DAT_ram_01083900 | 2;
    DAT_ram_010838f2 = 199;
  }
  if (((DAT_ram_01083900 & 8) != 0) &&
     (DAT_ram_010838f7 = DAT_ram_010838f7 + -1, DAT_ram_010838f7 < '\x01')) {
    DAT_ram_010838ff = DAT_ram_010838ff | 8;
    DAT_ram_01083900 = DAT_ram_01083900 | 8;
    DAT_ram_010838f7 = '\t';
  }
  if (((DAT_ram_01083900 & 0x10) != 0) &&
     (DAT_ram_010838f8 = DAT_ram_010838f8 + -1, DAT_ram_010838f8 < '\x01')) {
    DAT_ram_010838ff = DAT_ram_010838ff | 0x10;
    DAT_ram_01083900 = DAT_ram_01083900 | 0x10;
    DAT_ram_010838f8 = '\x0e';
  }
  if (((DAT_ram_01083900 & 4) != 0) &&
     (DAT_ram_010838f0 = DAT_ram_010838f0 + -1, DAT_ram_010838f0 < 1)) {
    DAT_ram_010838ff = DAT_ram_010838ff | 4;
    DAT_ram_01083900 = DAT_ram_01083900 | 4;
    DAT_ram_010838f0 = 999;
  }
  if (((DAT_ram_01083900 & 0x20) != 0) &&
     (DAT_ram_010838fa = DAT_ram_010838fa + -1, DAT_ram_010838fa < '\x01')) {
    DAT_ram_010838ff = DAT_ram_010838ff | 0x20;
    DAT_ram_01083900 = DAT_ram_01083900 | 0x20;
    DAT_ram_010838fa = '\f';
  }
  return;
}


/* ---- disassembly ----
ram:000139f0  movhi 0x108,r0,r1
ram:000139f4  tst1 0x0,0x3900[r1]
ram:000139f8  be 0x00013a2e
ram:000139fa  mov 0x10838f9,r11
ram:00013a00  ld.b 0x0[r11],r10
ram:00013a04  add -0x1,r10
ram:00013a06  sxb r10
ram:00013a08  st.b r10,0x0[r11]
ram:00013a0c  mov r10,r17
ram:00013a0e  cmp r0,r17
ram:00013a10  bgt 0x00013a2e
ram:00013a12  movhi 0x108,r0,r1
ram:00013a16  set1 0x0,0x38ff[r1]
ram:00013a1a  movhi 0x108,r0,r1
ram:00013a1e  set1 0x0,0x3900[r1]
ram:00013a22  movea 0x10,r0,r16
ram:00013a26  movhi 0x108,r0,r1
ram:00013a2a  st.b r16,0x38f9[r1]
ram:00013a2e  LAB_ram_00013a2e: movhi 0x108,r0,r1
ram:00013a32  tst1 0x1,0x3900[r1]
ram:00013a36  be 0x00013a6c
ram:00013a38  mov 0x10838f2,r11
ram:00013a3e  ld.h 0x0[r11],r10
ram:00013a42  add -0x1,r10
ram:00013a44  sxh r10
ram:00013a46  st.h r10,0x0[r11]
ram:00013a4a  mov r10,r15
ram:00013a4c  cmp r0,r15
ram:00013a4e  bgt 0x00013a6c
ram:00013a50  movhi 0x108,r0,r1
ram:00013a54  set1 0x1,0x38ff[r1]
ram:00013a58  movhi 0x108,r0,r1
ram:00013a5c  set1 0x1,0x3900[r1]
ram:00013a60  movea 0xc7,r0,r14
ram:00013a64  movhi 0x108,r0,r1
ram:00013a68  st.h r14,0x38f2[r1]
ram:00013a6c  LAB_ram_00013a6c: movhi 0x108,r0,r1
ram:00013a70  tst1 0x3,0x3900[r1]
ram:00013a74  be 0x00013aa8
ram:00013a76  mov 0x10838f7,r11
ram:00013a7c  ld.b 0x0[r11],r10
ram:00013a80  add -0x1,r10
ram:00013a82  sxb r10
ram:00013a84  st.b r10,0x0[r11]
ram:00013a88  mov r10,r13
ram:00013a8a  cmp r0,r13
ram:00013a8c  bgt 0x00013aa8
ram:00013a8e  movhi 0x108,r0,r1
ram:00013a92  set1 0x3,0x38ff[r1]
ram:00013a96  movhi 0x108,r0,r1
ram:00013a9a  set1 0x3,0x3900[r1]
ram:00013a9e  mov 0x9,r12
ram:00013aa0  movhi 0x108,r0,r1
ram:00013aa4  st.b r12,0x38f7[r1]
ram:00013aa8  LAB_ram_00013aa8: movhi 0x108,r0,r1
ram:00013aac  tst1 0x4,0x3900[r1]
ram:00013ab0  be 0x00013ae4
ram:00013ab2  mov 0x10838f8,r11
ram:00013ab8  ld.b 0x0[r11],r10
ram:00013abc  add -0x1,r10
ram:00013abe  sxb r10
ram:00013ac0  st.b r10,0x0[r11]
ram:00013ac4  mov r10,r11
ram:00013ac6  cmp r0,r11
ram:00013ac8  bgt 0x00013ae4
ram:00013aca  movhi 0x108,r0,r1
ram:00013ace  set1 0x4,0x38ff[r1]
ram:00013ad2  movhi 0x108,r0,r1
ram:00013ad6  set1 0x4,0x3900[r1]
ram:00013ada  mov 0xe,r10
ram:00013adc  movhi 0x108,r0,r1
ram:00013ae0  st.b r10,0x38f8[r1]
ram:00013ae4  LAB_ram_00013ae4: movhi 0x108,r0,r1
ram:00013ae8  tst1 0x2,0x3900[r1]
ram:00013aec  be 0x00013b22
ram:00013aee  mov 0x10838f0,r11
ram:00013af4  ld.h 0x0[r11],r10
ram:00013af8  add -0x1,r10
ram:00013afa  sxh r10
ram:00013afc  st.h r10,0x0[r11]
ram:00013b00  mov r10,r17
ram:00013b02  cmp r0,r17
ram:00013b04  bgt 0x00013b22
ram:00013b06  movhi 0x108,r0,r1
ram:00013b0a  set1 0x2,0x38ff[r1]
ram:00013b0e  movhi 0x108,r0,r1
ram:00013b12  set1 0x2,0x3900[r1]
ram:00013b16  movea 0x3e7,r0,r16
ram:00013b1a  movhi 0x108,r0,r1
ram:00013b1e  st.h r16,0x38f0[r1]
ram:00013b22  LAB_ram_00013b22: movhi 0x108,r0,r1
ram:00013b26  tst1 0x5,0x3900[r1]
ram:00013b2a  be 0x00013b5e
ram:00013b2c  mov 0x10838fa,r11
ram:00013b32  ld.b 0x0[r11],r10
ram:00013b36  add -0x1,r10
ram:00013b38  sxb r10
ram:00013b3a  st.b r10,0x0[r11]
ram:00013b3e  mov r10,r15
ram:00013b40  cmp r0,r15
ram:00013b42  bgt 0x00013b5e
ram:00013b44  movhi 0x108,r0,r1
ram:00013b48  set1 0x5,0x38ff[r1]
ram:00013b4c  movhi 0x108,r0,r1
ram:00013b50  set1 0x5,0x3900[r1]
ram:00013b54  mov 0xc,r14
ram:00013b56  movhi 0x108,r0,r1
ram:00013b5a  st.b r14,0x38fa[r1]
ram:00013b5e  LAB_ram_00013b5e: jmp [lp]
*/
