// diag2_return_FE @ ram:00040e0c  (8 bytes)

/* Returns 0xFE */

undefined4 diag2_return_FE(void)

{
  return 0xfe;
}


/* ---- disassembly ----
ram:00040e0c  movea 0xfe,r0,r11
ram:00040e10  mov r11,r10
ram:00040e12  jmp [lp]
*/
