// FUN_ram_000b8f36 @ ram:000b8f36  (12 bytes)

void FUN_ram_000b8f36(void)

{
  DAT_ram_01046365 = 1;
  return;
}


/* ---- disassembly ----
ram:000b8f36  mov 0x1,r17
ram:000b8f38  movhi 0x104,r0,r1
ram:000b8f3c  st.b r17,0x6365[r1]
ram:000b8f40  jmp [lp]
*/
