// scan_getc @ ram:000b79b8  (22 bytes)

/* Reads one character and counts */

void scan_getc(undefined4 *param_1)

{
  scan_getc_body();
  param_1[1] = param_1[1] + 1;
                    /* WARNING: Could not recover jumptable at 0x000b79ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[2])(*param_1);
  return;
}


/* ---- disassembly ----
ram:000b79b8  add -0xc,sp
ram:000b79ba  st.w lp,0x8[sp]
ram:000b79be  st.w r28,0x4[sp]
ram:000b79c2  addi 0x4,sp,r28
ram:000b79c6  st.w r29,0x0[sp]
ram:000b79ca  jarl 0x000b79ce,r29
*/
