// FUN_ram_000a50b6 @ ram:000a50b6  (30 bytes)

undefined1 FUN_ram_000a50b6(void)

{
  DAT_ram_02000006 = 0xa8;
  return DAT_ram_01000000;
}


/* ---- disassembly ----
ram:000a50b6  movea 0xa8,r0,r17
ram:000a50ba  movhi 0x200,r0,r1
ram:000a50be  st.b r17,0x6[r1]
ram:000a50c2  movhi 0x100,r0,r10
ram:000a50c6  ld.bu 0x0[r10],r10
ram:000a50ca  movhi 0x100,r0,r10
ram:000a50ce  ld.bu 0x0[r10],r10
ram:000a50d2  jmp [lp]
*/
