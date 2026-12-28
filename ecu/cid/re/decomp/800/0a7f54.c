// adc_reg_get @ ram:000a7f54  (54 bytes)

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
ram:000a7f54  mov r6,r10
ram:000a7f56  cmp 0x1,r10
ram:000a7f58  bc 0x000a7f64
ram:000a7f5a  be 0x000a7f6a
ram:000a7f5c  cmp 0x3,r10
ram:000a7f5e  bc 0x000a7f70
ram:000a7f60  be 0x000a7f7c
ram:000a7f62  br 0x000a7f80
ram:000a7f64  LAB_ram_000a7f64: ld.bu -0xe00[r0],r10
ram:000a7f68  br 0x000a7f80
ram:000a7f6a  LAB_ram_000a7f6a: ld.bu -0xdff[r0],r10
ram:000a7f6e  br 0x000a7f80
ram:000a7f70  LAB_ram_000a7f70: ld.hu -0xdfe[r0],r17
ram:000a7f74  mov r17,r16
ram:000a7f76  zxb r16
ram:000a7f78  mov r16,r10
ram:000a7f7a  br 0x000a7f80
ram:000a7f7c  LAB_ram_000a7f7c: ld.bu -0xdfd[r0],r10
ram:000a7f80  LAB_ram_000a7f80: mov r10,r15
ram:000a7f82  mov r15,r11
ram:000a7f84  zxb r11
ram:000a7f86  mov r11,r10
ram:000a7f88  jmp [lp]
*/
