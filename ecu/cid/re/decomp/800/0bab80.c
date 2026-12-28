// switch_jump @ ram:000bab80  (2 bytes)

/* Compiler helper: jump table */

void switch_jump(void)

{
  int unaff_r24;
  
                    /* WARNING: Could not recover jumptable at 0x000bab80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_ram_000bab82 + *(short *)(&DAT_ram_000bab82 + unaff_r24 * 2) * 2))();
  return;
}


/* ---- disassembly ----
ram:000bab80  switch r24
*/
