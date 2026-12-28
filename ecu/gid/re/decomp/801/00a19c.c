// FUN_ram_0000a19c @ ram:0000a19c  (40 bytes)

void FUN_ram_0000a19c(void)

{
  FUN_ram_0002ed66(DAT_ram_01045738,4,"ApplNmBusOffEnd.");
  FUN_ram_00024922(0);
  return;
}


/* ---- disassembly ----
ram:0000a19c  add -0x4,sp
ram:0000a19e  st.w lp,0x0[sp]
ram:0000a1a2  movhi 0x104,r0,r6
ram:0000a1a6  ld.w 0x5738[r6],r6
ram:0000a1aa  mov 0x4,r7
ram:0000a1ac  mov 0xc1884,r8
ram:0000a1b2  jarl 0x0002ed66,lp
ram:0000a1b6  mov 0x0,r6
ram:0000a1b8  jarl 0x00024922,lp
ram:0000a1bc  ld.w 0x0[sp],lp
ram:0000a1c0  add 0x4,sp
ram:0000a1c2  jmp [lp]
*/
