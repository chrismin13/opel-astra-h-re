// FUN_ram_000b591a @ ram:000b591a  (32 bytes)

void FUN_ram_000b591a(int *param_1)

{
  int *piVar1;
  
  FUN_ram_000b593a();
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  *param_1 = *piVar1;
  if (piVar1[1] != 0) {
                    /* WARNING: Could not recover jumptable at 0x000b5960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)piVar1[2])(piVar1[1],2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000b5970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)piVar1[2])();
  return;
}


/* ---- disassembly ----
ram:000b591a  addi -0x14,sp,sp
ram:000b591e  st.w lp,0x10[sp]
ram:000b5922  st.w r28,0xc[sp]
ram:000b5926  addi 0xc,sp,r28
ram:000b592a  st.w r26,0x8[sp]
ram:000b592e  st.w r27,0x4[sp]
ram:000b5932  st.w r29,0x0[sp]
ram:000b5936  jarl 0x000b593a,r29
*/
