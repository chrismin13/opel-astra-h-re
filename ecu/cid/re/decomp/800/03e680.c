// diag_return_FEa @ ram:0003e680  (8 bytes)

/* Returns 0xFE */

undefined4 diag_return_FEa(void)

{
  return 0xfe;
}


/* ---- disassembly ----
ram:0003e680  movea 0xfe,r0,r11
ram:0003e684  mov r11,r10
ram:0003e686  jmp [lp]
*/
