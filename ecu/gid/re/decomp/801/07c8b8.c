// FUN_ram_0007c8b8 @ ram:0007c8b8  (26 bytes)

void FUN_ram_0007c8b8(void)

{
  DAT_ram_010350d4 = FUN_ram_00071b04();
  return;
}


/* ---- disassembly ----
ram:0007c8b8  add -0x4,sp
ram:0007c8ba  st.w lp,0x0[sp]
ram:0007c8be  jarl 0x00071b04,lp
ram:0007c8c2  movhi 0x103,r0,r1
ram:0007c8c6  st.w r10,0x50d4[r1]
ram:0007c8ca  ld.w 0x0[sp],lp
ram:0007c8ce  add 0x4,sp
ram:0007c8d0  jmp [lp]
*/
