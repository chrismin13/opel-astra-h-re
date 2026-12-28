// rtc_block_writes @ ram:000a5a7c  (10 bytes)

/* Low battery: 1 */

void rtc_block_writes(undefined4 param_1)

{
  DAT_ram_010c1f18 = param_1;
  return;
}


/* ---- disassembly ----
ram:000a5a7c  movhi 0x10c,r0,r1
ram:000a5a80  st.w r6,0x1f18[r1]
ram:000a5a84  jmp [lp]
*/
