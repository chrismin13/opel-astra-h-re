// raise @ ram:000ba130  (32 bytes)

/* Runs a signal handler or ends the program */

undefined4 raise(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  raise_body();
  if (param_1 - 1U < 0x20) {
    iVar2 = lib_signal_table();
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 * 4 + iVar2);
    if ((param_1 == 9) || (UNRECOVERED_JUMPTABLE == (code *)0x0)) {
      signal_default_exit(param_1);
    }
    else if (UNRECOVERED_JUMPTABLE != (code *)0x1) {
      *(undefined4 *)(param_1 * 4 + iVar2) = 0;
                    /* WARNING: Could not recover jumptable at 0x000ba196. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,iVar2);
      return uVar1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000ba130  addi -0x14,sp,sp
ram:000ba134  st.w lp,0x10[sp]
ram:000ba138  st.w r28,0xc[sp]
ram:000ba13c  addi 0xc,sp,r28
ram:000ba140  st.w r26,0x8[sp]
ram:000ba144  st.w r27,0x4[sp]
ram:000ba148  st.w r29,0x0[sp]
ram:000ba14c  jarl 0x000ba150,r29
*/
