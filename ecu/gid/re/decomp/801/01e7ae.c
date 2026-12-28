// FUN_ram_0001e7ae @ ram:0001e7ae  (12 bytes)

void FUN_ram_0001e7ae(void)

{
  DAT_ram_0100000d = 1;
  return;
}


/* ---- disassembly ----
ram:0001e7ae  mov 0x1,r17
ram:0001e7b0  movhi 0x100,r0,r1
ram:0001e7b4  st.b r17,0xd[r1]
ram:0001e7b8  jmp [lp]
*/
