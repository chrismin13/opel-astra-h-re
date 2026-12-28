// FUN_ram_000b52a6 @ ram:000b52a6  (32 bytes)

void FUN_ram_000b52a6(int param_1)

{
  int unaff_gp;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_ram_000b52c6();
  if (param_1 == 0) {
    param_1 = 1;
  }
  iVar1 = FUN_ram_000bdd7a(param_1);
  if (iVar1 != 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = FUN_ram_000b5480;
  if (*(code **)(unaff_gp + -0x55ec) != (code *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(unaff_gp + -0x55ec);
  }
                    /* WARNING: Could not recover jumptable at 0x000b52ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000b52a6  addi -0x14,sp,sp
ram:000b52aa  st.w lp,0x10[sp]
ram:000b52ae  st.w r28,0xc[sp]
ram:000b52b2  addi 0xc,sp,r28
ram:000b52b6  st.w r26,0x8[sp]
ram:000b52ba  st.w r27,0x4[sp]
ram:000b52be  st.w r29,0x0[sp]
ram:000b52c2  jarl 0x000b52c6,r29
*/
