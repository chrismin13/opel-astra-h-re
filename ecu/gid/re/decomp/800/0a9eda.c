// FUN_ram_000a9eda @ ram:000a9eda  (96 bytes)

uint FUN_ram_000a9eda(uint param_1)

{
  if (param_1 < 7) {
    if (param_1 == 0) {
      param_1 = (uint)DAT_ram_fffffa00;
    }
    else if (3 < param_1) {
      if (param_1 == 4) {
        param_1 = (uint)DAT_ram_fffffa02;
      }
      else if (param_1 < 6) {
        param_1 = (uint)DAT_ram_fffffa03;
      }
      else {
        param_1 = (uint)DAT_ram_fffffa05;
      }
    }
  }
  else if (param_1 == 7) {
    param_1 = (uint)DAT_ram_fffffa40;
  }
  else if (10 < param_1) {
    if (param_1 == 0xb) {
      param_1 = (uint)DAT_ram_fffffa42;
    }
    else if (param_1 < 0xd) {
      param_1 = (uint)DAT_ram_fffffa43;
    }
    else if (param_1 == 0xd) {
      param_1 = (uint)DAT_ram_fffffa45;
    }
  }
  return param_1 & 0xff;
}


/* ---- disassembly ----
ram:000a9eda  mov r6,r10
ram:000a9edc  cmp 0x7,r10
ram:000a9ede  bnc 0x000a9ef0
ram:000a9ee0  cmp r0,r10
ram:000a9ee2  be 0x000a9f08
ram:000a9ee4  cmp 0x4,r10
ram:000a9ee6  bc 0x000a9f30
ram:000a9ee8  be 0x000a9f02
ram:000a9eea  cmp 0x6,r10
ram:000a9eec  bc 0x000a9f0e
ram:000a9eee  br 0x000a9f14
ram:000a9ef0  LAB_ram_000a9ef0: cmp 0x7,r10
ram:000a9ef2  be 0x000a9f20
ram:000a9ef4  cmp 0xb,r10
ram:000a9ef6  bc 0x000a9f30
ram:000a9ef8  be 0x000a9f1a
ram:000a9efa  cmp 0xd,r10
ram:000a9efc  bc 0x000a9f26
ram:000a9efe  be 0x000a9f2c
ram:000a9f00  br 0x000a9f30
ram:000a9f02  LAB_ram_000a9f02: ld.bu -0x5fe[r0],r10
ram:000a9f06  br 0x000a9f30
ram:000a9f08  LAB_ram_000a9f08: ld.bu -0x600[r0],r10
ram:000a9f0c  br 0x000a9f30
ram:000a9f0e  LAB_ram_000a9f0e: ld.bu -0x5fd[r0],r10
ram:000a9f12  br 0x000a9f30
ram:000a9f14  LAB_ram_000a9f14: ld.bu -0x5fb[r0],r10
ram:000a9f18  br 0x000a9f30
ram:000a9f1a  LAB_ram_000a9f1a: ld.bu -0x5be[r0],r10
ram:000a9f1e  br 0x000a9f30
ram:000a9f20  LAB_ram_000a9f20: ld.bu -0x5c0[r0],r10
ram:000a9f24  br 0x000a9f30
ram:000a9f26  LAB_ram_000a9f26: ld.bu -0x5bd[r0],r10
ram:000a9f2a  br 0x000a9f30
ram:000a9f2c  LAB_ram_000a9f2c: ld.bu -0x5bb[r0],r10
ram:000a9f30  LAB_ram_000a9f30: mov r10,r17
ram:000a9f32  mov r17,r11
ram:000a9f34  zxb r11
ram:000a9f36  mov r11,r10
ram:000a9f38  jmp [lp]
*/
