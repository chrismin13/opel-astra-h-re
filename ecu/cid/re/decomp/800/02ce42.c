// shell_get_arg @ ram:0002ce42  (24 bytes)

/* Address of argument n (80 bytes each at 1045ABF); not called */

undefined1 * shell_get_arg(short param_1)

{
  return &DAT_ram_010d4ccf + param_1 * 0x50;
}


/* ---- disassembly ----
ram:0002ce42  zxh r6
ram:0002ce44  mov r6,r17
ram:0002ce46  sxh r17
ram:0002ce48  mulhi 0x50,r17,r16
ram:0002ce4c  mov 0x10d4ccf,r15
ram:0002ce52  mov r16,r11
ram:0002ce54  add r15,r11
ram:0002ce56  mov r11,r10
ram:0002ce58  jmp [lp]
*/
