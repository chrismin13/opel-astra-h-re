// FUN_ram_000aaff2 @ ram:000aaff2  (52 bytes)

uint FUN_ram_000aaff2(uint param_1)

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
ram:000aaff2  mov r6,r10
ram:000aaff4  cmp r0,r10
ram:000aaff6  be 0x000ab00c
ram:000aaff8  cmp 0x4,r10
ram:000aaffa  bc 0x000ab01c
ram:000aaffc  be 0x000ab006
ram:000aaffe  cmp 0x6,r10
ram:000ab000  bc 0x000ab012
ram:000ab002  be 0x000ab018
ram:000ab004  br 0x000ab01c
ram:000ab006  LAB_ram_000ab006: ld.bu -0x5be[r0],r10
ram:000ab00a  br 0x000ab01c
ram:000ab00c  LAB_ram_000ab00c: ld.bu -0x5c0[r0],r10
ram:000ab010  br 0x000ab01c
ram:000ab012  LAB_ram_000ab012: ld.bu -0x5bd[r0],r10
ram:000ab016  br 0x000ab01c
ram:000ab018  LAB_ram_000ab018: ld.bu -0x5bb[r0],r10
ram:000ab01c  LAB_ram_000ab01c: mov r10,r17
ram:000ab01e  mov r17,r11
ram:000ab020  zxb r11
ram:000ab022  mov r11,r10
ram:000ab024  jmp [lp]
*/
