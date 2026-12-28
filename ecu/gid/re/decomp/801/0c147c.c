// FUN_ram_000c147c @ ram:000c147c  (18 bytes)

void FUN_ram_000c147c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x000c14f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000c147c  prepare { lp },0x0
ram:000c1480  prepare { r20,r21,r22,r23,r24,r25,r26,r27,r28,r29 },0x0
ram:000c1484  br 0x000c1498
ram:000c1498  LAB_ram_000c1498: jr 0x000c14e6
ram:000c14e6  LAB_ram_000c14e6: stsr CTPC,r29
*/
