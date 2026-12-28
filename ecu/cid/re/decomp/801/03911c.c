// cfg_cgi_enabled @ ram:0003911c  (160 bytes)

/* EEPROM 0x83 bit for this radio type: may the radio load pictures by the serial line (CGI) */

byte cfg_cgi_enabled(void)

{
  uint uVar1;
  byte bVar2;
  
  if (DAT_ram_010801f0 < 0xc) {
    uVar1 = DAT_ram_010801f0 - 2;
    if (uVar1 < 2) {
      return DAT_ram_010801f5 & 2;
    }
    if (3 < uVar1) {
      if (9 < uVar1) {
        return 0;
      }
      return DAT_ram_010801f5 & 4;
    }
    return DAT_ram_010801f5 & 1;
  }
  if (DAT_ram_010801f0 < 0xd) {
LAB_ram_0003918e:
    bVar2 = DAT_ram_010801f5 & 8;
  }
  else {
    if (DAT_ram_010801f0 != 0xd) {
      if (DAT_ram_010801f0 == 0x12) goto LAB_ram_0003918e;
      if (DAT_ram_010801f0 != 0x13) {
        return 0;
      }
    }
    bVar2 = DAT_ram_010801f5 & 0x10;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0003911c  mov 0x0,r11
ram:0003911e  movhi 0x108,r0,r10
ram:00039122  ld.w 0x1f0[r10],r10
ram:00039126  cmp 0xc,r10
ram:00039128  bnc 0x0003913a
ram:0003912a  add -0x2,r10
ram:0003912c  cmp 0x1,r10
ram:0003912e  bnh 0x00039166
ram:00039130  cmp 0x3,r10
ram:00039132  bnh 0x00039152
ram:00039134  cmp 0x9,r10
ram:00039136  bnh 0x0003917a
ram:00039138  br 0x000391b2
ram:0003913a  LAB_ram_0003913a: cmp 0xd,r10
ram:0003913c  bc 0x0003918e
ram:0003913e  be 0x000391a2
ram:00039140  movea 0x12,r0,r18
ram:00039144  cmp r18,r10
ram:00039146  be 0x0003918e
ram:00039148  movea 0x13,r0,r18
ram:0003914c  cmp r18,r10
ram:0003914e  be 0x000391a2
ram:00039150  br 0x000391b2
ram:00039152  LAB_ram_00039152: movhi 0x108,r0,r17
ram:00039156  ld.bu 0x1f5[r17],r17
ram:0003915a  andi 0x1,r17,r16
ram:0003915e  mov r16,r15
ram:00039160  zxb r15
ram:00039162  mov r15,r11
ram:00039164  br 0x000391b2
ram:00039166  LAB_ram_00039166: movhi 0x108,r0,r14
ram:0003916a  ld.bu 0x1f5[r14],r14
ram:0003916e  andi 0x2,r14,r13
ram:00039172  mov r13,r12
ram:00039174  zxb r12
ram:00039176  mov r12,r11
ram:00039178  br 0x000391b2
ram:0003917a  LAB_ram_0003917a: movhi 0x108,r0,r11
ram:0003917e  ld.bu 0x1f5[r11],r11
ram:00039182  andi 0x4,r11,r10
ram:00039186  mov r10,r17
ram:00039188  zxb r17
ram:0003918a  mov r17,r11
ram:0003918c  br 0x000391b2
ram:0003918e  LAB_ram_0003918e: movhi 0x108,r0,r16
ram:00039192  ld.bu 0x1f5[r16],r16
ram:00039196  andi 0x8,r16,r15
ram:0003919a  mov r15,r14
ram:0003919c  zxb r14
ram:0003919e  mov r14,r11
ram:000391a0  br 0x000391b2
ram:000391a2  LAB_ram_000391a2: movhi 0x108,r0,r13
ram:000391a6  ld.bu 0x1f5[r13],r13
ram:000391aa  andi 0x10,r13,r12
ram:000391ae  mov r12,r11
ram:000391b0  zxb r11
ram:000391b2  LAB_ram_000391b2: mov r11,r10
ram:000391b4  mov r10,r11
ram:000391b6  zxb r11
ram:000391b8  mov r11,r10
ram:000391ba  jmp [lp]
*/
