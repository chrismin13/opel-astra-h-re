// FUN_ram_000a4a92 @ ram:000a4a92  (22 bytes)

void FUN_ram_000a4a92(void)

{
  FUN_ram_000a4d14();
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:000a4a92  add -0x4,sp
ram:000a4a94  st.w lp,0x0[sp]
ram:000a4a98  jarl 0x000a4d14,lp
ram:000a4a9c  jarl 0x0003aed8,lp
ram:000a4aa0  ld.w 0x0[sp],lp
ram:000a4aa4  add 0x4,sp
ram:000a4aa6  jmp [lp]
*/
