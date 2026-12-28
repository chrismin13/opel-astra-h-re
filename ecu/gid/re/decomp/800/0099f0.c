// FUN_ram_000099f0 @ ram:000099f0  (22 bytes)

void FUN_ram_000099f0(void)

{
  FUN_ram_0003c1da(0x100);
  return;
}


/* ---- disassembly ----
ram:000099f0  add -0x4,sp
ram:000099f2  st.w lp,0x0[sp]
ram:000099f6  movea 0x100,r0,r6
ram:000099fa  jarl 0x0003c1da,lp
ram:000099fe  ld.w 0x0[sp],lp
ram:00009a02  add 0x4,sp
ram:00009a04  jmp [lp]
*/
