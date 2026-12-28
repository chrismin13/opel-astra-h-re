// cxx_run_static_dtors @ ram:000b0250  (32 bytes)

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
                    /* WARNING: Could not recover jumptable at 0x000b0296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)piVar1[2])(piVar1[1],2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000b02a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)piVar1[2])();
  return;
}


/* ---- disassembly ----
ram:000b0250  addi -0x14,sp,sp
ram:000b0254  st.w lp,0x10[sp]
ram:000b0258  st.w r28,0xc[sp]
ram:000b025c  addi 0xc,sp,r28
ram:000b0260  st.w r26,0x8[sp]
ram:000b0264  st.w r27,0x4[sp]
ram:000b0268  st.w r29,0x0[sp]
ram:000b026c  jarl 0x000b0270,r29
*/
