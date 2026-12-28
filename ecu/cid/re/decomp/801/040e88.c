// diag2_return_FE @ ram:00040e88  (8 bytes)

/* Returns 0xFE */

undefined4 diag2_return_FE(void)

{
  return 0xfe;
}


/* ---- disassembly ----
ram:00040e88  movea 0xfe,r0,r11
ram:00040e8c  mov r11,r10
ram:00040e8e  jmp [lp]
*/
