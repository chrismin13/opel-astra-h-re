// exit_run @ ram:000ba3c8  (36 bytes)

/* Runs the exit list, then the host call */

void exit_run(undefined4 param_1)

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
ram:000ba3c8  addi -0x1c,sp,sp
ram:000ba3cc  st.w lp,0x18[sp]
ram:000ba3d0  st.w r28,0x14[sp]
ram:000ba3d4  addi 0x14,sp,r28
ram:000ba3d8  st.w r25,0x10[sp]
ram:000ba3dc  st.w r26,0xc[sp]
ram:000ba3e0  st.w r27,0x8[sp]
ram:000ba3e4  st.w r29,0x4[sp]
ram:000ba3e8  jarl 0x000ba3ec,r29
*/
