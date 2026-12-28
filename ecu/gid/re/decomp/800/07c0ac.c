// FUN_ram_0007c0ac @ ram:0007c0ac  (26 bytes)

void FUN_ram_0007c0ac(void)

{
  DAT_ram_010347a4 = FUN_ram_0007191e();
  return;
}


/* ---- disassembly ----
ram:0007c0ac  add -0x4,sp
ram:0007c0ae  st.w lp,0x0[sp]
ram:0007c0b2  jarl 0x0007191e,lp
ram:0007c0b6  movhi 0x103,r0,r1
ram:0007c0ba  st.w r10,0x47a4[r1]
ram:0007c0be  ld.w 0x0[sp],lp
ram:0007c0c2  add 0x4,sp
ram:0007c0c4  jmp [lp]
*/
