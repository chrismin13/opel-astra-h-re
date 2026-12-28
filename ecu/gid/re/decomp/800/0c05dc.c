// FUN_ram_000c05dc @ ram:000c05dc  (18 bytes)

void FUN_ram_000c05dc(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x000c0634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000c05dc  prepare { lp },0x0
ram:000c05e0  br 0x000c062a
ram:000c062a  LAB_ram_000c062a: stsr CTPC,r10
ram:000c062e  ld.hu -0x4[r10],r11
ram:000c0632  sub r11,sp
ram:000c0634  jmp [r10]
*/
