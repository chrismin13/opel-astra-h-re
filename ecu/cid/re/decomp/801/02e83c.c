// shell_get_input_hook @ ram:0002e83c  (12 bytes)

/* Current input function */

undefined4 shell_get_input_hook(void)

{
  return DAT_ram_010801b8;
}


/* ---- disassembly ----
ram:0002e83c  movhi 0x108,r0,r11
ram:0002e840  ld.w 0x1b8[r11],r11
ram:0002e844  mov r11,r10
ram:0002e846  jmp [lp]
*/
