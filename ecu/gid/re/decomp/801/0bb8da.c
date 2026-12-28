// FUN_ram_000bb8da @ ram:000bb8da  (26 bytes)

undefined4 FUN_ram_000bb8da(void)

{
  FUN_ram_000bb858();
  return DAT_ram_010460d0;
}


/* ---- disassembly ----
ram:000bb8da  add -0x4,sp
ram:000bb8dc  st.w lp,0x0[sp]
ram:000bb8e0  jarl 0x000bb858,lp
ram:000bb8e4  movhi 0x104,r0,r10
ram:000bb8e8  ld.w 0x0[sp],lp
ram:000bb8ec  ld.w 0x60d0[r10],r10
ram:000bb8f0  add 0x4,sp
ram:000bb8f2  jmp [lp]
*/
