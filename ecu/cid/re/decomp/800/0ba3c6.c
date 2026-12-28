// exit_entry @ ram:000ba3c6  (2 bytes)

/* Entry of the next function */

void exit_entry(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  
  exit_run_body();
  lib_lock();
  if (*(undefined4 **)(unaff_gp + 0x4be60) == (undefined4 *)0x0) {
    if (*(int *)(unaff_gp + -0x4d98) != 0) {
      iVar1 = lib_signal_table();
      exit_host_call(iVar1 + 0xdc);
    }
    host_call(2,param_1);
    do {
    } while ((2 / 0 & 1) < 2);
    lib_unlock();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000ba40c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(unaff_gp + 0x4be60))();
  return;
}


/* ---- disassembly ----
ram:000ba3c6  mov gp,r0
*/
