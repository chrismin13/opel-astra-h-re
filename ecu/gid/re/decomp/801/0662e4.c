// FUN_ram_000662e4 @ ram:000662e4  (34 bytes)

void FUN_ram_000662e4(void)

{
  FUN_ram_000662b2(&DAT_ram_01029d10);
  FUN_ram_000b57d8(&DAT_ram_0100046c);
  return;
}


/* ---- disassembly ----
ram:000662e4  add -0x4,sp
ram:000662e6  st.w lp,0x0[sp]
ram:000662ea  mov 0x1029d10,r6
ram:000662f0  jarl 0x000662b2,lp
ram:000662f4  mov 0x100046c,r6
ram:000662fa  jarl 0x000b57d8,lp
ram:000662fe  ld.w 0x0[sp],lp
ram:00066302  add 0x4,sp
ram:00066304  jmp [lp]
*/
