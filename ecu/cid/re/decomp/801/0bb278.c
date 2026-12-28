// exit_run @ ram:000bb278  (36 bytes)

/* Runs the exit list, then the host call */

void exit_run(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  
  exit_run_body();
  lib_lock();
  if (*(undefined4 **)(unaff_gp + 0x4c788) == (undefined4 *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x000bb2bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(unaff_gp + 0x4c788))();
  return;
}


/* ---- disassembly ----
ram:000bb278  addi -0x1c,sp,sp
ram:000bb27c  st.w lp,0x18[sp]
ram:000bb280  st.w r28,0x14[sp]
ram:000bb284  addi 0x14,sp,r28
ram:000bb288  st.w r25,0x10[sp]
ram:000bb28c  st.w r26,0xc[sp]
ram:000bb290  st.w r27,0x8[sp]
ram:000bb294  st.w r29,0x4[sp]
ram:000bb298  jarl 0x000bb29c,r29
*/
