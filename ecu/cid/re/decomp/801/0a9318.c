// bsp_ret1 @ ram:000a9318  (6 bytes)

/* Always 1 */

undefined4 bsp_ret1(void)

{
  return 1;
}


/* ---- disassembly ----
ram:000a9318  mov 0x1,r11
ram:000a931a  mov r11,r10
ram:000a931c  jmp [lp]
*/
