// FUN_ram_0003e22a @ ram:0003e22a  (34 bytes)

void FUN_ram_0003e22a(void)

{
  FUN_ram_0003c85c(&DAT_ram_010084f0);
  FUN_ram_000b4918(&DAT_ram_01000254);
  return;
}


/* ---- disassembly ----
ram:0003e22a  add -0x4,sp
ram:0003e22c  st.w lp,0x0[sp]
ram:0003e230  mov 0x10084f0,r6
ram:0003e236  jarl 0x0003c85c,lp
ram:0003e23a  mov 0x1000254,r6
ram:0003e240  jarl 0x000b4918,lp
ram:0003e244  ld.w 0x0[sp],lp
ram:0003e248  add 0x4,sp
ram:0003e24a  jmp [lp]
*/
