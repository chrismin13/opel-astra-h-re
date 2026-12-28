// FUN_ram_00053f08 @ ram:00053f08  (34 bytes)

void FUN_ram_00053f08(void)

{
  FUN_ram_00053e82(&DAT_ram_0105a260);
  FUN_ram_000b4918(&DAT_ram_01000414);
  return;
}


/* ---- disassembly ----
ram:00053f08  add -0x4,sp
ram:00053f0a  st.w lp,0x0[sp]
ram:00053f0e  mov 0x105a260,r6
ram:00053f14  jarl 0x00053e82,lp
ram:00053f18  mov 0x1000414,r6
ram:00053f1e  jarl 0x000b4918,lp
ram:00053f22  ld.w 0x0[sp],lp
ram:00053f26  add 0x4,sp
ram:00053f28  jmp [lp]
*/
