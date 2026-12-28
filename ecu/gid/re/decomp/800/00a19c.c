// FUN_ram_0000a19c @ ram:0000a19c  (40 bytes)

void FUN_ram_0000a19c(void)

{
  FUN_ram_0002f008(DAT_ram_01044e10,4,"ApplNmBusOffEnd.");
  FUN_ram_000248ea(0);
  return;
}


/* ---- disassembly ----
ram:0000a19c  add -0x4,sp
ram:0000a19e  st.w lp,0x0[sp]
ram:0000a1a2  movhi 0x104,r0,r6
ram:0000a1a6  ld.w 0x4e10[r6],r6
ram:0000a1aa  mov 0x4,r7
ram:0000a1ac  mov 0xc09c4,r8
ram:0000a1b2  jarl 0x0002f008,lp
ram:0000a1b6  mov 0x0,r6
ram:0000a1b8  jarl 0x000248ea,lp
ram:0000a1bc  ld.w 0x0[sp],lp
ram:0000a1c0  add 0x4,sp
ram:0000a1c2  jmp [lp]
*/
