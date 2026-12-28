// FUN_ram_000c149c @ ram:000c149c  (18 bytes)

void FUN_ram_000c149c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x000c14f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000c149c  prepare { lp },0x0
ram:000c14a0  br 0x000c14ea
ram:000c14ea  LAB_ram_000c14ea: stsr CTPC,r10
ram:000c14ee  ld.hu -0x4[r10],r11
ram:000c14f2  sub r11,sp
ram:000c14f4  jmp [r10]
*/
