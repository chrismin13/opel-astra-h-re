// kernel_hang @ ram:000ab38e  (4 bytes)

/* Endless loop, used on fatal kernel errors */

void kernel_hang(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:000ab38e  halt
*/
