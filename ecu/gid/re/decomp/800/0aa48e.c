// FUN_ram_000aa48e @ ram:000aa48e  (18 bytes)

void FUN_ram_000aa48e(void)

{
  DAT_ram_fffff120 = 0x47;
  DAT_ram_010027e4 = 0;
  return;
}


/* ---- disassembly ----
ram:000aa48e  movea 0x47,r0,r17
ram:000aa492  st.b r17,-0xee0[r0]
ram:000aa496  movhi 0x100,r0,r1
ram:000aa49a  st.b r0,0x27e4[r1]
ram:000aa49e  jmp [lp]
*/
