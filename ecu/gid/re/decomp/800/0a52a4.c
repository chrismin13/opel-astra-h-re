// FUN_ram_000a52a4 @ ram:000a52a4  (14 bytes)

void FUN_ram_000a52a4(void)

{
  DAT_ram_fffff428 = DAT_ram_fffff428 & 0xbf;
  DAT_ram_fffff448 = DAT_ram_fffff448 & 0xbf;
  DAT_ram_fffff408 = DAT_ram_fffff408 & 0xbf;
  return;
}


/* ---- disassembly ----
ram:000a52a4  clr1 0x6,-0xbd8[r0]
ram:000a52a8  clr1 0x6,-0xbb8[r0]
ram:000a52ac  clr1 0x6,-0xbf8[r0]
ram:000a52b0  jmp [lp]
*/
