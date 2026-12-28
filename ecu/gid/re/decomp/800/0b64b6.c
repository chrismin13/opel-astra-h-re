// FUN_ram_000b64b6 @ ram:000b64b6  (22 bytes)

int FUN_ram_000b64b6(void)

{
  char cVar1;
  
  cVar1 = FUN_ram_000b646c();
  return (int)cVar1;
}


/* ---- disassembly ----
ram:000b64b6  add -0x4,sp
ram:000b64b8  st.w lp,0x0[sp]
ram:000b64bc  jarl 0x000b646c,lp
ram:000b64c0  ld.w 0x0[sp],lp
ram:000b64c4  shl 0x18,r10
ram:000b64c6  sar 0x18,r10
ram:000b64c8  add 0x4,sp
ram:000b64ca  jmp [lp]
*/
