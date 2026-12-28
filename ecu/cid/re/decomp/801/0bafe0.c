// raise @ ram:000bafe0  (32 bytes)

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
                    /* WARNING: Could not recover jumptable at 0x000bb046. Too many branches */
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
ram:000bafe0  addi -0x14,sp,sp
ram:000bafe4  st.w lp,0x10[sp]
ram:000bafe8  st.w r28,0xc[sp]
ram:000bafec  addi 0xc,sp,r28
ram:000baff0  st.w r26,0x8[sp]
ram:000baff4  st.w r27,0x4[sp]
ram:000baff8  st.w r29,0x0[sp]
ram:000baffc  jarl 0x000bb000,r29
*/
