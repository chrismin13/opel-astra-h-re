// FUN_ram_000a7e22 @ ram:000a7e22  (22 bytes)

void FUN_ram_000a7e22(void)

{
  FUN_ram_000a634a();
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:000a7e22  add -0x4,sp
ram:000a7e24  st.w lp,0x0[sp]
ram:000a7e28  jarl 0x000a634a,lp
ram:000a7e2c  jarl 0x0003ac42,lp
ram:000a7e30  ld.w 0x0[sp],lp
ram:000a7e34  add 0x4,sp
ram:000a7e36  jmp [lp]
*/
