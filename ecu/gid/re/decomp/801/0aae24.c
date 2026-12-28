// FUN_ram_000aae24 @ ram:000aae24  (54 bytes)

uint FUN_ram_000aae24(uint param_1)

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
ram:000aae24  mov r6,r10
ram:000aae26  cmp 0x1,r10
ram:000aae28  bc 0x000aae34
ram:000aae2a  be 0x000aae3a
ram:000aae2c  cmp 0x3,r10
ram:000aae2e  bc 0x000aae40
ram:000aae30  be 0x000aae4c
ram:000aae32  br 0x000aae50
ram:000aae34  LAB_ram_000aae34: ld.bu -0xe00[r0],r10
ram:000aae38  br 0x000aae50
ram:000aae3a  LAB_ram_000aae3a: ld.bu -0xdff[r0],r10
ram:000aae3e  br 0x000aae50
ram:000aae40  LAB_ram_000aae40: ld.hu -0xdfe[r0],r17
ram:000aae44  mov r17,r16
ram:000aae46  zxb r16
ram:000aae48  mov r16,r10
ram:000aae4a  br 0x000aae50
ram:000aae4c  LAB_ram_000aae4c: ld.bu -0xdfd[r0],r10
ram:000aae50  LAB_ram_000aae50: mov r10,r15
ram:000aae52  mov r15,r11
ram:000aae54  zxb r11
ram:000aae56  mov r11,r10
ram:000aae58  jmp [lp]
*/
