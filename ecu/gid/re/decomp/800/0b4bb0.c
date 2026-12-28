// FUN_ram_000b4bb0 @ ram:000b4bb0  (36 bytes)

void FUN_ram_000b4bb0(int param_1,uint param_2,uint param_3,int param_4,code *UNRECOVERED_JUMPTABLE,
                     int param_6,code *UNRECOVERED_JUMPTABLE_01,int param_8)

{
  int unaff_gp;
  uint *puVar1;
  uint uStack_24;
  
  FUN_ram_000b4bd4();
  uStack_24 = 0;
  if (param_1 != 0) {
    if ((param_2 == 0xffffffff) && (param_4 != 0)) {
      puVar1 = (uint *)(param_1 - *(int *)(unaff_gp + -0x576c));
      uStack_24 = *puVar1;
      if (uStack_24 != ~puVar1[1] * param_3) {
        FUN_ram_000b4b90();
      }
      param_2 = uStack_24 / param_3;
    }
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      if (0 < (int)param_2) {
                    /* WARNING: Could not recover jumptable at 0x000b4c52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)((param_2 - 1) * param_3 + param_1,2);
        return;
      }
    }
    if (param_6 != 0) {
      if (UNRECOVERED_JUMPTABLE_01 != (code *)0x0) {
        if (param_8 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000b4ca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_01)(param_1 - param_4,uStack_24 + param_4);
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x000b4cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_01)(param_1 - param_4,uStack_24 + param_4);
        return;
      }
      FUN_ram_000b5464();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b4bb0  addi -0x28,sp,sp
ram:000b4bb4  st.w lp,0x24[sp]
ram:000b4bb8  st.w r28,0x20[sp]
ram:000b4bbc  addi 0x20,sp,r28
ram:000b4bc0  st.w r25,0x1c[sp]
ram:000b4bc4  st.w r26,0x18[sp]
ram:000b4bc8  st.w r27,0x14[sp]
ram:000b4bcc  st.w r29,0x10[sp]
ram:000b4bd0  jarl 0x000b4bd4,r29
*/
