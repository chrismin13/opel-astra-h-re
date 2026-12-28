// FUN_ram_0001e7ca @ ram:0001e7ca  (10 bytes)

void FUN_ram_0001e7ca(void)

{
  DAT_ram_0100000d = 0;
  return;
}


/* ---- disassembly ----
ram:0001e7ca  movhi 0x100,r0,r1
ram:0001e7ce  st.b r0,0xd[r1]
ram:0001e7d2  jmp [lp]
*/
