// FUN_ram_000aad02 @ ram:000aad02  (10 bytes)

void FUN_ram_000aad02(void)

{
  DAT_ram_fffff16e = DAT_ram_fffff16e | 0x40;
  return;
}


/* ---- disassembly ----
ram:000aad02  movea -0xe92,r0,r17
ram:000aad06  set1 0x6,0x0[r17]
ram:000aad0a  jmp [lp]
*/
