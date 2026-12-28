// FUN_ram_000a9daa @ ram:000a9daa  (66 bytes)

void FUN_ram_000a9daa(void)

{
  DAT_ram_fffff420 = DAT_ram_fffff420 & 0xc5 | 5;
  DAT_ram_fffff440 = DAT_ram_fffff440 & 0xcf | 0xf;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf | 10;
  return;
}


/* ---- disassembly ----
ram:000a9daa  set1 0x0,-0xbe0[r0]
ram:000a9dae  set1 0x0,-0xbc0[r0]
ram:000a9db2  set1 0x1,-0xc00[r0]
ram:000a9db6  set1 0x1,-0xbc0[r0]
ram:000a9dba  clr1 0x1,-0xbe0[r0]
ram:000a9dbe  set1 0x2,-0xbe0[r0]
ram:000a9dc2  set1 0x2,-0xbc0[r0]
ram:000a9dc6  set1 0x3,-0xc00[r0]
ram:000a9dca  set1 0x3,-0xbc0[r0]
ram:000a9dce  clr1 0x3,-0xbe0[r0]
ram:000a9dd2  clr1 0x4,-0xbe0[r0]
ram:000a9dd6  clr1 0x4,-0xbc0[r0]
ram:000a9dda  clr1 0x5,-0xbe0[r0]
ram:000a9dde  clr1 0x5,-0xbc0[r0]
ram:000a9de2  clr1 0x5,-0xc00[r0]
ram:000a9de6  clr1 0x4,-0xc00[r0]
ram:000a9dea  jmp [lp]
*/
