// FUN_ram_000a99fa @ ram:000a99fa  (22 bytes)

void FUN_ram_000a99fa(void)

{
  DAT_ram_fffff554 = DAT_ram_fffff554 & 0xfe | 0x43;
  return;
}


/* ---- disassembly ----
ram:000a99fa  clr1 0x0,-0xaac[r0]
ram:000a99fe  set1 0x0,-0xaac[r0]
ram:000a9a02  movea -0xaac,r0,r17
ram:000a9a06  set1 0x6,0x0[r17]
ram:000a9a0a  set1 0x1,-0xaac[r0]
ram:000a9a0e  jmp [lp]
*/
