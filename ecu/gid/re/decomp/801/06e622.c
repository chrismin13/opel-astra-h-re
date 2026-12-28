// FUN_ram_0006e622 @ ram:0006e622  (22 bytes)

void FUN_ram_0006e622(void)

{
  FUN_ram_0006e638();
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:0006e622  add -0x4,sp
ram:0006e624  st.w lp,0x0[sp]
ram:0006e628  jarl 0x0006e638,lp
ram:0006e62c  jarl 0x0003ac42,lp
ram:0006e630  ld.w 0x0[sp],lp
ram:0006e634  add 0x4,sp
ram:0006e636  jmp [lp]
*/
