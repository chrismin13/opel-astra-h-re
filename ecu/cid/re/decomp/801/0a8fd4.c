// uart2_reg_get @ ram:000a8fd4  (52 bytes)

/* (register) */

uint uart2_reg_get(uint param_1)

{
  if (param_1 == 0) {
    param_1 = (uint)DAT_ram_fffffa40;
  }
  else if (3 < param_1) {
    if (param_1 == 4) {
      param_1 = (uint)DAT_ram_fffffa42;
    }
    else if (param_1 < 6) {
      param_1 = (uint)DAT_ram_fffffa43;
    }
    else if (param_1 == 6) {
      param_1 = (uint)DAT_ram_fffffa45;
    }
  }
  return param_1 & 0xff;
}


/* ---- disassembly ----
ram:000a8fd4  mov r6,r10
ram:000a8fd6  cmp r0,r10
ram:000a8fd8  be 0x000a8fee
ram:000a8fda  cmp 0x4,r10
ram:000a8fdc  bc 0x000a8ffe
ram:000a8fde  be 0x000a8fe8
ram:000a8fe0  cmp 0x6,r10
ram:000a8fe2  bc 0x000a8ff4
ram:000a8fe4  be 0x000a8ffa
ram:000a8fe6  br 0x000a8ffe
ram:000a8fe8  LAB_ram_000a8fe8: ld.bu -0x5be[r0],r10
ram:000a8fec  br 0x000a8ffe
ram:000a8fee  LAB_ram_000a8fee: ld.bu -0x5c0[r0],r10
ram:000a8ff2  br 0x000a8ffe
ram:000a8ff4  LAB_ram_000a8ff4: ld.bu -0x5bd[r0],r10
ram:000a8ff8  br 0x000a8ffe
ram:000a8ffa  LAB_ram_000a8ffa: ld.bu -0x5bb[r0],r10
ram:000a8ffe  LAB_ram_000a8ffe: mov r10,r17
ram:000a9000  mov r17,r11
ram:000a9002  zxb r11
ram:000a9004  mov r11,r10
ram:000a9006  jmp [lp]
*/
