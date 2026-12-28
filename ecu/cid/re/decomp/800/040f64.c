// diag2_return_1b @ ram:00040f64  (6 bytes)

/* Returns 1 */

undefined4 diag2_return_1b(void)

{
  return 1;
}


/* ---- disassembly ----
ram:00040f64  mov 0x1,r11
ram:00040f66  mov r11,r10
ram:00040f68  jmp [lp]
*/
