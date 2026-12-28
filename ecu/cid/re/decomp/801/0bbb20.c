// reg_save_restore_4 @ ram:000bbb20  (18 bytes)

/* Compiler helper: common function end */

void reg_save_restore_4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x000bbb78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000bbb20  prepare { lp },0x0
ram:000bbb24  br 0x000bbb6e
ram:000bbb6e  LAB_ram_000bbb6e: stsr CTPC,r10
ram:000bbb72  ld.hu -0x4[r10],r11
ram:000bbb76  sub r11,sp
ram:000bbb78  jmp [r10]
*/
