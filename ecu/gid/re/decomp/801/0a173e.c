// FUN_ram_000a173e @ ram:000a173e  (28 bytes)

void FUN_ram_000a173e(void)

{
  FUN_ram_000a03f0(0);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a173e  add -0x4,sp
ram:000a1740  st.w lp,0x0[sp]
ram:000a1744  mov 0x0,r6
ram:000a1746  jarl 0x000a03f0,lp
ram:000a174a  movea 0x100,r0,r6
ram:000a174e  jarl 0x00009380,lp
ram:000a1752  ld.w 0x0[sp],lp
ram:000a1756  add 0x4,sp
ram:000a1758  jmp [lp]
*/
