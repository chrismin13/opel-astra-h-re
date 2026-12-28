// FUN_ram_000ac112 @ ram:000ac112  (20 bytes)

void FUN_ram_000ac112(void)

{
  __disable_irq();
  return;
}


/* ---- disassembly ----
ram:000ac112  di
ram:000ac116  ld.w -0xc[sp],r22
ram:000ac11a  ld.w -0x8[sp],r21
ram:000ac11e  ld.w -0x4[sp],lp
ram:000ac122  reti
*/
