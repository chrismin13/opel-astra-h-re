// FUN_ram_000bc084 @ ram:000bc084  (22 bytes)

void FUN_ram_000bc084(undefined4 *param_1)

{
  FUN_ram_000bc09a();
  param_1[1] = param_1[1] + 1;
                    /* WARNING: Could not recover jumptable at 0x000bc0b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[2])(*param_1);
  return;
}


/* ---- disassembly ----
ram:000bc084  add -0xc,sp
ram:000bc086  st.w lp,0x8[sp]
ram:000bc08a  st.w r28,0x4[sp]
ram:000bc08e  addi 0x4,sp,r28
ram:000bc092  st.w r29,0x0[sp]
ram:000bc096  jarl 0x000bc09a,r29
*/
