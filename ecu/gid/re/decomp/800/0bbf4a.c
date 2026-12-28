// FUN_ram_000bbf4a @ ram:000bbf4a  (26 bytes)

void FUN_ram_000bbf4a(void)

{
  FUN_ram_000bbf64();
  FUN_ram_000bbf88();
  FUN_ram_000b8f36();
  return;
}


/* ---- disassembly ----
ram:000bbf4a  add -0x4,sp
ram:000bbf4c  st.w lp,0x0[sp]
ram:000bbf50  jarl 0x000bbf64,lp
ram:000bbf54  jarl 0x000bbf88,lp
ram:000bbf58  jarl 0x000b8f36,lp
ram:000bbf5c  ld.w 0x0[sp],lp
ram:000bbf60  add 0x4,sp
ram:000bbf62  jmp [lp]
*/
