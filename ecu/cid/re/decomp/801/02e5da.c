// shell_get_print_buffer @ ram:0002e5da  (10 bytes)

/* Shared 400-byte print buffer 1046007 */

undefined1 * shell_get_print_buffer(void)

{
  return &DAT_ram_010d5b3f;
}


/* ---- disassembly ----
ram:0002e5da  mov 0x10d5b3f,r11
ram:0002e5e0  mov r11,r10
ram:0002e5e2  jmp [lp]
*/
