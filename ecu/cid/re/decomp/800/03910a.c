// cfg_cgi_enabled @ ram:0003910a  (160 bytes)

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
LAB_ram_0003917c:
    bVar2 = DAT_ram_010801f5 & 8;
  }
  else {
    if (DAT_ram_010801f0 != 0xd) {
      if (DAT_ram_010801f0 == 0x12) goto LAB_ram_0003917c;
      if (DAT_ram_010801f0 != 0x13) {
        return 0;
      }
    }
    bVar2 = DAT_ram_010801f5 & 0x10;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0003910a  mov 0x0,r11
ram:0003910c  movhi 0x108,r0,r10
ram:00039110  ld.w 0x1f0[r10],r10
ram:00039114  cmp 0xc,r10
ram:00039116  bnc 0x00039128
ram:00039118  add -0x2,r10
ram:0003911a  cmp 0x1,r10
ram:0003911c  bnh 0x00039154
ram:0003911e  cmp 0x3,r10
ram:00039120  bnh 0x00039140
ram:00039122  cmp 0x9,r10
ram:00039124  bnh 0x00039168
ram:00039126  br 0x000391a0
ram:00039128  LAB_ram_00039128: cmp 0xd,r10
ram:0003912a  bc 0x0003917c
ram:0003912c  be 0x00039190
ram:0003912e  movea 0x12,r0,r18
ram:00039132  cmp r18,r10
ram:00039134  be 0x0003917c
ram:00039136  movea 0x13,r0,r18
ram:0003913a  cmp r18,r10
ram:0003913c  be 0x00039190
ram:0003913e  br 0x000391a0
ram:00039140  LAB_ram_00039140: movhi 0x108,r0,r17
ram:00039144  ld.bu 0x1f5[r17],r17
ram:00039148  andi 0x1,r17,r16
ram:0003914c  mov r16,r15
ram:0003914e  zxb r15
ram:00039150  mov r15,r11
ram:00039152  br 0x000391a0
ram:00039154  LAB_ram_00039154: movhi 0x108,r0,r14
ram:00039158  ld.bu 0x1f5[r14],r14
ram:0003915c  andi 0x2,r14,r13
ram:00039160  mov r13,r12
ram:00039162  zxb r12
ram:00039164  mov r12,r11
ram:00039166  br 0x000391a0
ram:00039168  LAB_ram_00039168: movhi 0x108,r0,r11
ram:0003916c  ld.bu 0x1f5[r11],r11
ram:00039170  andi 0x4,r11,r10
ram:00039174  mov r10,r17
ram:00039176  zxb r17
ram:00039178  mov r17,r11
ram:0003917a  br 0x000391a0
ram:0003917c  LAB_ram_0003917c: movhi 0x108,r0,r16
ram:00039180  ld.bu 0x1f5[r16],r16
ram:00039184  andi 0x8,r16,r15
ram:00039188  mov r15,r14
ram:0003918a  zxb r14
ram:0003918c  mov r14,r11
ram:0003918e  br 0x000391a0
ram:00039190  LAB_ram_00039190: movhi 0x108,r0,r13
ram:00039194  ld.bu 0x1f5[r13],r13
ram:00039198  andi 0x10,r13,r12
ram:0003919c  mov r12,r11
ram:0003919e  zxb r11
ram:000391a0  LAB_ram_000391a0: mov r11,r10
ram:000391a2  mov r10,r11
ram:000391a4  zxb r11
ram:000391a6  mov r11,r10
ram:000391a8  jmp [lp]
*/
