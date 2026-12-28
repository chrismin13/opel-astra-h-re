// cxx_run_static_dtors @ ram:000af3a0  (32 bytes)

/* Runs all destructor records of list 2 */

void cxx_run_static_dtors(int *param_1)

{
  int *piVar1;
  
  cxx_run_static_dtors_body();
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  *param_1 = *piVar1;
  if (piVar1[1] != 0) {
                    /* WARNING: Could not recover jumptable at 0x000af3e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)piVar1[2])(piVar1[1],2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000af3f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)piVar1[2])();
  return;
}


/* ---- disassembly ----
ram:000af3a0  addi -0x14,sp,sp
ram:000af3a4  st.w lp,0x10[sp]
ram:000af3a8  st.w r28,0xc[sp]
ram:000af3ac  addi 0xc,sp,r28
ram:000af3b0  st.w r26,0x8[sp]
ram:000af3b4  st.w r27,0x4[sp]
ram:000af3b8  st.w r29,0x0[sp]
ram:000af3bc  jarl 0x000af3c0,r29
*/
