// FUN_ram_000ab33c @ ram:000ab33c  (16 bytes)

undefined1 FUN_ram_000ab33c(void)

{
  return DAT_ram_010027e8;
}


/* ---- disassembly ----
ram:000ab33c  movhi 0x100,r0,r17
ram:000ab340  ld.bu 0x27e8[r17],r17
ram:000ab344  mov r17,r11
ram:000ab346  zxb r11
ram:000ab348  mov r11,r10
ram:000ab34a  jmp [lp]
*/
