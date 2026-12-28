// FUN_ram_00039a2a @ ram:00039a2a  (24 bytes)

void FUN_ram_00039a2a(void)

{
  FUN_ram_00039200(&DAT_ram_01051f48);
  return;
}


/* ---- disassembly ----
ram:00039a2a  add -0x4,sp
ram:00039a2c  st.w lp,0x0[sp]
ram:00039a30  mov 0x1051f48,r6
ram:00039a36  jarl 0x00039200,lp
ram:00039a3a  ld.w 0x0[sp],lp
ram:00039a3e  add 0x4,sp
ram:00039a40  jmp [lp]
*/
