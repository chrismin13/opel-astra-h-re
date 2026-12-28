// FUN_ram_000a9fbe @ ram:000a9fbe  (10 bytes)

void FUN_ram_000a9fbe(void)

{
  DAT_ram_fffff14a = DAT_ram_fffff14a | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a9fbe  movea -0xeb6,r0,r17
ram:000a9fc2  set1 0x6,0x0[r17]
ram:000a9fc6  jmp [lp]
*/
