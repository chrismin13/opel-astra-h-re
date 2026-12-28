// FUN_ram_000aafa4 @ ram:000aafa4  (10 bytes)

void FUN_ram_000aafa4(void)

{
  DAT_ram_fffff174 = DAT_ram_fffff174 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000aafa4  movea -0xe8c,r0,r17
ram:000aafa8  set1 0x6,0x0[r17]
ram:000aafac  jmp [lp]
*/
