// shell_get_line @ ram:0002ce4a  (10 bytes)

/* Address of the edit line 1003F1C; not called */

undefined1 * shell_get_line(void)

{
  return &DAT_ram_010846f8;
}


/* ---- disassembly ----
ram:0002ce4a  mov 0x10846f8,r11
ram:0002ce50  mov r11,r10
ram:0002ce52  jmp [lp]
*/
