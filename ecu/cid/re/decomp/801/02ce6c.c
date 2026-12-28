// shell_get_command_table @ ram:0002ce6c  (10 bytes)

/* Address of the command table; not called */

undefined ** shell_get_command_table(void)

{
  return &PTR_shell_cmd_alias_ram_000bd994;
}


/* ---- disassembly ----
ram:0002ce6c  mov 0xbd994,r11
ram:0002ce72  mov r11,r10
ram:0002ce74  jmp [lp]
*/
