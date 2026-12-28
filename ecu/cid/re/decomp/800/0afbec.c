// operator_new @ ram:000afbec  (32 bytes)

/* Allocates at least 1 byte; calls the new-handler when memory is out */

void operator_new(int param_1)

{
  int unaff_gp;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  operator_new_body();
  if (param_1 == 0) {
    param_1 = 1;
  }
  iVar1 = malloc(param_1);
  if (iVar1 != 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = cxx_new_failed;
  if (*(code **)(unaff_gp + -0x5200) != (code *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(unaff_gp + -0x5200);
  }
                    /* WARNING: Could not recover jumptable at 0x000afc34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000afbec  addi -0x14,sp,sp
ram:000afbf0  st.w lp,0x10[sp]
ram:000afbf4  st.w r28,0xc[sp]
ram:000afbf8  addi 0xc,sp,r28
ram:000afbfc  st.w r26,0x8[sp]
ram:000afc00  st.w r27,0x4[sp]
ram:000afc04  st.w r29,0x0[sp]
ram:000afc08  jarl 0x000afc0c,r29
*/
