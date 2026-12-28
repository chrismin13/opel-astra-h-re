// cxx_static_init @ ram:000b0302  (32 bytes)

/* Runs all static constructors once, table F1968 */

void cxx_static_init(void)

{
  int unaff_gp;
  
  cxx_static_init_body();
  if (*(int *)(unaff_gp + -0x5384) == 0) {
    *(undefined4 *)(unaff_gp + -0x5384) = 1;
    atexit(cxx_exit_dtors);
    if (*(code **)(unaff_gp + -0xf703c0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000b0354. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_gp + -0xf703c0))(unaff_gp + -0xf703c0);
      return;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b0302  addi -0x14,sp,sp
ram:000b0306  st.w lp,0x10[sp]
ram:000b030a  st.w r28,0xc[sp]
ram:000b030e  addi 0xc,sp,r28
ram:000b0312  st.w r26,0x8[sp]
ram:000b0316  st.w r27,0x4[sp]
ram:000b031a  st.w r29,0x0[sp]
ram:000b031e  jarl 0x000b0322,r29
*/
