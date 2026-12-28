// FUN_ram_000ab142 @ ram:000ab142  (20 bytes)

uint FUN_ram_000ab142(void)

{
  return DAT_ram_010027ec % 7;
}


/* ---- disassembly ----
ram:000ab142  movhi 0x100,r0,r16
ram:000ab146  ld.w 0x27ec[r16],r16
ram:000ab14a  mov r16,r17
ram:000ab14c  mov 0x7,r15
ram:000ab14e  divu r15,r17,r11
ram:000ab152  mov r11,r10
ram:000ab154  jmp [lp]
*/
