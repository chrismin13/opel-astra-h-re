// FUN_ram_000aa0f0 @ ram:000aa0f0  (26 bytes)

void FUN_ram_000aa0f0(void)

{
  DAT_ram_fffff420 = DAT_ram_fffff420 & 0x7f | 0x40;
  DAT_ram_fffff440 = DAT_ram_fffff440 | 0xc0;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0x3f;
  return;
}


/* ---- disassembly ----
ram:000aa0f0  set1 0x6,-0xbe0[r0]
ram:000aa0f4  set1 0x6,-0xbc0[r0]
ram:000aa0f8  clr1 0x6,-0xc00[r0]
ram:000aa0fc  clr1 0x7,-0xbe0[r0]
ram:000aa100  set1 0x7,-0xbc0[r0]
ram:000aa104  clr1 0x7,-0xc00[r0]
ram:000aa108  jmp [lp]
*/
