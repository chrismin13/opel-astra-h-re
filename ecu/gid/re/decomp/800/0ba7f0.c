// FUN_ram_000ba7f0 @ ram:000ba7f0  (74 bytes)

void FUN_ram_000ba7f0(void)

{
  thunk_FUN_ram_000b749c(0);
  thunk_FUN_ram_000b744a(0xffffff);
  FUN_ram_000bbf1c(1);
  FUN_ram_000ba850(0);
  FUN_ram_000b654c(0);
  thunk_FUN_ram_000b7518(0);
  FUN_ram_000b652e(&PTR_FUN_ram_000bad3a_ram_000f17a8);
  FUN_ram_000ba83e(0);
  return;
}


/* ---- disassembly ----
ram:000ba7f0  add -0x4,sp
ram:000ba7f2  st.w lp,0x0[sp]
ram:000ba7f6  mov 0x0,r6
ram:000ba7f8  jarl 0x000b6526,lp
ram:000ba7fc  movhi 0x100,r0,r6
ram:000ba800  movea -0x1,r6,r6
ram:000ba804  jarl 0x000b6522,lp
ram:000ba808  mov 0x1,r6
ram:000ba80a  jarl 0x000bbf1c,lp
ram:000ba80e  mov 0x0,r6
ram:000ba810  jarl 0x000ba850,lp
ram:000ba814  mov 0x0,r6
ram:000ba816  jarl 0x000b654c,lp
ram:000ba81a  mov 0x0,r6
ram:000ba81c  jarl 0x000b652a,lp
ram:000ba820  movhi 0xf,r0,r6
ram:000ba824  movea 0x17a8,r6,r6
ram:000ba828  jarl 0x000b652e,lp
ram:000ba82c  mov 0x0,r6
ram:000ba82e  jarl 0x000ba83e,lp
ram:000ba832  ld.w 0x0[sp],lp
ram:000ba836  add 0x4,sp
ram:000ba838  jmp [lp]
*/
