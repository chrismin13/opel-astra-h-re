// cxx_run_dtors_entry @ ram:000b0176  (2 bytes)

/* Entry of the next function without register save */

void cxx_run_dtors_entry(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_gp;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  cxx_run_dtors_body();
  puVar2 = (undefined4 *)(unaff_gp + 0x3a8b4);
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
                    /* WARNING: Could not recover jumptable at 0x000b0202. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)puVar3[3])(puVar3[2],2,param_3,param_4,(code *)puVar3[3],*puVar2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000b0218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)puVar3[3])();
  return;
}


/* ---- disassembly ----
ram:000b0176  mov r12,r0
*/
