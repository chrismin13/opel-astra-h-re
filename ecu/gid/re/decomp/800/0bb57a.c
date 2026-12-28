// FUN_ram_000bb57a @ ram:000bb57a  (26 bytes)

int FUN_ram_000bb57a(void)

{
  short sVar1;
  
  sVar1 = FUN_ram_000bb4ca();
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000bb57a  add -0x8,sp
ram:000bb57c  st.w lp,0x4[sp]
ram:000bb580  st.w r0,0x0[sp]
ram:000bb584  jarl 0x000bb4ca,lp
ram:000bb588  ld.w 0x4[sp],lp
ram:000bb58c  shl 0x10,r10
ram:000bb58e  sar 0x10,r10
ram:000bb590  add 0x8,sp
ram:000bb592  jmp [lp]
*/
