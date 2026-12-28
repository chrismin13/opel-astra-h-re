// FUN_ram_000bb71e @ ram:000bb71e  (18 bytes)

void FUN_ram_000bb71e(void)

{
  DAT_ram_01045de8 = &PTR_FUN_ram_000bb740_ram_000f2bd0;
  return;
}


/* ---- disassembly ----
ram:000bb71e  movhi 0xf,r0,r17
ram:000bb722  movea 0x2bd0,r17,r17
ram:000bb726  movhi 0x104,r0,r1
ram:000bb72a  st.w r17,0x5de8[r1]
ram:000bb72e  jmp [lp]
*/
