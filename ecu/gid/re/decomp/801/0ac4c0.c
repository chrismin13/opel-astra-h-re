// FUN_ram_000ac4c0 @ ram:000ac4c0  (18 bytes)

void FUN_ram_000ac4c0(void)

{
  FUN_ram_00009b52();
  return;
}


/* ---- disassembly ----
ram:000ac4c0  add -0x4,sp
ram:000ac4c2  st.w lp,0x0[sp]
ram:000ac4c6  jarl 0x00009b52,lp
ram:000ac4ca  ld.w 0x0[sp],lp
ram:000ac4ce  add 0x4,sp
ram:000ac4d0  jmp [lp]
*/
