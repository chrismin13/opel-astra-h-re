// FUN_ram_0005e82a @ ram:0005e82a  (34 bytes)

void FUN_ram_0005e82a(void)

{
  FUN_ram_0005e7ba(&DAT_ram_010289b4);
  FUN_ram_000b4918(&DAT_ram_01000440);
  return;
}


/* ---- disassembly ----
ram:0005e82a  add -0x4,sp
ram:0005e82c  st.w lp,0x0[sp]
ram:0005e830  mov 0x10289b4,r6
ram:0005e836  jarl 0x0005e7ba,lp
ram:0005e83a  mov 0x1000440,r6
ram:0005e840  jarl 0x000b4918,lp
ram:0005e844  ld.w 0x0[sp],lp
ram:0005e848  add 0x4,sp
ram:0005e84a  jmp [lp]
*/
