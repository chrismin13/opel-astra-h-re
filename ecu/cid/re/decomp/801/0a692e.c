// rtc_block_writes @ ram:000a692e  (10 bytes)

/* Low battery: 1 */

void rtc_block_writes(undefined4 param_1)

{
  DAT_ram_010c2840 = param_1;
  return;
}


/* ---- disassembly ----
ram:000a692e  movhi 0x10c,r0,r1
ram:000a6932  st.w r6,0x2840[r1]
ram:000a6936  jmp [lp]
*/
