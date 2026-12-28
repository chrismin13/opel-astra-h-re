// FUN_ram_0001b0b2 @ ram:0001b0b2  (12 bytes)

void FUN_ram_0001b0b2(void)

{
  DAT_ram_0100000b = 1;
  return;
}


/* ---- disassembly ----
ram:0001b0b2  mov 0x1,r17
ram:0001b0b4  movhi 0x100,r0,r1
ram:0001b0b8  st.b r17,0xb[r1]
ram:0001b0bc  jmp [lp]
*/
