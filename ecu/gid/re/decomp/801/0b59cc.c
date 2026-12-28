// FUN_ram_000b59cc @ ram:000b59cc  (32 bytes)

void FUN_ram_000b59cc(void)

{
  int unaff_gp;
  
  FUN_ram_000b59ec();
  if (*(int *)(unaff_gp + -0x576c) == 0) {
    *(undefined4 *)(unaff_gp + -0x576c) = 1;
    FUN_ram_000bece4(FUN_ram_000b5994);
    if (*(code **)(unaff_gp + -0xf15308) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000b5a1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_gp + -0xf15308))(unaff_gp + -0xf15308);
      return;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b59cc  addi -0x14,sp,sp
ram:000b59d0  st.w lp,0x10[sp]
ram:000b59d4  st.w r28,0xc[sp]
ram:000b59d8  addi 0xc,sp,r28
ram:000b59dc  st.w r26,0x8[sp]
ram:000b59e0  st.w r27,0x4[sp]
ram:000b59e4  st.w r29,0x0[sp]
ram:000b59e8  jarl 0x000b59ec,r29
*/
