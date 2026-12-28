// FUN_ram_00009b8a @ ram:00009b8a  (30 bytes)

void FUN_ram_00009b8a(void)

{
  FUN_ram_000ac3c4();
  DAT_ram_0100304c = 0;
  FUN_ram_000ac3da();
  return;
}


/* ---- disassembly ----
ram:00009b8a  add -0x4,sp
ram:00009b8c  st.w lp,0x0[sp]
ram:00009b90  jarl 0x000ac3c4,lp
ram:00009b94  movhi 0x100,r0,r1
ram:00009b98  st.b r0,0x304c[r1]
ram:00009b9c  jarl 0x000ac3da,lp
ram:00009ba0  ld.w 0x0[sp],lp
ram:00009ba4  add 0x4,sp
ram:00009ba6  jmp [lp]
*/
