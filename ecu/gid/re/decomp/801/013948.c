// FUN_ram_00013948 @ ram:00013948  (368 bytes)

void FUN_ram_00013948(void)

{
  if (((DAT_ram_01003118 & 1) != 0) &&
     (DAT_ram_01003111 = DAT_ram_01003111 + -1, DAT_ram_01003111 < '\x01')) {
    DAT_ram_01003117 = DAT_ram_01003117 | 1;
    DAT_ram_01003118 = DAT_ram_01003118 | 1;
    DAT_ram_01003111 = '\x10';
  }
  if (((DAT_ram_01003118 & 2) != 0) &&
     (DAT_ram_0100310a = DAT_ram_0100310a + -1, DAT_ram_0100310a < 1)) {
    DAT_ram_01003117 = DAT_ram_01003117 | 2;
    DAT_ram_01003118 = DAT_ram_01003118 | 2;
    DAT_ram_0100310a = 199;
  }
  if (((DAT_ram_01003118 & 8) != 0) &&
     (DAT_ram_0100310f = DAT_ram_0100310f + -1, DAT_ram_0100310f < '\x01')) {
    DAT_ram_01003117 = DAT_ram_01003117 | 8;
    DAT_ram_01003118 = DAT_ram_01003118 | 8;
    DAT_ram_0100310f = '\t';
  }
  if (((DAT_ram_01003118 & 0x10) != 0) &&
     (DAT_ram_01003110 = DAT_ram_01003110 + -1, DAT_ram_01003110 < '\x01')) {
    DAT_ram_01003117 = DAT_ram_01003117 | 0x10;
    DAT_ram_01003118 = DAT_ram_01003118 | 0x10;
    DAT_ram_01003110 = '\x0e';
  }
  if (((DAT_ram_01003118 & 4) != 0) &&
     (DAT_ram_01003108 = DAT_ram_01003108 + -1, DAT_ram_01003108 < 1)) {
    DAT_ram_01003117 = DAT_ram_01003117 | 4;
    DAT_ram_01003118 = DAT_ram_01003118 | 4;
    DAT_ram_01003108 = 999;
  }
  if (((DAT_ram_01003118 & 0x20) != 0) &&
     (DAT_ram_01003112 = DAT_ram_01003112 + -1, DAT_ram_01003112 < '\x01')) {
    DAT_ram_01003117 = DAT_ram_01003117 | 0x20;
    DAT_ram_01003118 = DAT_ram_01003118 | 0x20;
    DAT_ram_01003112 = '\f';
  }
  return;
}


/* ---- disassembly ----
ram:00013948  movhi 0x100,r0,r1
ram:0001394c  tst1 0x0,0x3118[r1]
ram:00013950  be 0x00013986
ram:00013952  mov 0x1003111,r11
ram:00013958  ld.b 0x0[r11],r10
ram:0001395c  add -0x1,r10
ram:0001395e  sxb r10
ram:00013960  st.b r10,0x0[r11]
ram:00013964  mov r10,r17
ram:00013966  cmp r0,r17
ram:00013968  bgt 0x00013986
ram:0001396a  movhi 0x100,r0,r1
ram:0001396e  set1 0x0,0x3117[r1]
ram:00013972  movhi 0x100,r0,r1
ram:00013976  set1 0x0,0x3118[r1]
ram:0001397a  movea 0x10,r0,r16
ram:0001397e  movhi 0x100,r0,r1
ram:00013982  st.b r16,0x3111[r1]
ram:00013986  LAB_ram_00013986: movhi 0x100,r0,r1
ram:0001398a  tst1 0x1,0x3118[r1]
ram:0001398e  be 0x000139c4
ram:00013990  mov 0x100310a,r11
ram:00013996  ld.h 0x0[r11],r10
ram:0001399a  add -0x1,r10
ram:0001399c  sxh r10
ram:0001399e  st.h r10,0x0[r11]
ram:000139a2  mov r10,r15
ram:000139a4  cmp r0,r15
ram:000139a6  bgt 0x000139c4
ram:000139a8  movhi 0x100,r0,r1
ram:000139ac  set1 0x1,0x3117[r1]
ram:000139b0  movhi 0x100,r0,r1
ram:000139b4  set1 0x1,0x3118[r1]
ram:000139b8  movea 0xc7,r0,r14
ram:000139bc  movhi 0x100,r0,r1
ram:000139c0  st.h r14,0x310a[r1]
ram:000139c4  LAB_ram_000139c4: movhi 0x100,r0,r1
ram:000139c8  tst1 0x3,0x3118[r1]
ram:000139cc  be 0x00013a00
ram:000139ce  mov 0x100310f,r11
ram:000139d4  ld.b 0x0[r11],r10
ram:000139d8  add -0x1,r10
ram:000139da  sxb r10
ram:000139dc  st.b r10,0x0[r11]
ram:000139e0  mov r10,r13
ram:000139e2  cmp r0,r13
ram:000139e4  bgt 0x00013a00
ram:000139e6  movhi 0x100,r0,r1
ram:000139ea  set1 0x3,0x3117[r1]
ram:000139ee  movhi 0x100,r0,r1
ram:000139f2  set1 0x3,0x3118[r1]
ram:000139f6  mov 0x9,r12
ram:000139f8  movhi 0x100,r0,r1
ram:000139fc  st.b r12,0x310f[r1]
ram:00013a00  LAB_ram_00013a00: movhi 0x100,r0,r1
ram:00013a04  tst1 0x4,0x3118[r1]
ram:00013a08  be 0x00013a3c
ram:00013a0a  mov 0x1003110,r11
ram:00013a10  ld.b 0x0[r11],r10
ram:00013a14  add -0x1,r10
ram:00013a16  sxb r10
ram:00013a18  st.b r10,0x0[r11]
ram:00013a1c  mov r10,r11
ram:00013a1e  cmp r0,r11
ram:00013a20  bgt 0x00013a3c
ram:00013a22  movhi 0x100,r0,r1
ram:00013a26  set1 0x4,0x3117[r1]
ram:00013a2a  movhi 0x100,r0,r1
ram:00013a2e  set1 0x4,0x3118[r1]
ram:00013a32  mov 0xe,r10
ram:00013a34  movhi 0x100,r0,r1
ram:00013a38  st.b r10,0x3110[r1]
ram:00013a3c  LAB_ram_00013a3c: movhi 0x100,r0,r1
ram:00013a40  tst1 0x2,0x3118[r1]
ram:00013a44  be 0x00013a7a
ram:00013a46  mov 0x1003108,r11
ram:00013a4c  ld.h 0x0[r11],r10
ram:00013a50  add -0x1,r10
ram:00013a52  sxh r10
ram:00013a54  st.h r10,0x0[r11]
ram:00013a58  mov r10,r17
ram:00013a5a  cmp r0,r17
ram:00013a5c  bgt 0x00013a7a
ram:00013a5e  movhi 0x100,r0,r1
ram:00013a62  set1 0x2,0x3117[r1]
ram:00013a66  movhi 0x100,r0,r1
ram:00013a6a  set1 0x2,0x3118[r1]
ram:00013a6e  movea 0x3e7,r0,r16
ram:00013a72  movhi 0x100,r0,r1
ram:00013a76  st.h r16,0x3108[r1]
ram:00013a7a  LAB_ram_00013a7a: movhi 0x100,r0,r1
ram:00013a7e  tst1 0x5,0x3118[r1]
ram:00013a82  be 0x00013ab6
ram:00013a84  mov 0x1003112,r11
ram:00013a8a  ld.b 0x0[r11],r10
ram:00013a8e  add -0x1,r10
ram:00013a90  sxb r10
ram:00013a92  st.b r10,0x0[r11]
ram:00013a96  mov r10,r15
ram:00013a98  cmp r0,r15
ram:00013a9a  bgt 0x00013ab6
ram:00013a9c  movhi 0x100,r0,r1
ram:00013aa0  set1 0x5,0x3117[r1]
ram:00013aa4  movhi 0x100,r0,r1
ram:00013aa8  set1 0x5,0x3118[r1]
ram:00013aac  mov 0xc,r14
ram:00013aae  movhi 0x100,r0,r1
ram:00013ab2  st.b r14,0x3112[r1]
ram:00013ab6  LAB_ram_00013ab6: jmp [lp]
*/
