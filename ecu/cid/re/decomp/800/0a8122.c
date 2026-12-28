// uart2_reg_get @ ram:000a8122  (52 bytes)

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
ram:000a8122  mov r6,r10
ram:000a8124  cmp r0,r10
ram:000a8126  be 0x000a813c
ram:000a8128  cmp 0x4,r10
ram:000a812a  bc 0x000a814c
ram:000a812c  be 0x000a8136
ram:000a812e  cmp 0x6,r10
ram:000a8130  bc 0x000a8142
ram:000a8132  be 0x000a8148
ram:000a8134  br 0x000a814c
ram:000a8136  LAB_ram_000a8136: ld.bu -0x5be[r0],r10
ram:000a813a  br 0x000a814c
ram:000a813c  LAB_ram_000a813c: ld.bu -0x5c0[r0],r10
ram:000a8140  br 0x000a814c
ram:000a8142  LAB_ram_000a8142: ld.bu -0x5bd[r0],r10
ram:000a8146  br 0x000a814c
ram:000a8148  LAB_ram_000a8148: ld.bu -0x5bb[r0],r10
ram:000a814c  LAB_ram_000a814c: mov r10,r17
ram:000a814e  mov r17,r11
ram:000a8150  zxb r11
ram:000a8152  mov r11,r10
ram:000a8154  jmp [lp]
*/
