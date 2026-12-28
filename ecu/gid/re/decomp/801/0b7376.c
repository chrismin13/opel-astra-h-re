// FUN_ram_000b7376 @ ram:000b7376  (22 bytes)

int FUN_ram_000b7376(void)

{
  char cVar1;
  
  cVar1 = FUN_ram_000b732c();
  return (int)cVar1;
}


/* ---- disassembly ----
ram:000b7376  add -0x4,sp
ram:000b7378  st.w lp,0x0[sp]
ram:000b737c  jarl 0x000b732c,lp
ram:000b7380  ld.w 0x0[sp],lp
ram:000b7384  shl 0x18,r10
ram:000b7386  sar 0x18,r10
ram:000b7388  add 0x4,sp
ram:000b738a  jmp [lp]
*/
