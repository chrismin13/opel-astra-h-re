// kernel_version_text @ ram:000aa500  (10 bytes)

/* Address of a text at F0AD0 */

undefined * kernel_version_text(void)

{
  return &DAT_ram_000ec448;
}


/* ---- disassembly ----
ram:000aa500  mov 0xec448,r11
ram:000aa506  mov r11,r10
ram:000aa508  jmp [lp]
*/
