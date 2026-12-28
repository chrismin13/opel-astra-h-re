// FUN_ram_000662aa @ ram:000662aa  (34 bytes)

void FUN_ram_000662aa(void)

{
  FUN_ram_00066278(&DAT_ram_01029be0);
  FUN_ram_000b4918(&DAT_ram_01000468);
  return;
}


/* ---- disassembly ----
ram:000662aa  add -0x4,sp
ram:000662ac  st.w lp,0x0[sp]
ram:000662b0  mov 0x1029be0,r6
ram:000662b6  jarl 0x00066278,lp
ram:000662ba  mov 0x1000468,r6
ram:000662c0  jarl 0x000b4918,lp
ram:000662c4  ld.w 0x0[sp],lp
ram:000662c8  add 0x4,sp
ram:000662ca  jmp [lp]
*/
