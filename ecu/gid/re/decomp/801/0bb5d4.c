// FUN_ram_000bb5d4 @ ram:000bb5d4  (18 bytes)

void FUN_ram_000bb5d4(void)

{
  DAT_ram_01045f88 = FUN_ram_000bb0ea;
  return;
}


/* ---- disassembly ----
ram:000bb5d4  movhi 0xc,r0,r17
ram:000bb5d8  movea -0x4f16,r17,r17
ram:000bb5dc  movhi 0x104,r0,r1
ram:000bb5e0  st.w r17,0x5f88[r1]
ram:000bb5e4  jmp [lp]
*/
