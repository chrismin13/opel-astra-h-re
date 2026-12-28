// reg_save_restore_4 @ ram:000bac70  (18 bytes)

/* Compiler helper: common function end */

void reg_save_restore_4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x000bacc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000bac70  prepare { lp },0x0
ram:000bac74  br 0x000bacbe
ram:000bacbe  LAB_ram_000bacbe: stsr CTPC,r10
ram:000bacc2  ld.hu -0x4[r10],r11
ram:000bacc6  sub r11,sp
ram:000bacc8  jmp [r10]
*/
