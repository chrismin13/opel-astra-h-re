// adc_reg_get @ ram:000a8e06  (54 bytes)

/* (register) */

uint adc_reg_get(uint param_1)

{
  if (param_1 == 0) {
    param_1 = (uint)DAT_ram_fffff200;
  }
  else if (param_1 == 1) {
    param_1 = (uint)DAT_ram_fffff201;
  }
  else if (param_1 < 3) {
    param_1 = (uint)(byte)DAT_ram_fffff202;
  }
  else if (param_1 == 3) {
    param_1 = (uint)DAT_ram_fffff202._1_1_;
  }
  return param_1 & 0xff;
}


/* ---- disassembly ----
ram:000a8e06  mov r6,r10
ram:000a8e08  cmp 0x1,r10
ram:000a8e0a  bc 0x000a8e16
ram:000a8e0c  be 0x000a8e1c
ram:000a8e0e  cmp 0x3,r10
ram:000a8e10  bc 0x000a8e22
ram:000a8e12  be 0x000a8e2e
ram:000a8e14  br 0x000a8e32
ram:000a8e16  LAB_ram_000a8e16: ld.bu -0xe00[r0],r10
ram:000a8e1a  br 0x000a8e32
ram:000a8e1c  LAB_ram_000a8e1c: ld.bu -0xdff[r0],r10
ram:000a8e20  br 0x000a8e32
ram:000a8e22  LAB_ram_000a8e22: ld.hu -0xdfe[r0],r17
ram:000a8e26  mov r17,r16
ram:000a8e28  zxb r16
ram:000a8e2a  mov r16,r10
ram:000a8e2c  br 0x000a8e32
ram:000a8e2e  LAB_ram_000a8e2e: ld.bu -0xdfd[r0],r10
ram:000a8e32  LAB_ram_000a8e32: mov r10,r15
ram:000a8e34  mov r15,r11
ram:000a8e36  zxb r11
ram:000a8e38  mov r11,r10
ram:000a8e3a  jmp [lp]
*/
