// FUN_ram_000b5a6e @ ram:000b5a6e  (2 bytes)

void FUN_ram_000b5a6e(int param_1,uint param_2,uint param_3,int param_4,code *UNRECOVERED_JUMPTABLE,
                     int param_6,code *UNRECOVERED_JUMPTABLE_01,int param_8)

{
  int unaff_gp;
  uint *puVar1;
  uint uStack_24;
  
  FUN_ram_000b5a94();
  uStack_24 = 0;
  if (param_1 != 0) {
    if ((param_2 == 0xffffffff) && (param_4 != 0)) {
      puVar1 = (uint *)(param_1 - *(int *)(unaff_gp + -0x5768));
      uStack_24 = *puVar1;
      if (uStack_24 != ~puVar1[1] * param_3) {
        FUN_ram_000b5a50();
      }
      param_2 = uStack_24 / param_3;
    }
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      if (0 < (int)param_2) {
                    /* WARNING: Could not recover jumptable at 0x000b5b12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)((param_2 - 1) * param_3 + param_1,2);
        return;
      }
    }
    if (param_6 != 0) {
      if (UNRECOVERED_JUMPTABLE_01 != (code *)0x0) {
        if (param_8 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000b5b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_01)(param_1 - param_4,uStack_24 + param_4);
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x000b5b6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_01)(param_1 - param_4,uStack_24 + param_4);
        return;
      }
      FUN_ram_000b6324();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b5a6e  mov r16,r0
*/
