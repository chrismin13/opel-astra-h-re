// FUN_ram_000a9a10 @ ram:000a9a10  (22 bytes)

void FUN_ram_000a9a10(void)

{
  DAT_ram_fffff554 = 0;
  DAT_ram_fffff550 = 0;
  DAT_ram_fffff552 = 0;
  return;
}


/* ---- disassembly ----
ram:000a9a10  clr1 0x0,-0xaac[r0]
ram:000a9a14  clr1 0x1,-0xaac[r0]
ram:000a9a18  st.b r0,-0xaac[r0]
ram:000a9a1c  st.h r0,-0xab0[r0]
ram:000a9a20  st.h r0,-0xaae[r0]
ram:000a9a24  jmp [lp]
*/
