// diag_return_1b @ ram:0003e7f6  (6 bytes)

/* Returns 1 */

undefined4 diag_return_1b(void)

{
  return 1;
}


/* ---- disassembly ----
ram:0003e7f6  mov 0x1,r11
ram:0003e7f8  mov r11,r10
ram:0003e7fa  jmp [lp]
*/
