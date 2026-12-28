// FUN_ram_000bc11e @ ram:000bc11e  (22 bytes)

void FUN_ram_000bc11e(int param_1,int param_2)

{
  FUN_ram_000bc134();
  if (param_1 != -1) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
                    /* WARNING: Could not recover jumptable at 0x000bc154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 0xc))();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000bc11e  add -0xc,sp
ram:000bc120  st.w lp,0x8[sp]
ram:000bc124  st.w r28,0x4[sp]
ram:000bc128  addi 0x4,sp,r28
ram:000bc12c  st.w r29,0x0[sp]
ram:000bc130  jarl 0x000bc134,r29
*/
