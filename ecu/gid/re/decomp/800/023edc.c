// FUN_ram_00023edc @ ram:00023edc  (88 bytes)

byte FUN_ram_00023edc(byte param_1)

{
  if (DAT_ram_0100355b == 0) {
    param_1 = 0;
  }
  else if (DAT_ram_0100355b != 1) {
    if (DAT_ram_0100355b < 3) {
      param_1 = param_1 & 2;
    }
    else if (DAT_ram_0100355b == 3) {
      param_1 = param_1 & 2;
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


/* ---- disassembly ----
ram:00023edc  zxb r6
ram:00023ede  movhi 0x100,r0,r10
ram:00023ee2  ld.bu 0x355b[r10],r10
ram:00023ee6  cmp 0x1,r10
ram:00023ee8  bc 0x00023ef4
ram:00023eea  be 0x00023ef8
ram:00023eec  cmp 0x3,r10
ram:00023eee  bc 0x00023f0a
ram:00023ef0  be 0x00023f1c
ram:00023ef2  br 0x00023f2e
ram:00023ef4  LAB_ram_00023ef4: mov 0x0,r11
ram:00023ef6  br 0x00023f30
ram:00023ef8  LAB_ram_00023ef8: mov r6,r17
ram:00023efa  andi 0xff,r17,r16
ram:00023efe  mov r16,r15
ram:00023f00  zxb r15
ram:00023f02  mov r15,r14
ram:00023f04  mov r14,r11
ram:00023f06  zxb r11
ram:00023f08  br 0x00023f30
ram:00023f0a  LAB_ram_00023f0a: mov r6,r13
ram:00023f0c  andi 0x2,r13,r12
ram:00023f10  mov r12,r11
ram:00023f12  zxb r11
ram:00023f14  mov r11,r10
ram:00023f16  mov r10,r11
ram:00023f18  zxb r11
ram:00023f1a  br 0x00023f30
ram:00023f1c  LAB_ram_00023f1c: mov r6,r17
ram:00023f1e  andi 0x2,r17,r16
ram:00023f22  mov r16,r15
ram:00023f24  zxb r15
ram:00023f26  mov r15,r14
ram:00023f28  mov r14,r11
ram:00023f2a  zxb r11
ram:00023f2c  br 0x00023f30
ram:00023f2e  LAB_ram_00023f2e: mov 0x0,r11
ram:00023f30  LAB_ram_00023f30: mov r11,r10
ram:00023f32  jmp [lp]
*/
