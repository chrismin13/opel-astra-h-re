// FUN_ram_000a1522 @ ram:000a1522  (18 bytes)

void FUN_ram_000a1522(void)

{
  FUN_ram_000a19c6();
  return;
}


/* ---- disassembly ----
ram:000a1522  add -0x4,sp
ram:000a1524  st.w lp,0x0[sp]
ram:000a1528  jarl 0x000a19c6,lp
ram:000a152c  ld.w 0x0[sp],lp
ram:000a1530  add 0x4,sp
ram:000a1532  jmp [lp]
*/
