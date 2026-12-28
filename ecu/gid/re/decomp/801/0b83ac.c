// FUN_ram_000b83ac @ ram:000b83ac  (44 bytes)

void FUN_ram_000b83ac(void)

{
  (**(code **)(DAT_ram_01045e14 + 0x20))(&DAT_ram_01045dd0);
  return;
}


/* ---- disassembly ----
ram:000b83ac  add -0x4,sp
ram:000b83ae  st.w lp,0x0[sp]
ram:000b83b2  movhi 0x104,r0,r17
ram:000b83b6  ld.w 0x5e14[r17],r17
ram:000b83ba  movhi 0xc,r0,lp
ram:000b83be  movhi 0x104,r0,r6
ram:000b83c2  ld.w 0x20[r17],r17
ram:000b83c6  movea -0x7c30,lp,lp
ram:000b83ca  movea 0x5dd0,r6,r6
ram:000b83ce  jmp [r17]
ram:000b83d0  ld.w 0x0[sp],lp
ram:000b83d4  add 0x4,sp
ram:000b83d6  jmp [lp]
*/
