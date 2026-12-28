// FUN_ram_000c04ec @ ram:000c04ec  (2 bytes)

void FUN_ram_000c04ec(void)

{
  int unaff_r24;
  
                    /* WARNING: Could not recover jumptable at 0x000c04ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_ram_000c04ee + *(short *)(&DAT_ram_000c04ee + unaff_r24 * 2) * 2))();
  return;
}


/* ---- disassembly ----
ram:000c04ec  switch r24
*/
