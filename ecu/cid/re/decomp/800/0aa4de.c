// kernel_hang @ ram:000aa4de  (4 bytes)

/* Endless loop, used on fatal kernel errors */

void kernel_hang(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:000aa4de  halt
*/
