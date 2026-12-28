// shell_get_command_table @ ram:0002ce5a  (10 bytes)

/* Address of the command table; not called */

undefined ** shell_get_command_table(void)

{
  return &PTR_shell_cmd_alias_ram_000bcac8;
}


/* ---- disassembly ----
ram:0002ce5a  mov 0xbcac8,r11
ram:0002ce60  mov r11,r10
ram:0002ce62  jmp [lp]
*/
