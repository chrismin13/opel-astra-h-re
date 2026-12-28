// shell_get_arg @ ram:0002ce54  (24 bytes)

/* Address of argument n (80 bytes each at 1045ABF); not called */

undefined1 * shell_get_arg(short param_1)

{
  return &DAT_ram_010d55f7 + param_1 * 0x50;
}


/* ---- disassembly ----
ram:0002ce54  zxh r6
ram:0002ce56  mov r6,r17
ram:0002ce58  sxh r17
ram:0002ce5a  mulhi 0x50,r17,r16
ram:0002ce5e  mov 0x10d55f7,r15
ram:0002ce64  mov r16,r11
ram:0002ce66  add r15,r11
ram:0002ce68  mov r11,r10
ram:0002ce6a  jmp [lp]
*/
