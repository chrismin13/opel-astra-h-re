// FUN_ram_000aa888 @ ram:000aa888  (22 bytes)

void FUN_ram_000aa888(void)

{
  DAT_ram_fffff554 = 0;
  DAT_ram_fffff550 = 0;
  DAT_ram_fffff552 = 0;
  return;
}


/* ---- disassembly ----
ram:000aa888  clr1 0x0,-0xaac[r0]
ram:000aa88c  clr1 0x1,-0xaac[r0]
ram:000aa890  st.b r0,-0xaac[r0]
ram:000aa894  st.h r0,-0xab0[r0]
ram:000aa898  st.h r0,-0xaae[r0]
ram:000aa89c  jmp [lp]
*/
