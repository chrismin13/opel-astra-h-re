// FUN_ram_000521ea @ ram:000521ea  (14 bytes)

void FUN_ram_000521ea(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000521ea  cmp r0,r6
ram:000521ec  be 0x000521f6
ram:000521ee  shr 0x1,r7
ram:000521f0  bnc 0x000521f6
ram:000521f2  jr 0x000b62e8
ram:000521f6  LAB_ram_000521f6: jmp [lp]
*/
