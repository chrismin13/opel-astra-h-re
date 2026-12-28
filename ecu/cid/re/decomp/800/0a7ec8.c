// uart_reg_get @ ram:000a7ec8  (96 bytes)

/* (register) */

uint uart_reg_get(uint param_1)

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
ram:000a7ec8  mov r6,r10
ram:000a7eca  cmp 0x7,r10
ram:000a7ecc  bnc 0x000a7ede
ram:000a7ece  cmp r0,r10
ram:000a7ed0  be 0x000a7ef6
ram:000a7ed2  cmp 0x4,r10
ram:000a7ed4  bc 0x000a7f1e
ram:000a7ed6  be 0x000a7ef0
ram:000a7ed8  cmp 0x6,r10
ram:000a7eda  bc 0x000a7efc
ram:000a7edc  br 0x000a7f02
ram:000a7ede  LAB_ram_000a7ede: cmp 0x7,r10
ram:000a7ee0  be 0x000a7f0e
ram:000a7ee2  cmp 0xb,r10
ram:000a7ee4  bc 0x000a7f1e
ram:000a7ee6  be 0x000a7f08
ram:000a7ee8  cmp 0xd,r10
ram:000a7eea  bc 0x000a7f14
ram:000a7eec  be 0x000a7f1a
ram:000a7eee  br 0x000a7f1e
ram:000a7ef0  LAB_ram_000a7ef0: ld.bu -0x5fe[r0],r10
ram:000a7ef4  br 0x000a7f1e
ram:000a7ef6  LAB_ram_000a7ef6: ld.bu -0x600[r0],r10
ram:000a7efa  br 0x000a7f1e
ram:000a7efc  LAB_ram_000a7efc: ld.bu -0x5fd[r0],r10
ram:000a7f00  br 0x000a7f1e
ram:000a7f02  LAB_ram_000a7f02: ld.bu -0x5fb[r0],r10
ram:000a7f06  br 0x000a7f1e
ram:000a7f08  LAB_ram_000a7f08: ld.bu -0x5be[r0],r10
ram:000a7f0c  br 0x000a7f1e
ram:000a7f0e  LAB_ram_000a7f0e: ld.bu -0x5c0[r0],r10
ram:000a7f12  br 0x000a7f1e
ram:000a7f14  LAB_ram_000a7f14: ld.bu -0x5bd[r0],r10
ram:000a7f18  br 0x000a7f1e
ram:000a7f1a  LAB_ram_000a7f1a: ld.bu -0x5bb[r0],r10
ram:000a7f1e  LAB_ram_000a7f1e: mov r10,r17
ram:000a7f20  mov r17,r11
ram:000a7f22  zxb r11
ram:000a7f24  mov r11,r10
ram:000a7f26  jmp [lp]
*/
