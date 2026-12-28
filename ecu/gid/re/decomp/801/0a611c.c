// FUN_ram_000a611c @ ram:000a611c  (14 bytes)

void FUN_ram_000a611c(void)

{
  DAT_ram_fffff428 = DAT_ram_fffff428 & 0xbf;
  DAT_ram_fffff448 = DAT_ram_fffff448 & 0xbf;
  DAT_ram_fffff408 = DAT_ram_fffff408 & 0xbf;
  return;
}


/* ---- disassembly ----
ram:000a611c  clr1 0x6,-0xbd8[r0]
ram:000a6120  clr1 0x6,-0xbb8[r0]
ram:000a6124  clr1 0x6,-0xbf8[r0]
ram:000a6128  jmp [lp]
*/
