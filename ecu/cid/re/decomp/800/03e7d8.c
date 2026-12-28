// diag_return_1b @ ram:0003e7d8  (6 bytes)

/* Returns 1 */

undefined4 diag_return_1b(void)

{
  return 1;
}


/* ---- disassembly ----
ram:0003e7d8  mov 0x1,r11
ram:0003e7da  mov r11,r10
ram:0003e7dc  jmp [lp]
*/
