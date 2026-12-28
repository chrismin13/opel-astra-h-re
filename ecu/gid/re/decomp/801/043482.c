// FUN_ram_00043482 @ ram:00043482  (22 bytes)

void FUN_ram_00043482(void)

{
  FUN_ram_00042bfe();
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:00043482  add -0x4,sp
ram:00043484  st.w lp,0x0[sp]
ram:00043488  jarl 0x00042bfe,lp
ram:0004348c  jarl 0x0003ac42,lp
ram:00043490  ld.w 0x0[sp],lp
ram:00043494  add 0x4,sp
ram:00043496  jmp [lp]
*/
