// scan_ungetc @ ram:000b6ba2  (22 bytes)

/* Puts one character back */

void scan_ungetc(int param_1,int param_2)

{
  scan_ungetc_body();
  if (param_1 != -1) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
                    /* WARNING: Could not recover jumptable at 0x000b6bd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 0xc))();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b6ba2  add -0xc,sp
ram:000b6ba4  st.w lp,0x8[sp]
ram:000b6ba8  st.w r28,0x4[sp]
ram:000b6bac  addi 0x4,sp,r28
ram:000b6bb0  st.w r29,0x0[sp]
ram:000b6bb4  jarl 0x000b6bb8,r29
*/
