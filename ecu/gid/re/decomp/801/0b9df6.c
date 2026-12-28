// FUN_ram_000b9df6 @ ram:000b9df6  (12 bytes)

void FUN_ram_000b9df6(void)

{
  DAT_ram_01046c8d = 1;
  return;
}


/* ---- disassembly ----
ram:000b9df6  mov 0x1,r17
ram:000b9df8  movhi 0x104,r0,r1
ram:000b9dfc  st.b r17,0x6c8d[r1]
ram:000b9e00  jmp [lp]
*/
