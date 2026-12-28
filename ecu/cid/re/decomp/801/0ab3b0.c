// kernel_version_text @ ram:000ab3b0  (10 bytes)

/* Address of a text at F0AD0 */

undefined * kernel_version_text(void)

{
  return &DAT_ram_000ed6f8;
}


/* ---- disassembly ----
ram:000ab3b0  mov 0xed6f8,r11
ram:000ab3b6  mov r11,r10
ram:000ab3b8  jmp [lp]
*/
