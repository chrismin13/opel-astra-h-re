// FUN_ram_000ab34c @ ram:000ab34c  (18 bytes)

void FUN_ram_000ab34c(void)

{
  DAT_ram_fffff120 = 0x47;
  DAT_ram_010027e8 = 0;
  return;
}


/* ---- disassembly ----
ram:000ab34c  movea 0x47,r0,r17
ram:000ab350  st.b r17,-0xee0[r0]
ram:000ab354  movhi 0x100,r0,r1
ram:000ab358  st.b r0,0x27e8[r1]
ram:000ab35c  jmp [lp]
*/
