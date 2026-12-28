// FUN_ram_000a73b0 @ ram:000a73b0  (42 bytes)

void FUN_ram_000a73b0(void)

{
  DAT_ram_010454fc = 0;
  FUN_ram_000a8068(0xa0,0x10,&DAT_ram_010454fc,4);
  return;
}


/* ---- disassembly ----
ram:000a73b0  add -0x4,sp
ram:000a73b2  st.w lp,0x0[sp]
ram:000a73b6  movhi 0x104,r0,r1
ram:000a73ba  st.w r0,0x54fc[r1]
ram:000a73be  mov 0x10454fc,r8
ram:000a73c4  movea 0xa0,r0,r6
ram:000a73c8  movea 0x10,r0,r7
ram:000a73cc  mov 0x4,r9
ram:000a73ce  jarl 0x000a8068,lp
ram:000a73d2  ld.w 0x0[sp],lp
ram:000a73d6  add 0x4,sp
ram:000a73d8  jmp [lp]
*/
