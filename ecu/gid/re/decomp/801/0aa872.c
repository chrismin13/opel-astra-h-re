// FUN_ram_000aa872 @ ram:000aa872  (22 bytes)

void FUN_ram_000aa872(void)

{
  DAT_ram_fffff554 = DAT_ram_fffff554 & 0xfe | 0x43;
  return;
}


/* ---- disassembly ----
ram:000aa872  clr1 0x0,-0xaac[r0]
ram:000aa876  set1 0x0,-0xaac[r0]
ram:000aa87a  movea -0xaac,r0,r17
ram:000aa87e  set1 0x6,0x0[r17]
ram:000aa882  set1 0x1,-0xaac[r0]
ram:000aa886  jmp [lp]
*/
