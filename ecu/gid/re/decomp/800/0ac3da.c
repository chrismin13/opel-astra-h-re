// FUN_ram_000ac3da @ ram:000ac3da  (18 bytes)

void FUN_ram_000ac3da(void)

{
  if (DAT_ram_0104635e == '\0') {
    __enable_irq();
  }
  return;
}


/* ---- disassembly ----
ram:000ac3da  movhi 0x104,r0,r17
ram:000ac3de  ld.bu 0x635e[r17],r17
ram:000ac3e2  cmp r0,r17
ram:000ac3e4  bne 0x000ac3ea
ram:000ac3e6  ei
ram:000ac3ea  LAB_ram_000ac3ea: jmp [lp]
*/
