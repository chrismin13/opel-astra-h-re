// FUN_ram_0003df94 @ ram:0003df94  (34 bytes)

void FUN_ram_0003df94(void)

{
  FUN_ram_0003c5c6(&DAT_ram_010084f4);
  FUN_ram_000b57d8(&DAT_ram_01000254);
  return;
}


/* ---- disassembly ----
ram:0003df94  add -0x4,sp
ram:0003df96  st.w lp,0x0[sp]
ram:0003df9a  mov 0x10084f4,r6
ram:0003dfa0  jarl 0x0003c5c6,lp
ram:0003dfa4  mov 0x1000254,r6
ram:0003dfaa  jarl 0x000b57d8,lp
ram:0003dfae  ld.w 0x0[sp],lp
ram:0003dfb2  add 0x4,sp
ram:0003dfb4  jmp [lp]
*/
