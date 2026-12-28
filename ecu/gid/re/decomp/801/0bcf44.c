// FUN_ram_000bcf44 @ ram:000bcf44  (22 bytes)

void FUN_ram_000bcf44(undefined4 *param_1)

{
  FUN_ram_000bcf5a();
  param_1[1] = param_1[1] + 1;
                    /* WARNING: Could not recover jumptable at 0x000bcf76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[2])(*param_1);
  return;
}


/* ---- disassembly ----
ram:000bcf44  add -0xc,sp
ram:000bcf46  st.w lp,0x8[sp]
ram:000bcf4a  st.w r28,0x4[sp]
ram:000bcf4e  addi 0x4,sp,r28
ram:000bcf52  st.w r29,0x0[sp]
ram:000bcf56  jarl 0x000bcf5a,r29
*/
