// FUN_ram_000a8568 @ ram:000a8568  (18 bytes)

void FUN_ram_000a8568(void)

{
  FUN_ram_000a73b0();
  return;
}


/* ---- disassembly ----
ram:000a8568  add -0x4,sp
ram:000a856a  st.w lp,0x0[sp]
ram:000a856e  jarl 0x000a73b0,lp
ram:000a8572  ld.w 0x0[sp],lp
ram:000a8576  add 0x4,sp
ram:000a8578  jmp [lp]
*/
