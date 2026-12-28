// FUN_ram_0002f26e @ ram:0002f26e  (12 bytes)

void FUN_ram_0002f26e(void)

{
  DAT_ram_010001bc = 1;
  return;
}


/* ---- disassembly ----
ram:0002f26e  mov 0x1,r17
ram:0002f270  movhi 0x100,r0,r1
ram:0002f274  st.b r17,0x1bc[r1]
ram:0002f278  jmp [lp]
*/
