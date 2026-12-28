// FUN_ram_000aa134 @ ram:000aa134  (52 bytes)

uint FUN_ram_000aa134(uint param_1)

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
ram:000aa134  mov r6,r10
ram:000aa136  cmp r0,r10
ram:000aa138  be 0x000aa14e
ram:000aa13a  cmp 0x4,r10
ram:000aa13c  bc 0x000aa15e
ram:000aa13e  be 0x000aa148
ram:000aa140  cmp 0x6,r10
ram:000aa142  bc 0x000aa154
ram:000aa144  be 0x000aa15a
ram:000aa146  br 0x000aa15e
ram:000aa148  LAB_ram_000aa148: ld.bu -0x5be[r0],r10
ram:000aa14c  br 0x000aa15e
ram:000aa14e  LAB_ram_000aa14e: ld.bu -0x5c0[r0],r10
ram:000aa152  br 0x000aa15e
ram:000aa154  LAB_ram_000aa154: ld.bu -0x5bd[r0],r10
ram:000aa158  br 0x000aa15e
ram:000aa15a  LAB_ram_000aa15a: ld.bu -0x5bb[r0],r10
ram:000aa15e  LAB_ram_000aa15e: mov r10,r17
ram:000aa160  mov r17,r11
ram:000aa162  zxb r11
ram:000aa164  mov r11,r10
ram:000aa166  jmp [lp]
*/
