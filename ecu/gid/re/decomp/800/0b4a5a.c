// FUN_ram_000b4a5a @ ram:000b4a5a  (32 bytes)

void FUN_ram_000b4a5a(int *param_1)

{
  int *piVar1;
  
  FUN_ram_000b4a7a();
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  *param_1 = *piVar1;
  if (piVar1[1] != 0) {
                    /* WARNING: Could not recover jumptable at 0x000b4aa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)piVar1[2])(piVar1[1],2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000b4ab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)piVar1[2])();
  return;
}


/* ---- disassembly ----
ram:000b4a5a  addi -0x14,sp,sp
ram:000b4a5e  st.w lp,0x10[sp]
ram:000b4a62  st.w r28,0xc[sp]
ram:000b4a66  addi 0xc,sp,r28
ram:000b4a6a  st.w r26,0x8[sp]
ram:000b4a6e  st.w r27,0x4[sp]
ram:000b4a72  st.w r29,0x0[sp]
ram:000b4a76  jarl 0x000b4a7a,r29
*/
