// FUN_ram_0007c54e @ ram:0007c54e  (26 bytes)

void FUN_ram_0007c54e(void)

{
  DAT_ram_010350cc = FUN_ram_000719da();
  return;
}


/* ---- disassembly ----
ram:0007c54e  add -0x4,sp
ram:0007c550  st.w lp,0x0[sp]
ram:0007c554  jarl 0x000719da,lp
ram:0007c558  movhi 0x103,r0,r1
ram:0007c55c  st.w r10,0x50cc[r1]
ram:0007c560  ld.w 0x0[sp],lp
ram:0007c564  add 0x4,sp
ram:0007c566  jmp [lp]
*/
