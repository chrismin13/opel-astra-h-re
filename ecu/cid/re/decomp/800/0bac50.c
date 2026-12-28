// FUN_ram_000bac50 @ ram:000bac50  (18 bytes)

void FUN_ram_000bac50(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x000bacc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000bac50  prepare { lp },0x0
ram:000bac54  prepare { r20,r21,r22,r23,r24,r25,r26,r27,r28,r29 },0x0
ram:000bac58  br 0x000bac6c
ram:000bac6c  LAB_ram_000bac6c: jr 0x000bacba
ram:000bacba  LAB_ram_000bacba: stsr CTPC,r29
*/
