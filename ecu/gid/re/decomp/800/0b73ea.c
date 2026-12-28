// FUN_ram_000b73ea @ ram:000b73ea  (22 bytes)

int FUN_ram_000b73ea(int param_1)

{
  if ((DAT_ram_010454ac & 4) != 0) {
    param_1 = param_1 + -1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b73ea  movhi 0x104,r0,r17
ram:000b73ee  ld.b 0x54ac[r17],r17
ram:000b73f2  shr 0x3,r17
ram:000b73f4  bnc 0x000b73fc
ram:000b73f6  addi -0x1,r6,r10
ram:000b73fa  br 0x000b73fe
ram:000b73fc  LAB_ram_000b73fc: mov r6,r10
ram:000b73fe  LAB_ram_000b73fe: jmp [lp]
*/
