// FUN_ram_000427b6 @ ram:000427b6  (22 bytes)

void FUN_ram_000427b6(void)

{
  FUN_ram_0000afe6(0x1f);
  return;
}


/* ---- disassembly ----
ram:000427b6  add -0x4,sp
ram:000427b8  st.w lp,0x0[sp]
ram:000427bc  movea 0x1f,r0,r6
ram:000427c0  jarl 0x0000afe6,lp
ram:000427c4  ld.w 0x0[sp],lp
ram:000427c8  add 0x4,sp
ram:000427ca  jmp [lp]
*/
