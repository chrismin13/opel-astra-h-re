// cxx_run_dtors @ ram:000af2c8  (36 bytes)

/* Runs and removes the destructor records of one object or all (list 1) */

void cxx_run_dtors(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_gp;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  cxx_run_dtors_body();
  puVar2 = (undefined4 *)(unaff_gp + 0x39f8c);
  puVar1 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)*puVar2;
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    if ((param_1 == 0) || (((int *)puVar3[1] != (int *)0x0 && (param_1 == *(int *)puVar3[1]))))
    break;
    puVar1 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar1 == (undefined4 *)0x0) {
    *puVar2 = *puVar3;
  }
  else {
    *puVar1 = *puVar3;
  }
  if (puVar3[2] != 0) {
                    /* WARNING: Could not recover jumptable at 0x000af352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)puVar3[3])(puVar3[2],2,param_3,param_4,(code *)puVar3[3],*puVar2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000af368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)puVar3[3])();
  return;
}


/* ---- disassembly ----
ram:000af2c8  addi -0x24,sp,sp
ram:000af2cc  st.w lp,0x20[sp]
ram:000af2d0  st.w r28,0x1c[sp]
ram:000af2d4  addi 0x1c,sp,r28
ram:000af2d8  st.w r25,0x18[sp]
ram:000af2dc  st.w r26,0x14[sp]
ram:000af2e0  st.w r27,0x10[sp]
ram:000af2e4  st.w r29,0xc[sp]
ram:000af2e8  jarl 0x000af2ec,r29
*/
