// FUN_ram_000c05bc @ ram:000c05bc  (18 bytes)

void FUN_ram_000c05bc(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x000c0634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000c05bc  prepare { lp },0x0
ram:000c05c0  prepare { r20,r21,r22,r23,r24,r25,r26,r27,r28,r29 },0x0
ram:000c05c4  br 0x000c05d8
ram:000c05d8  LAB_ram_000c05d8: jr 0x000c0626
ram:000c0626  LAB_ram_000c0626: stsr CTPC,r29
*/
