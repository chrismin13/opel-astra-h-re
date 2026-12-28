// bsp_ret1 @ ram:000a8466  (6 bytes)

/* Always 1 */

undefined4 bsp_ret1(void)

{
  return 1;
}


/* ---- disassembly ----
ram:000a8466  mov 0x1,r11
ram:000a8468  mov r11,r10
ram:000a846a  jmp [lp]
*/
