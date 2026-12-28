// FUN_ram_000bcfde @ ram:000bcfde  (22 bytes)

void FUN_ram_000bcfde(int param_1,int param_2)

{
  FUN_ram_000bcff4();
  if (param_1 != -1) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
                    /* WARNING: Could not recover jumptable at 0x000bd014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 0xc))();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000bcfde  add -0xc,sp
ram:000bcfe0  st.w lp,0x8[sp]
ram:000bcfe4  st.w r28,0x4[sp]
ram:000bcfe8  addi 0x4,sp,r28
ram:000bcfec  st.w r29,0x0[sp]
ram:000bcff0  jarl 0x000bcff4,r29
*/
