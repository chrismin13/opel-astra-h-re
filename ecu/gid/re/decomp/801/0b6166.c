// FUN_ram_000b6166 @ ram:000b6166  (32 bytes)

void FUN_ram_000b6166(int param_1)

{
  int unaff_gp;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_ram_000b6186();
  if (param_1 == 0) {
    param_1 = 1;
  }
  iVar1 = FUN_ram_000bec3a(param_1);
  if (iVar1 != 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = FUN_ram_000b6340;
  if (*(code **)(unaff_gp + -0x55e8) != (code *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(unaff_gp + -0x55e8);
  }
                    /* WARNING: Could not recover jumptable at 0x000b61ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000b6166  addi -0x14,sp,sp
ram:000b616a  st.w lp,0x10[sp]
ram:000b616e  st.w r28,0xc[sp]
ram:000b6172  addi 0xc,sp,r28
ram:000b6176  st.w r26,0x8[sp]
ram:000b617a  st.w r27,0x4[sp]
ram:000b617e  st.w r29,0x0[sp]
ram:000b6182  jarl 0x000b6186,r29
*/
