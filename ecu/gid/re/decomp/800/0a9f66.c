// FUN_ram_000a9f66 @ ram:000a9f66  (54 bytes)

uint FUN_ram_000a9f66(uint param_1)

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
ram:000a9f66  mov r6,r10
ram:000a9f68  cmp 0x1,r10
ram:000a9f6a  bc 0x000a9f76
ram:000a9f6c  be 0x000a9f7c
ram:000a9f6e  cmp 0x3,r10
ram:000a9f70  bc 0x000a9f82
ram:000a9f72  be 0x000a9f8e
ram:000a9f74  br 0x000a9f92
ram:000a9f76  LAB_ram_000a9f76: ld.bu -0xe00[r0],r10
ram:000a9f7a  br 0x000a9f92
ram:000a9f7c  LAB_ram_000a9f7c: ld.bu -0xdff[r0],r10
ram:000a9f80  br 0x000a9f92
ram:000a9f82  LAB_ram_000a9f82: ld.hu -0xdfe[r0],r17
ram:000a9f86  mov r17,r16
ram:000a9f88  zxb r16
ram:000a9f8a  mov r16,r10
ram:000a9f8c  br 0x000a9f92
ram:000a9f8e  LAB_ram_000a9f8e: ld.bu -0xdfd[r0],r10
ram:000a9f92  LAB_ram_000a9f92: mov r10,r15
ram:000a9f94  mov r15,r11
ram:000a9f96  zxb r11
ram:000a9f98  mov r11,r10
ram:000a9f9a  jmp [lp]
*/
