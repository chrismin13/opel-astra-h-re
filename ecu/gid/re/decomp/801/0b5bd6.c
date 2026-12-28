// FUN_ram_000b5bd6 @ ram:000b5bd6  (38 bytes)

void FUN_ram_000b5bd6(int param_1,uint param_2,uint param_3,code *UNRECOVERED_JUMPTABLE)

{
  int unaff_gp;
  uint *puVar1;
  
  FUN_ram_000b5bfc();
  if (param_1 != 0) {
    if (param_2 == 0xffffffff) {
      puVar1 = (uint *)(param_1 - *(int *)(unaff_gp + -0x5768));
      param_2 = *puVar1;
      if (param_2 != ~puVar1[1] * param_3) {
        FUN_ram_000b5a50();
      }
      param_2 = param_2 / param_3;
    }
                    /* WARNING: Could not recover jumptable at 0x000b5c42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b5bd6  mov r12,r0
ram:000b5bd8  addi -0x24,sp,sp
ram:000b5bdc  st.w lp,0x20[sp]
ram:000b5be0  st.w r28,0x1c[sp]
ram:000b5be4  addi 0x1c,sp,r28
ram:000b5be8  st.w r25,0x18[sp]
ram:000b5bec  st.w r26,0x14[sp]
ram:000b5bf0  st.w r27,0x10[sp]
ram:000b5bf4  st.w r29,0xc[sp]
ram:000b5bf8  jarl 0x000b5bfc,r29
*/
