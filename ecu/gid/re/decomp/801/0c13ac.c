// FUN_ram_000c13ac @ ram:000c13ac  (2 bytes)

void FUN_ram_000c13ac(void)

{
  int unaff_r24;
  
                    /* WARNING: Could not recover jumptable at 0x000c13ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_ram_000c13ae + *(short *)(&DAT_ram_000c13ae + unaff_r24 * 2) * 2))();
  return;
}


/* ---- disassembly ----
ram:000c13ac  switch r24
*/
