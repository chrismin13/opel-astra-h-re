// FUN_ram_000a0d0e @ ram:000a0d0e  (22 bytes)

void FUN_ram_000a0d0e(void)

{
  FUN_ram_000a140e();
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:000a0d0e  add -0x4,sp
ram:000a0d10  st.w lp,0x0[sp]
ram:000a0d14  jarl 0x000a140e,lp
ram:000a0d18  jarl 0x0003aed8,lp
ram:000a0d1c  ld.w 0x0[sp],lp
ram:000a0d20  add 0x4,sp
ram:000a0d22  jmp [lp]
*/
