// FUN_ram_000ad29a @ ram:000ad29a  (18 bytes)

void FUN_ram_000ad29a(void)

{
  if (DAT_ram_01046c86 == '\0') {
    __enable_irq();
  }
  return;
}


/* ---- disassembly ----
ram:000ad29a  movhi 0x104,r0,r17
ram:000ad29e  ld.bu 0x6c86[r17],r17
ram:000ad2a2  cmp r0,r17
ram:000ad2a4  bne 0x000ad2aa
ram:000ad2a6  ei
ram:000ad2aa  LAB_ram_000ad2aa: jmp [lp]
*/
