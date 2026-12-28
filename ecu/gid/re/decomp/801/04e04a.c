// FUN_ram_0004e04a @ ram:0004e04a  (54 bytes)

void FUN_ram_0004e04a(void)

{
  FUN_ram_0004c74c(&DAT_ram_01008f5c);
  FUN_ram_000b57d8(&DAT_ram_010003c4);
  FUN_ram_0004c74c(&DAT_ram_0100903c);
  FUN_ram_000b57d8(&DAT_ram_010003d0);
  return;
}


/* ---- disassembly ----
ram:0004e04a  add -0x4,sp
ram:0004e04c  st.w lp,0x0[sp]
ram:0004e050  mov 0x1008f5c,r6
ram:0004e056  jarl 0x0004c74c,lp
ram:0004e05a  mov 0x10003c4,r6
ram:0004e060  jarl 0x000b57d8,lp
ram:0004e064  mov 0x100903c,r6
ram:0004e06a  jarl 0x0004c74c,lp
ram:0004e06e  mov 0x10003d0,r6
ram:0004e074  jarl 0x000b57d8,lp
ram:0004e078  ld.w 0x0[sp],lp
ram:0004e07c  add 0x4,sp
ram:0004e07e  jmp [lp]
*/
