// FUN_ram_00023f14 @ ram:00023f14  (88 bytes)

byte FUN_ram_00023f14(byte param_1)

{
  if (DAT_ram_0100355f == 0) {
    param_1 = 0;
  }
  else if (DAT_ram_0100355f != 1) {
    if (DAT_ram_0100355f < 3) {
      param_1 = param_1 & 2;
    }
    else if (DAT_ram_0100355f == 3) {
      param_1 = param_1 & 2;
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


/* ---- disassembly ----
ram:00023f14  zxb r6
ram:00023f16  movhi 0x100,r0,r10
ram:00023f1a  ld.bu 0x355f[r10],r10
ram:00023f1e  cmp 0x1,r10
ram:00023f20  bc 0x00023f2c
ram:00023f22  be 0x00023f30
ram:00023f24  cmp 0x3,r10
ram:00023f26  bc 0x00023f42
ram:00023f28  be 0x00023f54
ram:00023f2a  br 0x00023f66
ram:00023f2c  LAB_ram_00023f2c: mov 0x0,r11
ram:00023f2e  br 0x00023f68
ram:00023f30  LAB_ram_00023f30: mov r6,r17
ram:00023f32  andi 0xff,r17,r16
ram:00023f36  mov r16,r15
ram:00023f38  zxb r15
ram:00023f3a  mov r15,r14
ram:00023f3c  mov r14,r11
ram:00023f3e  zxb r11
ram:00023f40  br 0x00023f68
ram:00023f42  LAB_ram_00023f42: mov r6,r13
ram:00023f44  andi 0x2,r13,r12
ram:00023f48  mov r12,r11
ram:00023f4a  zxb r11
ram:00023f4c  mov r11,r10
ram:00023f4e  mov r10,r11
ram:00023f50  zxb r11
ram:00023f52  br 0x00023f68
ram:00023f54  LAB_ram_00023f54: mov r6,r17
ram:00023f56  andi 0x2,r17,r16
ram:00023f5a  mov r16,r15
ram:00023f5c  zxb r15
ram:00023f5e  mov r15,r14
ram:00023f60  mov r14,r11
ram:00023f62  zxb r11
ram:00023f64  br 0x00023f68
ram:00023f66  LAB_ram_00023f66: mov 0x0,r11
ram:00023f68  LAB_ram_00023f68: mov r11,r10
ram:00023f6a  jmp [lp]
*/
