// FUN_ram_000a52b2 @ ram:000a52b2  (14 bytes)

void FUN_ram_000a52b2(void)

{
  DAT_ram_fffff428 = DAT_ram_fffff428 & 0xbf;
  DAT_ram_fffff448 = DAT_ram_fffff448 & 0xbf;
  DAT_ram_fffff408 = DAT_ram_fffff408 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a52b2  clr1 0x6,-0xbd8[r0]
ram:000a52b6  clr1 0x6,-0xbb8[r0]
ram:000a52ba  set1 0x6,-0xbf8[r0]
ram:000a52be  jmp [lp]
*/
