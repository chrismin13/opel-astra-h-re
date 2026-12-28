// FUN_ram_000a736a @ ram:000a736a  (22 bytes)

void FUN_ram_000a736a(void)

{
  FUN_ram_000a724a();
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:000a736a  add -0x4,sp
ram:000a736c  st.w lp,0x0[sp]
ram:000a7370  jarl 0x000a724a,lp
ram:000a7374  jarl 0x0003aed8,lp
ram:000a7378  ld.w 0x0[sp],lp
ram:000a737c  add 0x4,sp
ram:000a737e  jmp [lp]
*/
