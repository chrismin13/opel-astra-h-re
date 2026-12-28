// shell_get_print_buffer @ ram:0002e5c8  (10 bytes)

/* Shared 400-byte print buffer 1046007 */

undefined1 * shell_get_print_buffer(void)

{
  return &DAT_ram_010d5217;
}


/* ---- disassembly ----
ram:0002e5c8  mov 0x10d5217,r11
ram:0002e5ce  mov r11,r10
ram:0002e5d0  jmp [lp]
*/
