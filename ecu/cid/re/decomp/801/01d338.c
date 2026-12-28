// diag_programming_active @ ram:0001d338  (16 bytes)

/* Programming mode running? */

undefined1 diag_programming_active(void)

{
  return DAT_ram_01083962;
}


/* ---- disassembly ----
ram:0001d338  movhi 0x108,r0,r17
ram:0001d33c  ld.bu 0x3962[r17],r17
ram:0001d340  mov r17,r11
ram:0001d342  zxb r11
ram:0001d344  mov r11,r10
ram:0001d346  jmp [lp]
*/
