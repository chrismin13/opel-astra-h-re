// switch_jump @ ram:000bba30  (2 bytes)

/* Compiler helper: jump table */

void switch_jump(void)

{
  int unaff_r24;
  
                    /* WARNING: Could not recover jumptable at 0x000bba30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_ram_000bba32 + *(short *)(&DAT_ram_000bba32 + unaff_r24 * 2) * 2))();
  return;
}


/* ---- disassembly ----
ram:000bba30  switch r24
*/
