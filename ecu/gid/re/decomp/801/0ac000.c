// FUN_ram_000ac000 @ ram:000ac000  (20 bytes)

uint FUN_ram_000ac000(void)

{
  return DAT_ram_010027f0 % 7;
}


/* ---- disassembly ----
ram:000ac000  movhi 0x100,r0,r16
ram:000ac004  ld.w 0x27f0[r16],r16
ram:000ac008  mov r16,r17
ram:000ac00a  mov 0x7,r15
ram:000ac00c  divu r15,r17,r11
ram:000ac010  mov r11,r10
ram:000ac012  jmp [lp]
*/
