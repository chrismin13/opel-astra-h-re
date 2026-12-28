// FUN_ram_0001b0ce @ ram:0001b0ce  (10 bytes)

void FUN_ram_0001b0ce(void)

{
  DAT_ram_0100000b = 0;
  return;
}


/* ---- disassembly ----
ram:0001b0ce  movhi 0x100,r0,r1
ram:0001b0d2  st.b r0,0xb[r1]
ram:0001b0d6  jmp [lp]
*/
