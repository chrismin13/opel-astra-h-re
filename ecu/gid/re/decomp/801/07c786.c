// FUN_ram_0007c786 @ ram:0007c786  (26 bytes)

void FUN_ram_0007c786(void)

{
  DAT_ram_010350d0 = FUN_ram_00071a74();
  return;
}


/* ---- disassembly ----
ram:0007c786  add -0x4,sp
ram:0007c788  st.w lp,0x0[sp]
ram:0007c78c  jarl 0x00071a74,lp
ram:0007c790  movhi 0x103,r0,r1
ram:0007c794  st.w r10,0x50d0[r1]
ram:0007c798  ld.w 0x0[sp],lp
ram:0007c79c  add 0x4,sp
ram:0007c79e  jmp [lp]
*/
