// FUN_ram_000bbb00 @ ram:000bbb00  (18 bytes)

void FUN_ram_000bbb00(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x000bbb78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000bbb00  prepare { lp },0x0
ram:000bbb04  prepare { r20,r21,r22,r23,r24,r25,r26,r27,r28,r29 },0x0
ram:000bbb08  br 0x000bbb1c
ram:000bbb1c  LAB_ram_000bbb1c: jr 0x000bbb6a
ram:000bbb6a  LAB_ram_000bbb6a: stsr CTPC,r29
*/
