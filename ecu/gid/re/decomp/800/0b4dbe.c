// FUN_ram_000b4dbe @ ram:000b4dbe  (2 bytes)

int FUN_ram_000b4dbe(int param_1,uint param_2,int param_3,int param_4,int param_5,
                    code *UNRECOVERED_JUMPTABLE_01,undefined4 param_7,code *UNRECOVERED_JUMPTABLE,
                    undefined4 param_9,undefined4 param_10,int param_11)

{
  int unaff_gp;
  int *piVar1;
  int iVar2;
  
  FUN_ram_000b4de4();
  if ((param_1 == 0) || (param_4 != 0)) {
    if (param_1 == 0) {
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000b4e22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (*UNRECOVERED_JUMPTABLE)(param_4 + param_3 * param_2);
        return iVar2;
      }
      param_1 = FUN_ram_000b5448();
      if (param_1 != 0) {
        param_1 = param_1 + param_4;
      }
      if (param_1 == 0) {
        return 0;
      }
    }
    if (param_4 != 0) {
      piVar1 = (int *)(param_1 - *(int *)(unaff_gp + -0x576c));
      *piVar1 = param_3 * param_2;
      piVar1[1] = ~param_2;
    }
  }
  if (param_11 != 0) {
    FUN_ram_000b5324(param_1,param_3 * param_2);
  }
  if ((UNRECOVERED_JUMPTABLE_01 != (code *)0x0) && (0 < (int)param_2)) {
    if (param_5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000b4ebe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*UNRECOVERED_JUMPTABLE_01)(param_1,0,0,0,0,0,0,0,0);
      return iVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x000b4ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*UNRECOVERED_JUMPTABLE_01)(param_1,param_5);
    return iVar2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b4dbe  not r0,r0
*/
